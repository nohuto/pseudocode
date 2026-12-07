/*
 * XREFs of KiVmbusInterruptSubDispatch
 * Callers:
 *     KiVmbusInterruptDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 *     PerfInfoLogInterruptHv
 */

void __fastcall KiVmbusInterruptSubDispatch()
{
  __int64 v0; // rbp
  unsigned __int8 CurrentIrql; // al
  bool v2; // zf
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(); // rsi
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
  v2 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) == 0;
  *(_BYTE *)(v0 + 243) = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
  if ( !v2 )
  {
    EtwGetKernelTraceTimestamp(v5, 0x20004000u);
  }
  v3 = *(unsigned int *)(v0 + 224);
  v4 = HvlpInterruptCallback[v3];
  guard_dispatch_icall_no_overrides(v3);
  if ( *(_BYTE *)(v0 + 243) )
  {
    *(_BYTE *)(v0 + 243) = 0;
    PerfInfoLogInterruptHv((__int64)v4, ((*(_DWORD *)(v0 + 224) + 48) << 8) + 1, (__int64)v5);
  }
  _disable();
}
