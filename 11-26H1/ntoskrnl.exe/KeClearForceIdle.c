/*
 * XREFs of KeClearForceIdle
 * Callers:
 *     PopDeepSleepSetDisengageReason
 * Callees:
 *     KeRemoveQueueDpcEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiResetForceIdle
 *     KiSetForceIdleState
 */

void KeClearForceIdle()
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  _KSCHEDULING_GROUP_POLICY v4; // [rsp+30h] [rbp+8h] BYREF

  _disable();
  v4.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v4);
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleDisabled )
  {
    goto LABEL_6;
  }
  switch ( KiForceIdleState )
  {
    case 1:
      KiSetForceIdleState(0);
      KeRemoveQueueDpcEx(&KiForceIdleStartDpc, 0);
      goto LABEL_18;
    case 2:
      KiSetForceIdleState(0);
LABEL_18:
      KiForceIdleStartTime = 0LL;
      break;
    case 3:
      if ( !KiForceIdleStartTime )
      {
        break;
      }
      goto LABEL_18;
    case 4:
      KiResetForceIdle(3, 1);
      break;
  }
LABEL_6:
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v2 = *SchedulerAssist;
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(SchedulerAssist, v2 & 0xFFDFFFFF, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
