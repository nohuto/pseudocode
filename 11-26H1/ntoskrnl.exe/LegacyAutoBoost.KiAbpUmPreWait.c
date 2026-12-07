/*
 * XREFs of ?KiAbpUmPreWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 * Callers:
 *     KeWaitForAlertByThreadId
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall LegacyAutoBoost::KiAbpUmPreWait(LegacyAutoBoost *this, struct _KTHREAD *a2, void *a3)
{
  __int64 v3; // r8
  __int64 i; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // [rsp+30h] [rbp+8h]

  _disable();
  v3 = *((_QWORD *)this + 100);
  if ( v3 )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v9 = *(_QWORD *)(v3 + 8 * i);
      if ( (struct _KTHREAD *)(v9 & 0x7FFFFFFFFFFFFFFCLL) == a2 )
      {
        LOBYTE(v9) = v9 | 1;
        *(_QWORD *)(v3 + 8 * i) = v9;
        break;
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v7 = *SchedulerAssist;
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(SchedulerAssist, v7 & 0xFFDFFFFF, v7);
    }
    while ( v8 != v7 );
    if ( (v7 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
}
