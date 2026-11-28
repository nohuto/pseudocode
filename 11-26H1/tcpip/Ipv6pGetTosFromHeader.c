/*
 * XREFs of Ipv6pGetTosFromHeader @ 0x1401A98A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pGetTosFromHeader(_DWORD *a1)
{
  __int64 result; // rax

  result = *a1 >> 12;
  LOBYTE(result) = (16 * *(_BYTE *)a1) | result & 0xF;
  return result;
}
