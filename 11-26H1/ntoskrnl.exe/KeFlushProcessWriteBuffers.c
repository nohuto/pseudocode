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
  __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int16 *p_Count; // rdi
  int v6; // r14d
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  void (*v15)(__int64, __int64, __int64, __int64, __int64); // [rsp+48h] [rbp-30h]

  CurrentIrql = KeGetCurrentIrql();
  v3 = 12LL;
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
    v10 = KeNumberProcessors_0 - 1;
    v6 = 1;
    p_Count = 0LL;
  }
  else
  {
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    v6 = 0;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    *(_QWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    RtlpCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v8 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    v9 = v8 >> 6;
    if ( CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count > (unsigned int)v9 )
    {
      *(_QWORD *)&p_Count[4 * v9 + 4] &= ~(1LL << (v8 & 0x3F));
    }
    v10 = RtlCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count);
  }
  if ( v10 )
  {
    v14 = 0LL;
    v13 = 0LL;
    v15 = xHalTimerWatchdogStop;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), v6, p_Count, &v13, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v11, (__int64)CurrentPrcb);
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
