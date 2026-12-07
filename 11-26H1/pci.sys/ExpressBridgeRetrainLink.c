/*
 * XREFs of ExpressBridgeRetrainLink
 * Callers:
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeSetTargetLinkSpeed
 *     PciFpgaControlInterface_ControlLink
 *     PciPowerUpDevice
 * Callees:
 *     ExpressBridgeTriggerLinkRetrain
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int8 *v3; // rsi
  __int64 v4; // rdx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)a1 == 4 || *(_DWORD *)a1 == 6 )
  {
    v3 = (unsigned __int8 *)(a1 + 2504);
    if ( (*(_WORD *)(a1 + 2504) & 0x40) != 0 )
    {
      v6 = *(_WORD *)v3;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0);
      v4 = *(_QWORD *)(a1 + 8);
      v6 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v4 + 136LL),
        *(_DWORD *)(v4 + 8),
        (unsigned __int8 *)&v6,
        *(unsigned __int8 *)(v4 + 929) + 16,
        2u);
      v1 = ExpressBridgeTriggerLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        v3,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2u);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 1);
    }
  }
  return v1;
}
