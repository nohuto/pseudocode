/*
 * XREFs of ExpressPortProcessLinkSpeeds @ 0x140033468
 * Callers:
 *     ExpressProcessPortRegisters @ 0x1400AA2C8 (ExpressProcessPortRegisters.c)
 * Callees:
 *     ExpressLinkProcessLinkSpeeds @ 0x14006F128 (ExpressLinkProcessLinkSpeeds.c)
 */

__int64 __fastcall ExpressPortProcessLinkSpeeds(__int64 a1)
{
  return ExpressLinkProcessLinkSpeeds(*(_QWORD *)(a1 + 72), a1 + 40);
}
