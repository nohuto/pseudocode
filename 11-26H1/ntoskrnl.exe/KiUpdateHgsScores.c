/*
 * XREFs of KiUpdateHgsScores
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     KiComputeHgsScore
 */

__int64 KiUpdateHgsScores()
{
  __int64 v0; // rbp
  unsigned __int16 v1; // r14
  char v2; // r10
  __int64 i; // r15
  unsigned __int8 v4; // si
  unsigned __int8 v5; // r11
  __int64 v6; // r10
  unsigned __int8 v7; // di
  unsigned __int8 v8; // bl
  __int64 v9; // r9
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  unsigned __int16 v14; // ax
  __int64 v15; // r8
  __int64 v16; // r10
  __int64 result; // rax
  __int64 v18; // rbx
  __int64 v19; // r9
  unsigned __int64 v20; // r10
  __int64 v21; // rcx
  unsigned __int8 v22; // si
  unsigned __int8 v23; // di
  __int16 v24; // ax
  __int64 v25; // r9
  unsigned __int8 v26; // r8
  __int16 v27; // ax
  __int64 v28; // r9
  __int64 v29; // [rsp+70h] [rbp+8h]
  int j; // [rsp+70h] [rbp+8h]

  v0 = KiHeteroConfig;
  v1 = 0;
  v29 = KiHeteroConfig;
  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v0 + 24); i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0LL;
    v7 = 0;
    v8 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        v9 = *(_QWORD *)(KiProcessorBlock[v6] + 35560);
        if ( v9 )
        {
          v10 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 6);
          if ( v10 && (!v4 || v4 > v10) )
          {
            v4 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 6);
          }
        }
        else
        {
          v10 = 0;
        }
        v11 = v10;
        if ( v10 <= v5 )
        {
          v11 = v5;
        }
        v5 = v11;
        if ( v9 )
        {
          v12 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 7);
          if ( v12 && (!v7 || v7 > v12) )
          {
            v7 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 7);
          }
        }
        else
        {
          v12 = 0;
        }
        v13 = v12;
        if ( v12 <= v8 )
        {
          v13 = v8;
        }
        v6 = (unsigned int)(v6 + 1);
        v8 = v13;
      }
      while ( (unsigned int)v6 < (unsigned int)KeNumberProcessors_0 );
      v0 = v29;
    }
    byte_140FC043C[i] = v4;
    byte_140FC0444[i] = v7;
    v14 = KiComputeHgsScore(v5, v4);
    *(_WORD *)(v15 + 2 * i + 16516172) = v14;
    if ( v14 > v1 )
    {
      v1 = v14;
    }
    word_140FC045C[i] = KiComputeHgsScore(v8, v7);
  }
  byte_140FC046C = v2;
  v16 = 0LL;
  result = (unsigned int)KeNumberProcessors_0;
  for ( j = 0; (unsigned int)v16 < (unsigned int)KeNumberProcessors_0; j = v16 )
  {
    v18 = KiProcessorBlock[v16];
    v19 = 0LL;
    if ( *(_DWORD *)(v0 + 24) )
    {
      v20 = 0x140000000uLL;
      do
      {
        v21 = *(_QWORD *)(v18 + 35560);
        if ( v21 )
        {
          v22 = *(_BYTE *)(v21 + 4LL * (unsigned __int8)v19 + 6);
        }
        else
        {
          v22 = 0;
        }
        if ( v21 )
        {
          v23 = *(_BYTE *)(v21 + 4LL * (unsigned __int8)v19 + 7);
        }
        else
        {
          v23 = 0;
        }
        v24 = KiComputeHgsScore(v22, *(_BYTE *)(v20 + v19 + 16516156));
        *(_WORD *)(v18 + 2 * v25 + 34620) = v24;
        v27 = KiComputeHgsScore(v23, v26);
        *(_WORD *)(v18 + 2 * v28 + 34636) = v27;
        v19 = (unsigned int)(v28 + 1);
      }
      while ( (unsigned int)v19 < *(_DWORD *)(v0 + 24) );
      LODWORD(v16) = j;
    }
    result = (unsigned int)KeNumberProcessors_0;
    v16 = (unsigned int)(v16 + 1);
  }
  return result;
}
