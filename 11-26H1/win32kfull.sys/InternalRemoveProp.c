/*
 * XREFs of InternalRemoveProp
 * Callers:
 *     ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     _SetTargetingWindowValue
 *     _SetTouchWindowFlags
 *     NtUserModifyWindowTouchCapability
 *     NtUserRemoveProp
 *     NtUserShutdownBlockReasonCreate
 *     NtUserShutdownReasonDestroy
 *     SetDisplayAffinity
 *     UnsetRedirectedWindow
 *     UserAssociateHwnd
 *     UserRemoveWindowedSwapChain
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?lock@?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@AEAAXXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 */

__int64 __fastcall InternalRemoveProp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v5; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-48h] BYREF
  char v22; // [rsp+28h] [rbp-40h]
  __int128 v23; // [rsp+30h] [rbp-38h]
  char v24; // [rsp+40h] [rbp-28h]
  char v25; // [rsp+48h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 144);
  v5 = a3;
  v22 = 0;
  v24 = 0;
  v21 = W32GetUserSessionState(a1, a2, a3, a4) + 43528;
  v23 = 0LL;
  v25 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 1 )
  {
    v25 = 1;
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    v15 = 0LL;
    if ( v4 != UserSessionState + 43624 )
    {
      v15 = v4;
    }
    *(_QWORD *)&v23 = v15;
    DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::lock((__int64)&v21);
  }
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 70484) )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v16, v17, v18);
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = 0LL;
  }
  v19 = RealInternalRemoveProp(*(_QWORD *)(a1 + 144), a2, v5);
  if ( v24 && v25 && (_QWORD)v23 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v23);
  }
  return v19;
}
