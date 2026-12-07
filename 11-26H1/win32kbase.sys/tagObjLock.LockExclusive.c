/*
 * XREFs of ?LockExclusive@tagObjLock@@QEBAXXZ
 * Callers:
 *     ??$vInitAndLock@UtagObjLock@@@?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@IEAAXAEAUtagObjLock@@@Z
 *     DeleteProperties
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagObjLock::LockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( (struct _KTHREAD *)PushLock[1] == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 988);
  }
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
}
