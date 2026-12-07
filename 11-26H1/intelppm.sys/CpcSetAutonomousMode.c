/*
 * XREFs of CpcSetAutonomousMode
 * Callers:
 *     <none>
 * Callees:
 *     WriteGenAddrMaybeHiddenEx
 */

void __fastcall CpcSetAutonomousMode(__int64 *a1, int a2)
{
  WriteGenAddrMaybeHiddenEx(*a1, (unsigned __int8 *)(a1[18] + 368), a2 != 0);
}
