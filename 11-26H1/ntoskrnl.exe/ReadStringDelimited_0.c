/*
 * XREFs of ReadStringDelimited_0
 * Callers:
 *     _winput_s
 * Callees:
 *     _alloca_probe
 *     memset_0
 *     ReadString_0
 */

__int64 __fastcall ReadStringDelimited_0(
        char a1,
        unsigned __int16 **a2,
        wint_t *a3,
        _DWORD *a4,
        void **a5,
        int a6,
        FILE *File,
        unsigned __int64 Src,
        _DWORD *a9)
{
  int v9; // eax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int16 v19; // r11
  char v20; // al
  unsigned __int16 *v21; // r9
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // r11
  __int64 v25; // rax
  _BYTE v27[11]; // [rsp+50h] [rbp-2038h] BYREF
  char v28; // [rsp+5Bh] [rbp-202Dh]

  memset_0(v27, 0, (unsigned int)(v9 - 80));
  v14 = *a2;
  v15 = *a2 + 1;
  *a2 = v15;
  if ( *v15 == 94 )
  {
    a1 |= 8u;
    v16 = 6LL;
    v17 = 4LL;
    v18 = 2LL;
  }
  else
  {
    v17 = 2LL;
    v18 = 1LL;
    v16 = 4LL;
  }
  v19 = v14[v18];
  v20 = v28;
  if ( v19 == 93 )
  {
    v20 = 32;
  }
  else
  {
    v16 = v17;
  }
  v28 = v20;
  v21 = (unsigned __int16 *)((char *)v14 + v16);
  if ( *(unsigned __int16 *)((char *)v14 + v16) != 93 )
  {
    v22 = 93;
    if ( v19 != 93 )
    {
      v22 = 0;
    }
    do
    {
      if ( *v21 == 45 && v22 && (v23 = v21[1], v23 != 93) )
      {
        v24 = v21[1];
        if ( v22 >= v23 )
        {
          v24 = v22;
          v22 = v21[1];
        }
        while ( v22 <= v24 )
        {
          v27[(unsigned __int64)v22 >> 3] |= 1 << (v22 & 7);
          ++v22;
        }
        v22 = 0;
        v25 = 4LL;
      }
      else
      {
        v22 = *v21;
        v27[(unsigned __int64)*v21 >> 3] |= 1 << (*v21 & 7);
        v25 = 2LL;
      }
      v21 = (unsigned __int16 *)((char *)v21 + v25);
    }
    while ( *v21 != 93 );
  }
  *a2 = v21;
  return ReadString_0(a1, (__int64)v27, a3, a4, a5, a6, File, Src, a9);
}
