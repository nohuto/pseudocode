/*
 * XREFs of KeChangeMemoryAttributes
 * Callers:
 *     MiInsertPhysicalPteMapping
 *     NtSetInformationProcess
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeRemoveProcessorAffinityEx
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 */

__int64 KeChangeMemoryAttributes()
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
  CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 1;
  CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size = 32;
  CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
  memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
  RtlpCopyAffinityEx(
    &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
    ActiveProcessors);
  KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
  if ( (unsigned int)RtlCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count) )
  {
    KiIpiSendPacket(
      0,
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count,
      (__int64)KiRollbackSlistPops,
      0LL,
      0LL,
      0LL);
    KiIpiStallOnPacketTargetsPrcb(v5, (__int64)CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
