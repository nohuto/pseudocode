/*
 * XREFs of PciBus_RunDownWake @ 0x1400A9A80
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_RunDownWake(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS result; // eax

  v1 = (void *)(a1 + 944);
  KeClearEvent((PRKEVENT)(a1 + 944));
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x8000uLL);
  while ( *(_WORD *)(a1 + 972) )
    PciBus_DisarmForWake(a1);
  result = *(_DWORD *)(a1 + 1112);
  if ( (result & 0x4000) != 0 )
    return KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
  return result;
}
