/*
 * XREFs of RtlFreeCookedUrlComponents @ 0x1C0153EEC
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C01ECA58 (EQoSpPolicyParseUrl.c)
 *     RtlCookUrl @ 0x1C01EE14C (RtlCookUrl.c)
 * Callees:
 *     RtlFreeUrlString @ 0x1C0153F60 (RtlFreeUrlString.c)
 */

__int64 __fastcall RtlFreeCookedUrlComponents(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
    RtlFreeUrlString(a1 + 16);
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
    RtlFreeUrlString(a1 + 32);
  if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
    RtlFreeUrlString(a1 + 48);
  if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    RtlFreeUrlString(a1 + 72);
  if ( (*(_DWORD *)(a1 + 4) & 0x40) != 0 )
    RtlFreeUrlString(a1 + 88);
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x80u) != 0LL )
    result = RtlFreeUrlString(a1 + 104);
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
