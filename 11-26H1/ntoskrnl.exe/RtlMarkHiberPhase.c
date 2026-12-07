/*
 * XREFs of RtlMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     PoSetHiberRange
 */

void RtlMarkHiberPhase()
{
  PoSetHiberRange(0LL, 0x10000u, XpressHashFunction, 0x600uLL, 'srpX');
  PoSetHiberRange(0LL, 0x10000u, XpressHighBitIndexTable, 0x100uLL, 'srpX');
}
