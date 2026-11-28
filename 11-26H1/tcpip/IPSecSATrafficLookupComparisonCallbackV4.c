/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV4 @ 0x14027B044
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x14027AFF0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IsTrafficMatchV4 @ 0x14027B138 (IsTrafficMatchV4.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x14027B870 (IPSecArbitrateBestMatch.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v8; // esi
  int v9; // eax
  int v10; // r8d
  BOOL v11; // r9d
  __int64 result; // rax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v8 = a1;
  if ( a1 )
  {
    if ( !a2 || (v4 = a1 - 40, (*(_DWORD *)(a2 + 188) & 4) == 0) )
      v4 = a1 - 16;
  }
  v9 = *(_DWORD *)(v4 + 504);
  v10 = 1;
  v11 = _bittest((const signed __int32 *)(a2 + 76), 0x1Cu) || (v9 & 0x10000000) != 0;
  if ( !*(_DWORD *)(a2 + 72) || (v9 & 0x400000) == 0 )
    v10 = 0;
  result = IsTrafficMatchV4((int)v4 + 1064, a2, v10, v11, *(_DWORD *)(v4 + 504) & 0x100, a2);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v4 + 208) )
    {
      result = IPSecSACommonHashLookupComparisonCallback(v4, a2);
      v13 = result;
      if ( (_DWORD)result )
      {
        IPSecArbitrateBestMatch(a2, v4, v8, (unsigned int)&v13, a3, a4);
        return v13;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
