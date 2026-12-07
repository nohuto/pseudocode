/*
 * XREFs of PoUnregisterFromEffectivePowerModeNotifications
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExUnsubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

NTSTATUS PoUnregisterFromEffectivePowerModeNotifications(PO_EPM_HANDLE RegistrationHandle)
{
  if ( !RegistrationHandle || *((_DWORD *)RegistrationHandle + 8) != -1122885 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)(RegistrationHandle + 10));
  *((_QWORD *)RegistrationHandle + 7) = 0LL;
  PopReleaseRwLock((signed __int64 *)RegistrationHandle + 5);
  ExUnsubscribeWnfStateChange(*((_EX_RUNDOWN_REF **)RegistrationHandle + 3));
  ExFreePoolWithTag(RegistrationHandle, 'teSP');
  return 0;
}
