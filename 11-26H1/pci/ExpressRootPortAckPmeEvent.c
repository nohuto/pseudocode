/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x140007D10
 * Callers:
 *     PciDisablePme @ 0x14000ABFC (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x14000D558 (ExpressBridgePowerDown.c)
 *     ExpressRootPortMessageRoutine @ 0x14000D6A0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14000DFF4 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciBus_RootPortAttention @ 0x1400374F0 (PciBus_RootPortAttention.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 136LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 32,
           4u);
}
