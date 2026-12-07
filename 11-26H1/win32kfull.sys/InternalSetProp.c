/*
 * XREFs of InternalSetProp
 * Callers:
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _SetBrokeredForeground
 *     _SetTargetingWindowValue
 *     _SetTouchWindowFlags
 *     FeedbackClearWindowSetting
 *     FeedbackSetWindowSetting
 *     NtUserfnDDEINIT
 *     NtUserSetAppImeLevel
 *     NtUserSetProp
 *     NtUserSetProp2
 *     NtUserShutdownBlockReasonCreate
 *     SetDisplayAffinity
 *     SetRedrawProp
 *     UserAssociateHwnd
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     SetSharedPropForFilteredProcesses
 *     UserGetGlobalAtomTableOfWindow
 */

__int64 __fastcall InternalSetProp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r12d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  tagObjLock *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  int v17; // esi
  tagObjLock **v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // ebx
  __int64 v25; // rax
  int v26; // ebx
  __int64 GlobalAtomTableOfWindow; // rax
  __int128 v28; // [rsp+30h] [rbp-49h] BYREF
  char v29; // [rsp+40h] [rbp-39h]
  char v30; // [rsp+48h] [rbp-31h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-29h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v5 = a4;
  W32GetUserSessionState(a1, a2, a3, a4);
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v10, v9) == 1 )
  {
    v30 = 1;
    UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
    v16 = 0LL;
    if ( v4 != UserSessionState + 43624 )
    {
      v16 = v4;
    }
    *(_QWORD *)&v28 = v16;
    v17 = 0;
    v18 = (tagObjLock **)&v28;
    do
    {
      v12 = *v18;
      if ( *v18 )
      {
        tagObjLock::LockExclusive(v12);
      }
      ++v17;
      ++v18;
    }
    while ( !v17 );
    v29 = 1;
  }
  v20 = W32GetUserSessionState(v12, v11, v13, v14);
  if ( !*(_WORD *)(v20 + 70484) )
  {
    GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(a1);
    if ( GlobalAtomTableOfWindow )
    {
      *(_WORD *)(v20 + 70484) = UserFindAtomFromAtomTable(
                                  GlobalAtomTableOfWindow,
                                  (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
    }
  }
  if ( (v5 & 1) != 0 )
  {
    goto LABEL_12;
  }
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v19, v21, v22);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(v20 + 70484) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = a3;
LABEL_12:
    v23 = RealInternalSetProp(*(_QWORD *)(a1 + 144), a2, a3, v5);
    if ( v29 && v30 )
    {
      if ( (_QWORD)v28 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v28);
      }
    }
    return v23;
  }
  if ( (*(_DWORD *)(a1 + 384) & 1) == 0 )
  {
    goto LABEL_12;
  }
  v25 = *(_QWORD *)(a1 + 16);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(**(PRKPROCESS **)(v25 + 456), &ApcState);
  v26 = SetSharedPropForFilteredProcesses((const struct tagWND *)a1, a2, a3);
  KeUnstackDetachProcess(&ApcState);
  if ( v26 != 1 )
  {
    goto LABEL_12;
  }
  if ( v29 && v30 && (_QWORD)v28 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v28);
  }
  return 1LL;
}
