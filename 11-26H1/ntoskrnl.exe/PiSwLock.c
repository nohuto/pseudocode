/*
 * XREFs of PiSwLock
 * Callers:
 *     PipEnumerateCompleted
 *     PiSwCompleteCreate
 *     PiSwFreePdoAssociationsList
 *     PiSwIrpCancelStartCreate
 *     PiSwIrpCleanup
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwProcessParentRemoveIrp
 *     PiSwProcessParentStartIrp
 *     PiSwStopDestroy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN PiSwLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
}
