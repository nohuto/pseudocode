/*
 * XREFs of ?KiAbThreadUnboostCpuPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callees:
 *     KiClearPriorityFloor
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall LegacyAutoBoost::KiAbThreadUnboostCpuPriority(
        ULONG_PTR BugCheckParameter1,
        struct _KTHREAD *a2,
        struct _SINGLE_LIST_ENTRY *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int v5; // ebp
  struct _SINGLE_LIST_ENTRY *v7; // rsi
  unsigned __int8 CurrentIrql; // bl
  int v10; // eax
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v5 = (unsigned int)a2;
  if ( a3 )
  {
    CurrentIrql = -1;
    v7 = a3;
  }
  else
  {
    v7 = (struct _SINGLE_LIST_ENTRY *)&v11;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  while ( _BitScanForward((unsigned int *)&v10, v5) )
  {
    KiClearPriorityFloor(BugCheckParameter1, v7, (char)v10 + 1, 0);
    v5 &= v5 - 1;
  }
  if ( !a3 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v7, CurrentIrql);
  }
}
