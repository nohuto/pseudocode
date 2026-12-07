/*
 * XREFs of DrvQueryDisplayConfigAndLeaveUserCrit
 * Callers:
 *     NtUserQueryDisplayConfig
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     DispBrokerGetCurrentMode
 *     DrvQueryDisplayConfigInternal
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentThreadCrossSessionCheck
 */

__int64 __fastcall DrvQueryDisplayConfigAndLeaveUserCrit(
        __int64 a1,
        unsigned int *a2,
        void *a3,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a4)
{
  unsigned int v7; // esi
  bool v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  _ERESOURCE **v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int DisplayConfigInternal; // esi
  __int64 v15; // r8
  _ERESOURCE *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v22; // rdx
  __int64 v23; // r8

  v7 = a1;
  v8 = (a1 & 7) != 4
    || (unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, (__int64)a3) != 3
    && (unsigned int)DispBrokerGetCurrentMode(a1, v22, v23) != 2;
  v11 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v10, &LockAcquireShared, v12, &(*v11)[6], L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[6]);
    GrepAcquireLockValidate<1>();
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v12);
  DisplayConfigInternal = DrvQueryDisplayConfigInternal(v7, a2, a3, a4);
  if ( v8 )
  {
    v16 = *v11 + 6;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v13, &LockRelease, v15, &(*v11)[6], L"DynamicModeChange");
    }
    v17 = W32GetCurrentThreadCrossSessionCheck();
    v18 = v17 + 8;
    v19 = -v17;
    if ( (v18 & -(__int64)(v19 != 0)) != 0 && (*(_BYTE *)((v18 & -(__int64)(v19 != 0)) + 9))-- == 1 )
    {
      *(_QWORD *)(v18 & -(__int64)(v19 != 0)) &= ~2uLL;
    }
    GreReleaseSemaphoreSharedInternal(v16);
  }
  return DisplayConfigInternal;
}
