/*
 * XREFs of KiIpiStallOnPacketTargetsPrcb
 * Callers:
 *     KeChangeMemoryAttributes
 *     KeFlushProcessWriteBuffers
 *     KeQueryTotalCycleTimeThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KeUpdateThreadTag
 *     KiAdjustUserIsolationDomainThread
 *     KiIpiStallOnPacketTargets
 *     KiRequestApcInterruptSynchronously
 * Callees:
 *     HvlNotifyLongSpinWait
 */

__int64 __fastcall KiIpiStallOnPacketTargetsPrcb(__int64 a1, struct _KPRCB *a2)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 j; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx

  result = (unsigned int)a2->PacketBarrier;
  for ( i = 0; (_DWORD)result; result = (unsigned int)a2->PacketBarrier )
  {
    if ( (++i & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
    {
      if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
      {
LABEL_15:
        HvlNotifyLongSpinWait(i);
        continue;
      }
      for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
      {
        v6 = KiProcessorBlock[j];
        if ( (*(_BYTE *)(v6 + 35) & 1) != 0 )
        {
          v7 = *(_QWORD *)(v6 + 36728);
          if ( !v7 || !*(_BYTE *)(v7 + 65) || !*(_BYTE *)(v7 + 64) )
          {
            goto LABEL_15;
          }
        }
      }
    }
    _mm_pause();
  }
  return result;
}
