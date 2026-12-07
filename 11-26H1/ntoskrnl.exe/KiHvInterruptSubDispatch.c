/*
 * XREFs of KiHvInterruptSubDispatch
 * Callers:
 *     KiHvInterruptDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     HvlSharedIsr
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 *     PerfInfoLogInterruptHv
 */

void __fastcall KiHvInterruptSubDispatch()
{
  __int64 v0; // rbp
  unsigned __int8 CurrentIrql; // al
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // zf
  unsigned __int64 v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(3u);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(3uLL);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  KiStartInterruptCycleAccumulation((__int64)KeGetCurrentPrcb(), 1);
  _enable();
  v4 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) == 0;
  *(_BYTE *)(v0 + 243) = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
  if ( !v4 )
  {
    EtwGetKernelTraceTimestamp(v5, 0x20004000u);
  }
  HvlSharedIsr(v3, v2);
  guard_dispatch_icall_no_overrides(*(unsigned int *)(v0 + 224));
  if ( *(_BYTE *)(v0 + 243) )
  {
    *(_BYTE *)(v0 + 243) = 0;
    PerfInfoLogInterruptHv((__int64)&KiHvInterrupt, ((*(_DWORD *)(v0 + 224) + 48) << 8) + 1, (__int64)v5);
  }
  _disable();
}
