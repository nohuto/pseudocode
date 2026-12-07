/*
 * XREFs of PsTlsFree
 * Callers:
 *     PsTlsAlloc
 * Callees:
 *     KeLeaveGuardedRegion
 *     RtlpFlsFree
 */

void __fastcall PsTlsFree(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( (int)RtlpFlsFree(a1, a1, a3, a4) < 0 )
  {
    __fastfail(0x46u);
  }
  KeLeaveGuardedRegion();
}
