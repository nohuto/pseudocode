/*
 * XREFs of ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _FindProp
 *     _HMPheFromObject
 *     CheckOrAcquireDwmStateLock
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvNotifySessionStateChange
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvUpdateRemoteGraphicsDeviceList
 *     HMMarkObjectDestroy
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     RealGetProp
 *     ReferenceDwmApiPort
 *     RIMAddToActiveDevices
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 *     RIMRemoveFromActiveDevices
 *     UserIsUserCritSecIn
 * Callees:
 *     <none>
 */

__int64 GET_USERCRIT_DISPOSITION()
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) >> 2) & 3;
}
