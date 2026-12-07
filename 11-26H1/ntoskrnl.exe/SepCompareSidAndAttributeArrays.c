/*
 * XREFs of SepCompareSidAndAttributeArrays
 * Callers:
 *     SeCompareTokens
 *     SepCompareClaimAttributes
 * Callees:
 *     RtlEqualSid
 */

char __fastcall SepCompareSidAndAttributeArrays(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rsi
  unsigned int i; // ebp
  unsigned int j; // ebp
  unsigned int v13; // esi
  __int64 v14; // r15
  void *v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // r15
  void *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]

  if ( a2 == a4 )
  {
    v8 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v9 = 16LL * v8;
        if ( !RtlEqualSid(*(PSID *)(v9 + a1), *(PSID *)(a3 + v9))
          || ((*(_BYTE *)(a3 + v9 + 8) ^ *(_BYTE *)(v9 + a1 + 8)) & 0x14) != 0 )
        {
          break;
        }
        if ( ++v8 >= a2 )
        {
          goto LABEL_6;
        }
      }
    }
    else
    {
LABEL_6:
      if ( v8 == a2 )
      {
        return 1;
      }
    }
    for ( i = v8; i < a2; ++i )
    {
      v13 = v8;
      if ( v8 >= a4 )
      {
LABEL_20:
        if ( v13 == a4 )
        {
          return 0;
        }
      }
      else
      {
        v14 = 16LL * i;
        v15 = *(void **)(v14 + a1);
        while ( 1 )
        {
          v19 = 16LL * v13;
          if ( RtlEqualSid(v15, *(PSID *)(a3 + v19)) )
          {
            if ( ((*(_BYTE *)(v14 + a1 + 8) ^ *(_BYTE *)(a3 + v19 + 8)) & 0x14) == 0 )
            {
              break;
            }
          }
          v15 = *(void **)(v14 + a1);
          if ( ++v13 >= a4 )
          {
            goto LABEL_20;
          }
        }
      }
    }
    for ( j = v8; j < a4; ++j )
    {
      if ( v8 < a2 )
      {
        v16 = v8;
        v17 = 16LL * j;
        v18 = *(void **)(a3 + v17);
        while ( 1 )
        {
          v20 = 16LL * v16;
          if ( RtlEqualSid(v18, *(PSID *)(v20 + a1)) )
          {
            if ( ((*(_BYTE *)(a3 + v17 + 8) ^ *(_BYTE *)(v20 + a1 + 8)) & 0x14) == 0 )
            {
              break;
            }
          }
          v18 = *(void **)(a3 + 16LL * j);
          if ( ++v16 >= a2 )
          {
            if ( v16 == a2 )
            {
              return 0;
            }
            break;
          }
        }
      }
    }
    return 1;
  }
  return 0;
}
