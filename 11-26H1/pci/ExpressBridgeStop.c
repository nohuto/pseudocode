/*
 * XREFs of ExpressBridgeStop @ 0x14007DBF4
 * Callers:
 *     PciBus_Stop @ 0x1400752F0 (PciBus_Stop.c)
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x14000D494 (ExpressBridgeSaveLinkControlRegisters.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x140085E4C (ExpressRootPortDisconnectInterrupt.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1400AA6EC (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2932),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressBridgeDisableInterrupts((_DWORD *)a1);
    ExpressRootPortDisconnectInterrupt(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    ExpressBridgeSaveLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2568)
      || WPP_MAIN_CB.DeviceLock.Header.LockNV
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
      && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
    {
      ExpressBridgeDisableInterrupts((_DWORD *)a1);
      ExpressDownstreamSwitchPortDisconnectInterrupt(a1);
    }
  }
  return 0LL;
}
