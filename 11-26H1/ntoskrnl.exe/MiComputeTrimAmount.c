/*
 * XREFs of MiComputeTrimAmount
 * Callers:
 *     MiTrimAllWorkingSets
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeTrimAmount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rbp
  int v8; // edi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r11
  int v13; // edi
  unsigned __int64 result; // rax
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  char v17; // cl
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r9

  if ( *(_QWORD *)(a1 + 56) == *(_QWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a2 + 174));
  v5 = *(_QWORD *)(v4 + 22464);
  if ( v5 >= *(_QWORD *)(a1 + 48) && (*(_BYTE *)(a1 + 26) < 3u || *(_BYTE *)(a1 + 24)) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a2 + 152);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL);
  if ( v6 <= v7 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)(a2 + 184);
  if ( (v8 & 0x20) != 0 || (v8 & 0xF) != 0 || (*(_DWORD *)(a2 - 524) & 0x40) == 0 )
  {
    if ( v6 <= 0x19 )
    {
      return 0LL;
    }
    v9 = *(_QWORD *)(a2 + 120);
    v10 = 0LL;
    if ( v6 > v9 )
    {
      v10 = v6 - v9;
    }
    v6 = v10;
  }
  v11 = *(unsigned __int8 *)(a1 + 25);
  v12 = 0LL;
  v13 = v8 >> 16;
  if ( (unsigned __int8)v11 >= 8u )
  {
    return 0LL;
  }
  do
  {
    v15 = *(_QWORD *)(a2 + 8 * v11 + 56);
    v11 = (unsigned int)(v11 + 1);
    v12 += v15;
  }
  while ( (unsigned int)v11 < 8 );
  if ( !v12 )
  {
    return 0LL;
  }
  v16 = *(_BYTE *)(a1 + 24);
  if ( v16 <= 1u )
  {
    v17 = 3;
    if ( (_BYTE)v13 != 2 )
    {
      v17 = 1;
    }
    v18 = v12 >> v17;
    v19 = *(_QWORD *)(a1 + 72);
    if ( v19 >= v12 )
    {
      v20 = v12 * (100 * v12 / v19) / 0x64;
      if ( v18 < v20 )
      {
        v18 = v20;
      }
    }
    if ( v18 > v6 )
    {
      v18 = v6;
    }
    goto LABEL_22;
  }
  if ( v16 != 4 || v5 >= 0x72 )
  {
    if ( *(_QWORD *)(a1 + 16) <= *(_QWORD *)(a1 + 56) )
    {
      v18 = v12;
      if ( (_BYTE)v13 != 2 )
      {
        v21 = *(_QWORD *)(a1 + 64);
        v22 = *(_QWORD *)(a1 + 72);
        if ( v22 > v21 )
        {
          v18 = v12 / (v22 / v21);
        }
      }
      if ( v18 > v6 )
      {
        v18 = v6;
      }
      goto LABEL_22;
    }
    return 0LL;
  }
  v23 = *(_QWORD *)(a2 + 152);
  if ( v23 <= v7 )
  {
    return 0LL;
  }
  v18 = v23 - v7;
LABEL_22:
  result = *(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 16);
  ++*(_DWORD *)(v4 + 4LL * *(unsigned __int8 *)(a1 + 24) + 18752);
  if ( v18 <= result )
  {
    return v18;
  }
  return result;
}
