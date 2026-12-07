/*
 * XREFs of SmSetThreadFaultState
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiChargeResident
 *     MiReturnResident
 */

__int64 __fastcall SmSetThreadFaultState(int a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  bool v2; // zf
  ULONG_PTR *v3; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = a1 == 0;
  v3 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + HIWORD(CurrentThread->ApcState.Process[2].ProcessListEntry.Blink));
  if ( v2 )
  {
    MiReturnResident((__int64)v3, 0x1AuLL);
    LOBYTE(CurrentThread[1].Queue) &= ~4u;
    v2 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v2 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    if ( !(unsigned int)MiChargeResident(v3, 0x1AuLL, 1024LL) )
    {
      return 3221225626LL;
    }
    --CurrentThread->SpecialApcDisable;
    LOBYTE(CurrentThread[1].Queue) |= 4u;
  }
  return 0LL;
}
