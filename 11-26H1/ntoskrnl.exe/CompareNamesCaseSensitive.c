/*
 * XREFs of CompareNamesCaseSensitive
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     RtlpIsUtf8Process
 */

__int64 __fastcall CompareNamesCaseSensitive(unsigned __int16 *a1, __int64 a2)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v5; // r12
  bool v6; // r15
  __int64 v7; // rbx
  unsigned __int16 v8; // di
  unsigned __int16 v10; // bp
  unsigned int v11; // eax
  unsigned int v12; // r9d
  __int64 v13; // rsi
  unsigned __int8 v14; // r8
  __int64 v15; // rbp
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // al
  char v18; // r11
  unsigned int i; // r10d
  unsigned int j; // r10d
  signed __int32 v21[26]; // [rsp+0h] [rbp-68h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v6 = 0;
    v5 = 0LL;
  }
  else
  {
    _InterlockedOr(v21, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v5 = CurrentServerSiloGlobals[147];
    v6 = *((_WORD *)CurrentServerSiloGlobals + 522) != 0;
  }
  v7 = *a1;
  v8 = *(_WORD *)a2;
  if ( (_WORD)v7 == 1 && **((_BYTE **)a1 + 1) == 92 )
  {
    if ( v8 > 1u )
    {
      if ( **(_BYTE **)(a2 + 8) == 92 )
      {
        return 1LL;
      }
      goto LABEL_10;
    }
  }
  else if ( (unsigned __int16)v7 < v8 )
  {
LABEL_10:
    v10 = *a1;
    goto LABEL_12;
  }
  v10 = *(_WORD *)a2;
LABEL_12:
  v11 = RtlCompareMemory(*((const void **)a1 + 1), *(const void **)(a2 + 8), v10);
  v12 = v11;
  if ( v11 < v10 )
  {
    v13 = *((_QWORD *)a1 + 1);
    v14 = 0;
    v15 = *(_QWORD *)(a2 + 8);
    v16 = 0;
    v17 = *(_BYTE *)(v13 + v11);
    v18 = *(_BYTE *)(v12 + v15);
    if ( v17 != 92 )
    {
      v14 = v17;
    }
    if ( v18 != 92 )
    {
      v16 = *(_BYTE *)(v12 + v15);
    }
    if ( v6 )
    {
      if ( v17 == 92 )
      {
        for ( i = 0; i < v12; i += (*(_WORD *)(v5 + 2LL * *(unsigned __int8 *)(i + v13)) != 0) + 1 )
        {
          ;
        }
        if ( i != v12 )
        {
          v14 = 92;
        }
      }
      if ( v18 == 92 )
      {
        for ( j = 0; j < v12; j += (*(_WORD *)(v5 + 2LL * *(unsigned __int8 *)(j + v15)) != 0) + 1 )
        {
          ;
        }
        if ( j != v12 )
        {
          v16 = 92;
        }
      }
    }
    if ( v14 < v16 )
    {
      return 0LL;
    }
    if ( v14 > v16 )
    {
      return 3LL;
    }
  }
  if ( v8 <= (unsigned __int16)v7 )
  {
    return (unsigned int)(v8 < (unsigned __int16)v7) + 2;
  }
  else
  {
    return *(_BYTE *)(v7 + *(_QWORD *)(a2 + 8)) == 92;
  }
}
