/*
 * XREFs of PpmResetInterruptRate
 * Callers:
 *     <none>
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall PpmResetInterruptRate(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  _disable();
  *(_QWORD *)(a1 + 11808) = *(unsigned int *)(a1 + 34496);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v3 = *SchedulerAssist;
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(SchedulerAssist, v3 & 0xFFDFFFFF, v3);
    }
    while ( v4 != v3 );
    if ( (v3 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  return 0LL;
}
