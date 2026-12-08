/*
 * XREFs of KiSrcuNotifyWorkerSelectAndQueue
 * Callers:
 *     KeSrcuFree
 *     KiSrcuNotifyGracePeriodStarted
 *     KiSrcuNotifyWorkerDpcRoutine
 * Callees:
 *     KeSignalGate
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiSrcuNotifyWorkerSelectAndQueue(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 result; // rax
  __int64 v6; // rdx

  while ( 1 )
  {
    v4 = *(_DWORD *)(BugCheckParameter2 + 68);
    if ( !v4 )
    {
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 72), 0, 1);
      if ( (_DWORD)result != 1 )
      {
        break;
      }
      v4 = *(_DWORD *)(BugCheckParameter2 + 68);
      if ( !v4 )
      {
        break;
      }
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 72), 1, 0);
      if ( (_DWORD)result )
      {
        break;
      }
    }
    _BitScanForward(&v4, v4);
    v6 = v4 + *(_DWORD *)(BugCheckParameter2 + 64);
    if ( (unsigned int)v6 < KeMaximumProcessors && KiProcessorBlock[v6] )
    {
      if ( !*(_QWORD *)(BugCheckParameter2 + 56) )
      {
        *(_WORD *)(BugCheckParameter2 + 2) = v4 + *(_WORD *)(BugCheckParameter2 + 64) + 2048;
      }
      return KiInsertQueueDpc(BugCheckParameter2, BugCheckParameter2, a2, 0LL, 0);
    }
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 68), ~(1 << v4));
  }
  if ( a2 )
  {
    return KeSignalGate((_KGATE *)a2, 0);
  }
  return result;
}
