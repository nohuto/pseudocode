/*
 * XREFs of KiGetDeepIdleProcessors
 * Callers:
 *     KeFlushQueuedDpcs
 *     KeRemoveQueueDpcEx
 * Callees:
 *     ?RtlpComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PoCopyDeepIdleMask
 *     RtlAndAffinityEx
 */

__int64 __fastcall KiGetDeepIdleProcessors(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v8, 0);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  PoCopyDeepIdleMask(&a1->Count);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(CurrentIrql);
  RtlpComplementAffinityEx(a2, a2->Size, a1);
  return RtlAndAffinityEx(v6, &KeActiveProcessors.Count, (__int64)a2);
}
