/*
 * XREFs of PspTlsAlloc
 * Callers:
 *     PsTlsAlloc
 * Callees:
 *     KeLeaveGuardedRegion
 *     RtlpFlsAlloc
 */

__int64 __fastcall PspTlsAlloc(__int64 a1, unsigned int *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // ebx

  if ( (*(_DWORD *)&KeGetCurrentThread()[1].UserAffinityPrimaryGroup & 3) != 0 )
  {
    return (unsigned int)-1073741749;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = RtlpFlsAlloc(a1, (__int64)a2, a1, a4, a2);
    KeLeaveGuardedRegion();
  }
  return v5;
}
