/*
 * XREFs of ReadStringDelimited
 * Callers:
 *     _input_l
 * Callees:
 *     ReadString
 */

__int64 __fastcall ReadStringDelimited(
        char a1,
        unsigned __int8 **a2,
        int *a3,
        _DWORD *a4,
        _QWORD *SrcCh,
        int a6,
        FILE *Stream,
        _DWORD *a8)
{
  unsigned __int8 *v9; // r8
  char v12; // di
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int8 v16; // r9
  char v17; // al
  unsigned __int8 *v18; // r8
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // bl
  unsigned __int8 v22; // r11
  __int64 v23; // rax
  int v25[4]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v26; // [rsp+50h] [rbp-38h]

  v9 = *a2;
  *(_OWORD *)v25 = 0LL;
  v26 = 0LL;
  v12 = a1;
  *a2 = v9 + 1;
  if ( v9[1] == 94 )
  {
    v12 = a1 | 8;
    v13 = 3LL;
    v14 = 2LL;
    v15 = 2LL;
  }
  else
  {
    v14 = 1LL;
    v15 = 1LL;
    v13 = 2LL;
  }
  v16 = v9[v15];
  v17 = HIBYTE(v25[2]);
  if ( v16 == 93 )
  {
    v17 = 32;
  }
  else
  {
    v13 = v14;
  }
  v18 = &v9[v13];
  HIBYTE(v25[2]) = v17;
  if ( *v18 != 93 )
  {
    v19 = v16 != 93 ? 0 : 0x5D;
    do
    {
      if ( *v18 == 45 && v19 && (v20 = v18[1], v20 != 93) )
      {
        v21 = v18[1];
        v22 = v19;
        if ( v19 >= v20 )
        {
          v21 = v19;
          v22 = v18[1];
        }
        while ( v22 <= v21 )
        {
          *((_BYTE *)v25 + ((unsigned __int64)v22 >> 3)) |= 1 << (v22 & 7);
          ++v22;
        }
        v19 = 0;
        v23 = 2LL;
      }
      else
      {
        v19 = *v18;
        v23 = 1LL;
        *((_BYTE *)v25 + ((unsigned __int64)*v18 >> 3)) |= 1 << (*v18 & 7);
      }
      v18 += v23;
    }
    while ( *v18 != 93 );
  }
  *a2 = v18;
  return ReadString(v12, (__int64)v25, a3, a4, SrcCh, a6, Stream, a8);
}
