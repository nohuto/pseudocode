/*
 * XREFs of KiExecuteDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveGuardedRegion
 *     KeSetPriorityThread
 *     KeWaitForGate
 *     KiExecuteAllDpcs
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetSystemAffinityThreadToProcessor
 *     memset_0
 */

void __fastcall __noreturn KiExecuteDpc(struct _KPRCB *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  struct _KTHREAD *v3; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  int v8; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v9[436]; // [rsp+24h] [rbp-1B4h] BYREF

  memset_0(v9, 0, 0x18CuLL);
  CurrentThread = KeGetCurrentThread();
  KeSetPriorityThread(CurrentThread, 31);
  _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 8u);
  KiSetSystemAffinityThreadToProcessor(a1->Number, 0LL);
  a1->ThreadDpcEnable = 1;
  while ( 1 )
  {
    v8 = 0;
    KeWaitForGate((__int64)&a1->DpcGate, 5, 0);
    v3 = KeGetCurrentThread();
    --v3->SpecialApcDisable;
    do
    {
      a1->DpcRequestSlot[1] = 1;
      if ( KeSmapEnabled )
      {
        __asm { clac }
      }
      _disable();
      KiExecuteAllDpcs(a1, CurrentThread, &v8, 1u);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v6 = *SchedulerAssist;
        do
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange(SchedulerAssist, v6 & 0xFFDFFFFF, v6);
        }
        while ( v7 != v6 );
        if ( (v6 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
    }
    while ( _InterlockedCompareExchange16(&a1->DpcRequestSlot[1], 0, 1) != 1 );
    a1->DpcData[1].ActiveDpc = 0LL;
    KeLeaveGuardedRegion();
  }
}
