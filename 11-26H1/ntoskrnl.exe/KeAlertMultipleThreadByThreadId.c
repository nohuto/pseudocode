/*
 * XREFs of KeAlertMultipleThreadByThreadId
 * Callers:
 *     NtAlertMultipleThreadByThreadId
 *     PspIumAlertMultipleThreadByThreadId
 * Callees:
 *     KeShouldYieldProcessor
 *     KiAlertSingleThreadByThreadId
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeAlertMultipleThreadByThreadId(__int64 a1, int a2, struct _KTHREAD *a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rbp

  if ( a2 )
  {
    v3 = 0LL;
    v5 = a2;
    do
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      while ( (unsigned int)v3 < v5 )
      {
        KiAlertSingleThreadByThreadId((__int64)CurrentPrcb, *(_QWORD *)(a1 + 8 * v3), a3);
        v3 = (unsigned int)(v3 + 1);
        if ( (v3 & 0x3F) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
        {
          break;
        }
      }
      KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 1, CurrentIrql);
    }
    while ( (unsigned int)v3 < v5 );
  }
}
