/*
 * XREFs of CompareNamesCaseSensitive
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlCompareMemory
 *     RtlpIsUtf8Process
 */

__int64 __fastcall CompareNamesCaseSensitive(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rdx
  unsigned __int16 *v5; // rcx
  __int64 v6; // r12
  bool v7; // r15
  unsigned __int16 v8; // bp
  __int64 v9; // rdi
  unsigned __int16 v11; // ax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r9d
  __int64 v15; // rbx
  unsigned __int8 v16; // r8
  __int64 v17; // rsi
  unsigned __int8 v18; // dl
  unsigned __int8 v19; // al
  char v20; // r11
  unsigned int i; // r10d
  unsigned int j; // r10d
  signed __int32 v23[26]; // [rsp+0h] [rbp-68h] BYREF

  if ( (unsigned __int8)RtlpIsUtf8Process(a1) )
  {
    v7 = 0;
    v6 = 0LL;
  }
  else
  {
    _InterlockedOr(v23, 0);
    v6 = qword_1801C3020;
    v7 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v8 = *v4;
  v9 = *v5;
  if ( (_WORD)v9 == 1 && **((_BYTE **)v5 + 1) == 92 && v8 > 1u && **(_BYTE **)(a2 + 8) == 92 )
  {
    return 1LL;
  }
  v11 = *v5;
  if ( (unsigned __int16)v9 >= v8 )
  {
    v11 = *v4;
  }
  v12 = v11;
  v13 = RtlCompareMemory(*(const void **)(a1 + 8), *(const void **)(a2 + 8), v11);
  v14 = v13;
  if ( v13 < v12 )
  {
    v15 = *(_QWORD *)(a1 + 8);
    v16 = 0;
    v17 = *(_QWORD *)(a2 + 8);
    v18 = 0;
    v19 = *(_BYTE *)(v15 + v13);
    v20 = *(_BYTE *)(v17 + v14);
    if ( v19 != 92 )
    {
      v16 = v19;
    }
    if ( v20 != 92 )
    {
      v18 = *(_BYTE *)(v17 + v14);
    }
    if ( v7 )
    {
      if ( v19 == 92 )
      {
        for ( i = 0; i < v14; i += (*(_WORD *)(v6 + 2LL * *(unsigned __int8 *)(i + v15)) != 0) + 1 )
        {
          ;
        }
        if ( i != v14 )
        {
          v16 = 92;
        }
      }
      if ( v20 == 92 )
      {
        for ( j = 0; j < v14; j += (*(_WORD *)(v6 + 2LL * *(unsigned __int8 *)(j + v17)) != 0) + 1 )
        {
          ;
        }
        if ( j != v14 )
        {
          v18 = 92;
        }
      }
    }
    if ( v16 < v18 )
    {
      return 0LL;
    }
    if ( v16 > v18 )
    {
      return 3LL;
    }
  }
  if ( v8 <= (unsigned __int16)v9 )
  {
    return (unsigned int)(v8 < (unsigned __int16)v9) + 2;
  }
  else
  {
    return *(_BYTE *)(v9 + *(_QWORD *)(a2 + 8)) == 92;
  }
}
