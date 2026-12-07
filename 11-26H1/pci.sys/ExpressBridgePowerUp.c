/*
 * XREFs of ExpressBridgePowerUp
 * Callers:
 *     PciBridgePowerUp
 * Callees:
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  int v4; // eax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v7 = 0;
  v6 = 0;
  if ( v1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2932),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
      2u);
    v3 = *(_QWORD *)(a1 + 8);
    v7 = v7 & 0xFF1F | (32 * (*(_WORD *)(a1 + 2928) & 7));
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v3 + 136LL),
      *(_DWORD *)(v3 + 8),
      (unsigned __int8 *)&v7,
      *(unsigned __int8 *)(v3 + 929) + 8,
      2u);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v6);
    if ( !v6 )
    {
      ExpressRootPortEnableInterrupts(a1);
    }
  }
  else if ( v1 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2568)
      || PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 8) != 0)
      && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || TestOscOverride[0] < 0) )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
    }
  }
  v4 = *(unsigned __int16 *)(a1 + 2260);
  if ( (_WORD)v4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2272),
      v4 + 8,
      4u);
  }
  return 0LL;
}
