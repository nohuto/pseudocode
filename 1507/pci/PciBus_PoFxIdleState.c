/*
 * XREFs of PciBus_PoFxIdleState @ 0x1C0007B00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C0007B4C (WPP_RECORDER_SF_Dd_ea_1C0007B4C.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 720), a2, a3, 13);
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 712), v3);
}
