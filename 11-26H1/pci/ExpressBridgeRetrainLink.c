/*
 * XREFs of ExpressBridgeRetrainLink @ 0x140007934
 * Callers:
 *     PciPowerUpDevice @ 0x140008270 (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x14001C4DC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciFpgaControlInterface_ControlLink @ 0x140033D20 (PciFpgaControlInterface_ControlLink.c)
 * Callees:
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x140007844 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140009548 (ExpressBridgeTriggerLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  unsigned int v1; // edi
  __int16 *v3; // rsi
  __int64 v4; // rdx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)a1 == 4 || *(_DWORD *)a1 == 6 )
  {
    v3 = (__int16 *)(a1 + 2504);
    if ( (*(_WORD *)(a1 + 2504) & 0x40) != 0 )
    {
      v6 = *v3;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0);
      v4 = *(_QWORD *)(a1 + 8);
      v6 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v4 + 136LL),
        *(unsigned int *)(v4 + 8),
        &v6,
        (unsigned int)*(unsigned __int8 *)(v4 + 929) + 16,
        2);
      v1 = ExpressBridgeTriggerLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
        v3,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 1);
    }
  }
  return v1;
}
