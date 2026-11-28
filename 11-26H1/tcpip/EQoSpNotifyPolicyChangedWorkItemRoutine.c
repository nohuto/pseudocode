/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x140181390
 * Callers:
 *     <none>
 * Callees:
 *     UQoSNotifyPolicyChanged @ 0x140159094 (UQoSNotifyPolicyChanged.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x140180FB4 (EQoSpDecrementNotificationWorkItemReference.c)
 */

void __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  int v3; // ebx
  KIRQL v5; // dl
  bool i; // zf

  v3 = EQoSPolicyEpoch;
  UQoSNotifyPolicyChanged();
  v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  for ( i = v3 == EQoSPolicyEpoch; ; i = v3 == EQoSPolicyEpoch )
  {
    EQoSpNotificationEpoch = v3;
    if ( i )
      break;
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
    v3 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged();
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(IoWorkItem);
  EQoSpDecrementNotificationWorkItemReference();
}
