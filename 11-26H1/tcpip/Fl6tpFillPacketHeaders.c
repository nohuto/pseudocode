/*
 * XREFs of Fl6tpFillPacketHeaders @ 0x1401B318C
 * Callers:
 *     Fl6tpTeredoShuntSendPackets @ 0x14011E17C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

__int64 __fastcall Fl6tpFillPacketHeaders(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax
  __int16 v5; // cx

  *(_WORD *)(a2 + 4) = __ROR2__(a3 + 8, 8);
  *(_WORD *)(a1 + 2) = __ROR2__(a3 + 28, 8);
  *(_WORD *)(a1 + 4) = __ROR2__(_InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u) | 0x8000, 8);
  *(_WORD *)(a1 + 10) = 0;
  result = tcpxsum(0LL, a1, (unsigned __int8)(4 * (*(_BYTE *)a1 & 0xF)));
  v5 = ~(_WORD)result;
  if ( (_WORD)result == 0xFFFF )
    v5 = -1;
  *(_WORD *)(a1 + 10) = v5;
  return result;
}
