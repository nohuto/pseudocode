/*
 * XREFs of VmFlushTb
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MiFlushTbList
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     VmpFlushTb
 */

void __fastcall VmFlushTb(int a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 *v3; // rsi
  _KPROCESS *Process; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rdx

  if ( a3 == 1 )
  {
    v3 = a2;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[3].ProcessListEntry.Blink )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql > 2u )
      {
        NT_ASSERT("OldIrql <= 2");
      }
      if ( CurrentIrql < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
        }
      }
      VmpFlushTb((LONG *)Process[3].ProcessListEntry.Blink, a1, v3);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v7) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
}
