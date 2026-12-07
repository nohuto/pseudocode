/*
 * XREFs of ?KiAbpPerformPendingReleases@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 * Callers:
 *     ?KiAbpCleanupThreadEntries@AutoBoost@@YAXPEAU_AB_THREAD_ENTRIES@1@PEAU_KTHREAD@@@Z
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAbpPreCleanupThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     KiSchedulerApc
 * Callees:
 *     ?KiAbpPostReleaseEntry@AutoBoost@@YA?AT_AB_BOOST_BITMAP@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpPerformPendingReleases(AutoBoost *this, struct _KTHREAD *a2)
{
  __int64 *v2; // rax
  __int64 v4; // rsi
  unsigned __int16 v5; // bx
  bool i; // zf
  struct AutoBoost::_AB_THREAD_ENTRY *v7; // rdx
  __int64 v8; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rax
  __int64 v11; // rdx

  v2 = (__int64 *)*((_QWORD *)this + 142);
  v4 = *v2;
  v5 = *(_WORD *)(*v2 + 12);
  *(_WORD *)(*v2 + 12) = 0;
  for ( i = !_BitScanForward((unsigned int *)&v7, v5); !i; i = !_BitScanForward((unsigned int *)&v7, v5) )
  {
    v8 = 6LL * (_QWORD)v7;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v7);
    }
    v10 = AutoBoost::KiAbpPostReleaseEntry(v4 + 16 + 8 * v8, v7);
    AutoBoost::KiAbpUnboostThread(this, 0LL, v10);
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(CurrentIrql);
    v5 &= v5 - 1;
  }
}
