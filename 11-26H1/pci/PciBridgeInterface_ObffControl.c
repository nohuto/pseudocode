/*
 * XREFs of PciBridgeInterface_ObffControl @ 0x140007E80
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_ObffControl(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 216) + 46LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 216) + 46LL) ^ (a2 << 13)) & 0x6000;
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
           (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
           2u);
}
