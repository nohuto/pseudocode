/*
 * XREFs of ReadStringDelimited_0
 * Callers:
 *     _input_s
 * Callees:
 *     ReadString_0
 */

__int64 __fastcall ReadStringDelimited_0(
        char a1,
        unsigned __int8 **a2,
        int *a3,
        _DWORD *a4,
        _WORD **a5,
        int a6,
        FILE *Stream,
        __int64 a8,
        _DWORD *a9)
{
  unsigned __int8 *v10; // r8
  char v13; // di
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int8 v18; // r9
  char v19; // al
  unsigned __int8 *v20; // r8
  unsigned __int8 v21; // r9
  unsigned __int64 v22; // rax
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // bl
  unsigned __int8 v25; // r11
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  int v28; // ecx
  int v30[4]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v31; // [rsp+60h] [rbp-48h]

  v10 = *a2;
  v13 = a1;
  *(_OWORD *)v30 = 0LL;
  *a2 = v10 + 1;
  v14 = v10[1] == 94;
  v31 = 0LL;
  if ( v14 )
  {
    v13 = a1 | 8;
    v15 = 3LL;
    v16 = 2LL;
    v17 = 2LL;
  }
  else
  {
    v16 = 1LL;
    v17 = 1LL;
    v15 = 2LL;
  }
  v18 = v10[v17];
  v19 = HIBYTE(v30[2]);
  if ( v18 == 93 )
  {
    v19 = 32;
  }
  else
  {
    v15 = v16;
  }
  v20 = &v10[v15];
  HIBYTE(v30[2]) = v19;
  if ( *v20 != 93 )
  {
    v21 = v18 != 93 ? 0 : 0x5D;
    do
    {
      v22 = *v20;
      if ( (_BYTE)v22 == 45 && v21 && (v23 = v20[1], v23 != 93) )
      {
        v24 = v20[1];
        v25 = v21;
        if ( v21 >= v23 )
        {
          v24 = v21;
          v25 = v20[1];
        }
        while ( v25 <= v24 )
        {
          *((_BYTE *)v30 + ((unsigned __int64)v25 >> 3)) |= 1 << (v25 & 7);
          ++v25;
        }
        v21 = 0;
        v26 = 2LL;
      }
      else
      {
        v21 = *v20;
        v27 = v22 >> 3;
        v28 = *((char *)v30 + (v22 >> 3)) | (1 << (v22 & 7));
        v26 = 1LL;
        *((_BYTE *)v30 + v27) = v28;
      }
      v20 += v26;
    }
    while ( *v20 != 93 );
  }
  *a2 = v20;
  return ReadString_0(v13, (__int64)v30, a3, a4, a5, a6, Stream, a8, a9);
}
