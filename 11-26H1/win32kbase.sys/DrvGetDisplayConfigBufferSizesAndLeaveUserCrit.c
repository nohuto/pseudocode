/*
 * XREFs of DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     DispBrokerGetCurrentMode
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentThreadCrossSessionCheck
 */

__int64 __fastcall DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // ebx
  bool v6; // si
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const wchar_t *v10; // rcx
  _ERESOURCE **v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 DxgkWin32kInterface; // rax
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  _ERESOURCE *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int DisplayConfig; // eax
  __int64 v28; // rdx
  __int64 v29; // r8

  v3 = (unsigned int)a1;
  v4 = a1 & 7;
  v6 = v4 != 4
    || (unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, a3) != 3
    && (unsigned int)DispBrokerGetCurrentMode(a1, v28, v29) != 2;
  SessionState = W32GetSessionState(a1);
  v10 = L"DynamicModeChange";
  v11 = *(_ERESOURCE ***)(SessionState + 88);
  if ( v6 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(
        (__int64)L"DynamicModeChange",
        &LockAcquireShared,
        v9,
        &(*v11)[6],
        L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[6]);
    GrepAcquireLockValidate<1>();
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v10, v8, v9);
  WdLogSingleEntry1(4LL, v3);
  WdLogGlobalForLineNumber = 12013;
  if ( v4 == 4
    && ((unsigned int)DispBrokerGetCurrentMode(v13, v12, v14) == 3
     || (unsigned int)DispBrokerGetCurrentMode(v13, v25, v26) == 2) )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode(v13, v25, v26) == 3 )
    {
      DisplayConfig = DispBrokerQueryDisplayConfig((unsigned int)v3 & 0xFFFFFFEF, v3 & 0x10, a2, 0LL, 0LL);
      v16 = 0;
      if ( DisplayConfig != -1073741789 )
      {
        v16 = DisplayConfig;
      }
    }
    else
    {
      v16 = -1073741790;
    }
  }
  else
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v13);
    v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(DxgkWin32kInterface + 208))((unsigned int)v3, a2);
  }
  WdLogSingleEntry1(4LL, v16);
  WdLogGlobalForLineNumber = 12044;
  if ( v6 )
  {
    v19 = *v11 + 6;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v17, &LockRelease, v18, &(*v11)[6], L"DynamicModeChange");
    }
    v20 = W32GetCurrentThreadCrossSessionCheck();
    v21 = v20 + 8;
    v22 = -v20;
    if ( (v21 & -(__int64)(v22 != 0)) != 0 && (*(_BYTE *)((v21 & -(__int64)(v22 != 0)) + 9))-- == 1 )
    {
      *(_QWORD *)(v21 & -(__int64)(v22 != 0)) &= ~2uLL;
    }
    GreReleaseSemaphoreSharedInternal(v19);
  }
  return (unsigned int)v16;
}
