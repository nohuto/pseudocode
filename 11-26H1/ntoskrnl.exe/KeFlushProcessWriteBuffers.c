/*
 * XREFs of KeFlushProcessWriteBuffers
 * Callers:
 *     ExpGetProcessInformation
 *     ExpQuerySystemInformation
 *     ExProcessCounterSetCallback
 *     KeQueryTotalCycleTimeThread
 *     KeSetPriorityAndQuantumProcess
 *     NtFlushProcessWriteBuffers
 *     PspEnableProcessOptionalXStateFeatures
 *     PspTerminateAllThreads
 *     PsQueryTotalCycleTimeProcess
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall KeFlushProcessWriteBuffers(char a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int16 *p_Count; // rdi
  int v5; // r14d
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  void (*v13[7])(__int64, __int64, __int64, __int64, __int64); // [rsp+40h] [rbp-38h]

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
  if ( a1 )
  {
    v9 = KeNumberProcessors_0 - 1;
    v5 = 1;
    p_Count = 0LL;
  }
  else
  {
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    v5 = 0;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    *(_QWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    RtlpCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v7 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    v8 = v7 >> 6;
    if ( CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count > (unsigned int)v8 )
    {
      *(_QWORD *)&p_Count[4 * v8 + 4] &= ~(1LL << (v7 & 0x3F));
    }
    v9 = RtlCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count);
  }
  if ( v9 )
  {
    v13[0] = 0LL;
    v12 = 0LL;
    v13[1] = xHalTimerWatchdogStop;
    KiIpiSendRequest(KeGetCurrentPrcb(), v5, p_Count, &v12, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v10, CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
