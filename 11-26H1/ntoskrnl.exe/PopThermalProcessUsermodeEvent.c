/*
 * XREFs of PopThermalProcessUsermodeEvent
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceTripPointExceeded
 *     PopDiagTraceUsermodeThermalEvent
 *     PopDiagTraceUsermodeTripPointExceeded
 *     PopReleaseRwLock
 *     PopSqmThermalUsermodeEvent
 *     PopThermalEventTransitionDisableDeepSleep
 *     PopThermalWriteShutdownToRegistry
 */

__int64 __fastcall PopThermalProcessUsermodeEvent(__int64 a1)
{
  unsigned __int16 v2; // bx
  int v3; // edi
  __int16 v4; // ax
  _WORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+34h] [rbp-34h]
  __int64 v8; // [rsp+38h] [rbp-30h]

  v7 = 0;
  PopDiagTraceUsermodeThermalEvent(a1);
  PopThermalEventTransitionDisableDeepSleep(*(_DWORD *)a1);
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      PopDiagTraceUsermodeTripPointExceeded(*(_WORD *)(a1 + 12), a1 + 14, *(_DWORD *)(a1 + 8), 0);
      PopSqmThermalUsermodeEvent(*(_WORD *)(a1 + 12), a1 + 14);
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
      HIBYTE(word_140F10E11) = 1;
      PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
    }
  }
  else
  {
    v2 = *(_WORD *)(a1 + 12);
    v3 = *(_DWORD *)(a1 + 8);
    PopDiagTraceTripPointExceeded(v2, a1 + 14, v3, &POP_ETW_EVENT_CRITICAL_TRIP_POINT_DIAGNOSTIC);
    PopDiagTraceTripPointExceeded(v2, a1 + 14, v3, &POP_ETW_EVENT_CRITICAL_TRIP_POINT_SYSTEM);
    PopSqmThermalUsermodeEvent(*(_WORD *)(a1 + 12), a1 + 14);
    v4 = 2 * *(_WORD *)(a1 + 12);
    v8 = a1 + 14;
    v6[0] = v4;
    v6[1] = v4;
    PopThermalWriteShutdownToRegistry((__int64)v6, (void *)(a1 + 4));
  }
  return 0LL;
}
