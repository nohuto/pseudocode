/*
 * XREFs of sub_180457A10 @ 0x180457A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180457A10(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) != 4 )
    return 0LL;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 12) != 1 )
    return 0LL;
  return result;
}
