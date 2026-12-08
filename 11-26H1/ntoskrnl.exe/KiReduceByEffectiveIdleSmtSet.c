/*
 * XREFs of KiReduceByEffectiveIdleSmtSet
 * Callers:
 *     KiChooseTargetProcessor
 *     KiTryLocalThreadSchedule
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KiReduceByEffectiveIdleSmtSet(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v7; // ecx
  unsigned int v8; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  v3 = *(_QWORD *)(a1 + 36640) & ~*(_QWORD *)(a1 + 200);
  if ( (*a2 & v3) == 0
    || (*(_QWORD *)(*(_QWORD *)(a1 + 192) + 16LL) & *a2 & v3) != v3
    || (*(_BYTE *)(a1 + 14652) & 1) != 0
    || *(_DWORD *)(a1 + 33880) )
  {
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 32) )
  {
    _disable();
    KiUpdateTotalCyclesCurrentThread((struct _KPRCB *)a1, *(_QWORD *)(a1 + 8), 0LL);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  v7 = *(_DWORD *)(v4 + 80);
  v8 = *(_DWORD *)(v4 + 84);
  if ( v7 < v8 && v8 - v7 >= KiShortExecutionCycles )
  {
    return 0;
  }
  *a2 &= v3;
  return 1;
}
