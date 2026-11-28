/*
 * XREFs of Fl6tpShuntSendPackets @ 0x14011E150
 * Callers:
 *     <none>
 * Callees:
 *     Fl6tpTeredoShuntSendPackets @ 0x14011E17C (Fl6tpTeredoShuntSendPackets.c)
 */

__int64 __fastcall Fl6tpShuntSendPackets(__int64 a1, __int64 a2, __int64 a3)
{
  if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(a1 + 1176) == 14 )
    return Fl6tpTeredoShuntSendPackets();
  else
    return a3;
}
