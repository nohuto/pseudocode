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

__int64 __fastcall InternalRemoveProp(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  char v15; // [rsp+28h] [rbp-40h]
  __int128 v16; // [rsp+30h] [rbp-38h]
  char v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 144);
  v15 = 0;
  v17 = 0;
  v14 = W32GetUserSessionState(a1, a2) + 43528;
  v16 = 0LL;
  v18 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v18 = 1;
    UserSessionState = W32GetUserSessionState(v8, v7);
    v10 = 0LL;
    if ( v3 != UserSessionState + 43624 )
    {
      v10 = v3;
    }
    *(_QWORD *)&v16 = v10;
    DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::lock((__int64)&v14);
  }
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(W32GetUserSessionState(v8, v7) + 70484) )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v11);
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = 0LL;
  }
  v12 = RealInternalRemoveProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( v17 && v18 && (_QWORD)v16 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v16);
  }
  return v12;
}
