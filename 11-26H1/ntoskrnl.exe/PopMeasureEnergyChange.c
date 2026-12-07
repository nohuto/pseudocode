/*
 * XREFs of PopMeasureEnergyChange
 * Callers:
 *     PopCalculateCsSummary
 *     PopTransitionTelemetryOsState
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

__int64 __fastcall PopMeasureEnergyChange(__int64 a1, __int64 a2)
{
  int v4; // ebp
  int v5; // ebx
  __int64 v6; // r14
  __int64 result; // rax

  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  v4 = xmmword_140F116B0;
  v5 = DWORD1(xmmword_140F116B0);
  v6 = *((_QWORD *)&xmmword_140F116B0 + 1);
  PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  result = 0LL;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_DWORD *)a1 = *(_DWORD *)a2 | v4;
    result = v6 - *(_QWORD *)(a2 + 8);
  }
  else
  {
    *(_DWORD *)a1 = 1;
  }
  *(_QWORD *)(a1 + 8) = result;
  *(_DWORD *)a2 = v4;
  *(_DWORD *)(a2 + 4) = v5;
  *(_QWORD *)(a2 + 8) = v6;
  return result;
}
