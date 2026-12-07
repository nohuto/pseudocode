/*
 * XREFs of KxFlushSingleTb
 * Callers:
 *     KeFlushSingleTb
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeRemoveProcessorAffinityEx
 *     KiIpiSendRequestEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KxFlushSingleTb(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbp
  int v5; // r15d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int16 *p_Count; // rsi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v10; // rdx
  __int64 result; // rax
  signed __int32 v12[8]; // [rsp+0h] [rbp-88h] BYREF
  _OWORD v13[4]; // [rsp+40h] [rbp-48h] BYREF

  v3 = 2147483650LL;
  *((_QWORD *)&v13[0] + 1) = a2;
  *(_QWORD *)&v13[0] = a1;
  v5 = 1;
  if ( a3 != 1 )
  {
    v3 = 2LL;
  }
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
  if ( a3 )
  {
    p_Count = 0LL;
  }
  else
  {
    _InterlockedOr(v12, 0);
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    *(_QWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    RtlpCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
    v5 = 0;
  }
  KiIpiSendRequestEx((__int64)CurrentPrcb, v5, p_Count, v13, v3, (__int64)KiFlushSingleTbWorker, (__int64)v13);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
