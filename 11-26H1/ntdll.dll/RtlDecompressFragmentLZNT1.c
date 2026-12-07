/*
 * XREFs of RtlDecompressFragmentLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1DecompressChunk
 *     memmove
 */

__int64 __fastcall RtlDecompressFragmentLZNT1(
        _BYTE *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7,
        _BYTE *a8)
{
  __int64 v9; // r12
  _BYTE *v10; // r8
  unsigned int v11; // r14d
  unsigned __int64 v12; // r13
  __int16 v13; // ax
  unsigned int v14; // eax
  __int16 *v15; // rcx
  __int16 v16; // dx
  int v17; // ebx
  __int64 v18; // r15
  _BYTE *v19; // r10
  _BYTE *v20; // rcx
  _BYTE *v21; // rsi
  _BYTE *v22; // r11
  __int64 v23; // rax
  unsigned int v24; // r14d
  _BYTE *v25; // r8
  unsigned int v26; // eax
  _BYTE *v27; // rdx
  void *v28; // rcx
  size_t v29; // r8
  _BYTE *v31; // [rsp+30h] [rbp-18h]
  _BYTE *i; // [rsp+38h] [rbp-10h]
  unsigned int v34; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int64 v35; // [rsp+A0h] [rbp+58h] BYREF
  int v36; // [rsp+A8h] [rbp+60h] BYREF

  v9 = a2;
  v10 = a1;
  v34 = 0;
  if ( a4 < 2 )
  {
    *a7 = 0;
    return (unsigned int)-1073741246;
  }
  v11 = a5;
  v36 = 4096;
  v12 = a4 + a3;
  v13 = *(_WORD *)a3;
  if ( a5 < 0x1000 )
  {
    v16 = *(_WORD *)a3;
  }
  else
  {
    v14 = (v13 & 0xFFF) + 3;
    do
    {
      v15 = (__int16 *)(a3 + v14);
      if ( (unsigned __int64)v15 > v12 )
      {
        goto LABEL_38;
      }
      v35 = a3 + v14;
      if ( (unsigned __int64)v15 > v12 - 2 || (v16 = *v15) == 0 )
      {
        v17 = 0;
        *a7 = 0;
        return (unsigned int)v17;
      }
      v36 = 4096;
      v11 -= 4096;
      v14 = (v16 & 0xFFF) + 3;
      a3 = (unsigned __int64)v15;
    }
    while ( v11 >= 0x1000 );
    v10 = a1;
    v13 = v16;
  }
  v18 = (v13 & 0xFFFu) + 3;
  if ( a3 + v18 > v12 )
  {
LABEL_38:
    *a7 = a3;
    return (unsigned int)-1073741246;
  }
  v19 = a8;
  v20 = &v10[v9];
  v17 = 0;
  v31 = &v10[v9];
  v21 = v10;
  v22 = a8 + 4096;
  for ( i = a8 + 4096; ; v22 = i )
  {
    v23 = 4096 - v11;
    if ( (unsigned int)v23 >= (unsigned int)v9 )
    {
      v23 = (unsigned int)v9;
    }
    v34 = v23;
    if ( v16 >= 0 )
    {
      v29 = (unsigned int)v23;
      if ( a3 + v11 + v23 + 2 > v12 )
      {
        goto LABEL_38;
      }
      v28 = v21;
      v27 = (_BYTE *)(a3 + v11 + 2LL);
      goto LABEL_30;
    }
    if ( v11 || (_DWORD)v23 != 4096 )
    {
      break;
    }
    v24 = a6;
    v25 = (_BYTE *)(a3 + 2);
    if ( a6 )
    {
      LODWORD(v35) = 0;
      v17 = LZNT1DecompressChunk(v21, v20, v25, v18 + a3, &v35);
      if ( v17 < 0 )
      {
        goto LABEL_23;
      }
      v34 = v24;
    }
    else
    {
      v17 = LZNT1DecompressChunk(v21, v20, v25, v18 + a3, &v34);
      if ( v17 < 0 )
      {
LABEL_23:
        v26 = v34;
LABEL_24:
        *a7 = v26;
        return (unsigned int)v17;
      }
    }
LABEL_31:
    v21 += v34;
    LODWORD(v9) = v9 - v34;
    if ( !(_DWORD)v9 )
    {
      goto LABEL_37;
    }
    a3 += (unsigned int)v18;
    if ( a3 > v12 - 2 )
    {
      goto LABEL_37;
    }
    v16 = *(_WORD *)a3;
    if ( !*(_WORD *)a3 )
    {
      goto LABEL_37;
    }
    v36 = 4096;
    v11 = 0;
    v18 = (v16 & 0xFFFu) + 3;
    if ( a3 + v18 > v12 )
    {
      goto LABEL_38;
    }
    v20 = v31;
    v19 = a8;
  }
  v17 = LZNT1DecompressChunk(v19, v22, (_BYTE *)(a3 + 2), a3 + (unsigned int)v18, &v36);
  v26 = v36;
  if ( v17 < 0 )
  {
    goto LABEL_24;
  }
  v27 = &a8[v11];
  v28 = v21;
  if ( v36 - v11 >= v34 )
  {
    v29 = v34;
LABEL_30:
    memmove(v28, v27, v29);
    goto LABEL_31;
  }
  memmove(v21, v27, v36 - v11);
  LODWORD(v21) = v36 - v11 + (_DWORD)v21;
LABEL_37:
  *a7 = (_DWORD)v21 - (_DWORD)a1;
  return (unsigned int)v17;
}
