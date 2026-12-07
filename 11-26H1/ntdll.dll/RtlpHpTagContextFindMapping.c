/*
 * XREFs of RtlpHpTagContextFindMapping
 * Callers:
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagQueryTags
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpTagContextFindMapping(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // r15d
  __int64 v5; // rbp
  __int64 result; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx

  v3 = *(_DWORD *)(a1 + 12);
  v5 = -1LL << (*(_BYTE *)(a1 + 12) & 0x1F);
  result = 0LL;
  v7 = a3 & v5;
LABEL_2:
  if ( result )
  {
    goto LABEL_5;
  }
  if ( v3 >= 0x20 )
  {
    result = *(_QWORD *)(a1 + 16)
           + 8
           * (((v3 >> 5) - 1) & (HIBYTE(v7)
                               - 877075889
                               + 37
                               * (37
                                * (37
                                 * (37 * (37 * (37 * (37 * (unsigned __int8)v7 + BYTE1(v7)) + BYTE2(v7)) + BYTE3(v7))
                                  + BYTE4(v7))
                                 + BYTE5(v7))
                                + BYTE6(v7))));
LABEL_5:
    while ( 1 )
    {
      result = *(_QWORD *)result;
      if ( (result & 1) != 0 )
      {
        break;
      }
      if ( v7 == (v5 & *(_QWORD *)(result + 8)) )
      {
        if ( !result )
        {
          return 0LL;
        }
        v8 = *a2 - *(_QWORD *)(result + 16);
        if ( *a2 == *(_QWORD *)(result + 16) )
        {
          v8 = a2[1] - *(_QWORD *)(result + 24);
        }
        if ( v8 )
        {
          goto LABEL_2;
        }
        return result;
      }
    }
  }
  return 0LL;
}
