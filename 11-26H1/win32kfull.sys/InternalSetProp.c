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

__int64 __fastcall InternalSetProp(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v9; // rdx
  tagObjLock *v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  int v13; // esi
  tagObjLock **v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rbx
  unsigned int v17; // ebx
  __int64 v19; // rax
  int v20; // ebx
  __int64 GlobalAtomTableOfWindow; // rax
  __int128 v22; // [rsp+30h] [rbp-49h] BYREF
  char v23; // [rsp+40h] [rbp-39h]
  char v24; // [rsp+48h] [rbp-31h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-29h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  W32GetUserSessionState(a1, a2);
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v24 = 1;
    UserSessionState = W32GetUserSessionState(v10, v9);
    v12 = 0LL;
    if ( v4 != UserSessionState + 43624 )
    {
      v12 = v4;
    }
    *(_QWORD *)&v22 = v12;
    v13 = 0;
    v14 = (tagObjLock **)&v22;
    do
    {
      v10 = *v14;
      if ( *v14 )
      {
        tagObjLock::LockExclusive(v10);
      }
      ++v13;
      ++v14;
    }
    while ( !v13 );
    v23 = 1;
  }
  v16 = W32GetUserSessionState(v10, v9);
  if ( !*(_WORD *)(v16 + 70484) )
  {
    GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(a1);
    if ( GlobalAtomTableOfWindow )
    {
      *(_WORD *)(v16 + 70484) = UserFindAtomFromAtomTable(
                                  GlobalAtomTableOfWindow,
                                  (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
    }
  }
  if ( (a4 & 1) != 0 )
  {
    goto LABEL_12;
  }
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v15);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(v16 + 70484) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = a3;
LABEL_12:
    v17 = RealInternalSetProp(*(_QWORD *)(a1 + 144), a2, a3, a4);
    if ( v23 && v24 )
    {
      if ( (_QWORD)v22 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v22);
      }
    }
    return v17;
  }
  if ( (*(_DWORD *)(a1 + 384) & 1) == 0 )
  {
    goto LABEL_12;
  }
  v19 = *(_QWORD *)(a1 + 16);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(**(PRKPROCESS **)(v19 + 456), &ApcState);
  v20 = SetSharedPropForFilteredProcesses((const struct tagWND *)a1, a2, a3);
  KeUnstackDetachProcess(&ApcState);
  if ( v20 != 1 )
  {
    goto LABEL_12;
  }
  if ( v23 && v24 && (_QWORD)v22 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v22);
  }
  return 1LL;
}
