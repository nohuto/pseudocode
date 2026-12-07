/*
 * XREFs of PopRundownThermalRequests
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceThermalRequest
 *     PopReleaseRwLock
 */

_QWORD *PopRundownThermalRequests()
{
  __int64 i; // rbx
  __int64 j; // rdi

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCoolingExtensionLock);
  for ( i = PopCoolingExtensionList; (__int64 *)i != &PopCoolingExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 80) )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 32));
      PopDiagTraceCoolingExtension(i, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_RUNDOWN);
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 18) )
        {
          PopDiagTraceThermalRequest(j, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_RUNDOWN);
        }
      }
      PopReleaseRwLock((signed __int64 *)(i + 32));
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopCoolingExtensionLock);
}
