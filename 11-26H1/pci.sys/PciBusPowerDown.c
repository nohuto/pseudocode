/*
 * XREFs of PciBusPowerDown
 * Callers:
 *     PciBus_SetPower
 * Callees:
 *     ExpressBridgeDisableInterrupts
 *     PciBridgePowerDown
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v3; // ecx
  bool v4; // zf
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  v3 = *(_DWORD *)(a1 + 388);
  v4 = *(_QWORD *)(a1 + 176) == 0LL;
  *(_DWORD *)(a1 + 388) = *(_DWORD *)(a2 + 24);
  if ( v4 || v3 != 1 )
  {
    return 0LL;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x200000000000uLL);
  v5 = *(_QWORD *)(a1 + 176);
  if ( v5 )
  {
    v6 = *(_DWORD **)(v5 + 1008);
    if ( v6 )
    {
      ExpressBridgeDisableInterrupts(v6);
    }
  }
  return PciBridgePowerDown(*(_QWORD *)(a1 + 176));
}
