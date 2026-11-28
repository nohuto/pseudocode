/*
 * XREFs of PciBusPowerDown @ 0x14000D340
 * Callers:
 *     PciBus_SetPower @ 0x14000EE90 (PciBus_SetPower.c)
 * Callees:
 *     PciBridgePowerDown @ 0x14000D3B4 (PciBridgePowerDown.c)
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v3; // ecx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_DWORD *)(a1 + 388);
  v4 = *(_QWORD *)(a1 + 176) == 0LL;
  *(_DWORD *)(a1 + 388) = *(_DWORD *)(a2 + 24);
  if ( v4 || v3 != 1 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x200000000000uLL);
  v5 = *(_QWORD *)(a1 + 176);
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 1008) )
      ExpressBridgeDisableInterrupts();
  }
  return PciBridgePowerDown(*(_QWORD *)(a1 + 176));
}
