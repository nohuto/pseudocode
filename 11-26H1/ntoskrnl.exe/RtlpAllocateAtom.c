/*
 * XREFs of RtlpAllocateAtom
 * Callers:
 *     RtlCreateAtomTableEx
 *     RtlpAllocateAtomTableEntry
 *     RtlpLookupOrCreateLowBox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PspChargeQuota
 */

_QWORD *__fastcall RtlpAllocateAtom(unsigned __int64 a1, ULONG a2)
{
  SIZE_T v2; // rdi
  _QWORD *Pool2; // rbx
  _KPROCESS *Process; // rsi
  __int64 SchedulingGroup; // rsi

  v2 = a1 + 16;
  if ( a1 + 16 >= a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, a2);
    if ( !Pool2 )
    {
      return Pool2;
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process != PsInitialSystemProcess )
    {
      SchedulingGroup = (__int64)Process[1].SchedulingGroup;
      if ( v2 && (int)PspChargeQuota(SchedulingGroup, 0LL, 1, v2) < 0 )
      {
        *Pool2 = 0LL;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512));
        *Pool2 = SchedulingGroup;
        if ( SchedulingGroup )
        {
LABEL_7:
          Pool2[1] = v2;
          Pool2 += 2;
          return Pool2;
        }
      }
      ExFreePoolWithTag(Pool2, a2);
      return 0LL;
    }
    *Pool2 = 1LL;
    goto LABEL_7;
  }
  return 0LL;
}
