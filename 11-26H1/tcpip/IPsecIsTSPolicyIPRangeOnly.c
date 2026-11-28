/*
 * XREFs of IPsecIsTSPolicyIPRangeOnly @ 0x14019DAA8
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x140199F64 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C (IPsecCopyTrafficSelectorsToInternal.c)
 * Callees:
 *     IPsecIsTSIPRangeOnly @ 0x14019DA7C (IPsecIsTSIPRangeOnly.c)
 */

__int64 __fastcall IPsecIsTSPolicyIPRangeOnly(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  __int64 v3; // rbx
  unsigned int v4; // r10d
  int v5; // r10d
  unsigned int v6; // r11d
  __int64 v7; // r9
  unsigned int v8; // r10d
  int v9; // r10d
  unsigned int v10; // r11d

  v1 = a1;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 4) )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = 0;
    while ( 1 )
    {
      result = IPsecIsTSIPRangeOnly(v3 + 44LL * v4);
      if ( !(_DWORD)result )
        break;
      v4 = v5 + 1;
      if ( v4 >= v6 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( *(_DWORD *)(v1 + 16) )
    {
      v7 = *(_QWORD *)(v1 + 24);
      v8 = 0;
      do
      {
        result = IPsecIsTSIPRangeOnly(v7 + 44LL * v8);
        if ( !(_DWORD)result )
          break;
        v8 = v9 + 1;
      }
      while ( v8 < v10 );
    }
  }
  return result;
}
