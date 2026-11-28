/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV6 @ 0x140279B38
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x140279AD0 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IsTrafficMatchV6 @ 0x140279BD8 (IsTrafficMatchV6.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x14027B870 (IPSecArbitrateBestMatch.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 - 64;
  v7 = -(__int64)(a1 != 0);
  v8 = a1 + 1000;
  v9 = v4 & v7;
  if ( !a1 )
    v8 = 1064LL;
  result = IsTrafficMatchV6(v8, a2, a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(v9, a2);
    v13 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, v9, a1, (unsigned int)&v13, a3, a4);
      return v13;
    }
  }
  return result;
}
