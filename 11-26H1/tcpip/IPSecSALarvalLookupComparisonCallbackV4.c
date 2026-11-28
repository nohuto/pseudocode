/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV4 @ 0x140279D00
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x140279AD0 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IsTrafficMatchV4 @ 0x14027B138 (IsTrafficMatchV4.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x14027B870 (IPSecArbitrateBestMatch.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v7; // rsi
  int v10; // r9d
  __int64 v11; // rax
  int v12; // ecx
  __int64 result; // rax
  __int64 v14; // rax
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1 + 52;
  v7 = (a1 - 64) & -(__int64)(a1 != 0);
  if ( !a1 )
    v5 = 116LL;
  if ( (unsigned int)(*(_DWORD *)v5 - 1) > 1 )
    return 0LL;
  if ( _bittest((const signed __int32 *)(a2 + 76), 0x1Cu) )
    goto LABEL_18;
  v10 = 0;
  v11 = a1 + 440;
  if ( !a1 )
    v11 = 504LL;
  if ( _bittest((const signed __int32 *)v11, 0x1Cu) )
LABEL_18:
    v10 = 1;
  v12 = a1 + 1000;
  if ( !a1 )
    v12 = 1064;
  result = IsTrafficMatchV4(v12, a2, *(_DWORD *)(a2 + 72), v10, 0, a2);
  if ( (_DWORD)result )
  {
    v14 = a1 + 232;
    if ( !a1 )
      v14 = 296LL;
    if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)v14 )
    {
      result = IPSecSACommonHashLookupComparisonCallback(v7, a2);
      v15 = result;
      if ( (_DWORD)result )
      {
        IPSecArbitrateBestMatch(a2, v7, a1, (unsigned int)&v15, a3, a4);
        return v15;
      }
      return result;
    }
    return 0LL;
  }
  return result;
}
