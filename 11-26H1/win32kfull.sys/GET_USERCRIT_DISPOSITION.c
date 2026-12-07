/*
 * XREFs of ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 * Callers:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?HasFallbackInteractionSink@@YA_NPEBUtagWND@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     _GetProp
 *     ClientGetMessageMPH
 *     ClientWaitMessageExMPH
 *     DestroySMWP
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 *     fnHkINLPMSLLHOOKSTRUCT
 *     FreeHidData
 *     GetRedirectionBitmap
 *     GreUpdateSpriteVisRgn
 *     InternalRemoveProp
 *     InternalSetProp
 *     IsWindowContentProtected
 *     MapDesktop
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 *     PhkNextValid
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnINOUTLPWINDOWPOS
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTSTRING
 *     UserResetPointer
 *     UserVisrgnFromHwnd
 *     xxxCallMsgFilter
 *     xxxClientCallDitThread
 *     xxxClientCallWinEventProc
 *     xxxClientMonitorEnumProc
 *     xxxHkCallHook
 *     xxxLoadHmodIndex
 * Callees:
 *     <none>
 */

__int64 GET_USERCRIT_DISPOSITION()
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) >> 2) & 3;
}
