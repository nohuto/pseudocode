/*
 * XREFs of LZNT1CompressChunk
 * Callers:
 *     RtlCompressBufferLZNT1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 */

__int64 __fastcall LZNT1CompressChunk(
        __int64 a1,
        char *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        int *a6,
        __int64 a7)
{
  char v7; // r10
  _WORD *v8; // r11
  __int64 *v9; // r12
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  char *v12; // rdi
  __int64 v13; // r8
  char *v14; // r14
  char *v15; // rbx
  int v16; // r13d
  int v17; // ebp
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  char *v23; // rax
  char *v24; // rcx
  __int64 *v25; // rcx
  int v26; // r14d
  __int64 result; // rax
  unsigned int v28; // esi
  unsigned __int64 v29; // [rsp+20h] [rbp-58h]
  char *Src; // [rsp+88h] [rbp+10h]
  char v31; // [rsp+90h] [rbp+18h]

  Src = a2;
  v7 = 0;
  v31 = 0;
  v8 = a4;
  v9 = LZNT1Formats;
  v10 = a3;
  if ( (unsigned __int64)(a2 + 4096) < a3 )
  {
    v10 = (unsigned __int64)(a2 + 4096);
  }
  v11 = a5;
  v12 = (char *)(a4 + 1);
  v13 = a7;
  v14 = (char *)a4 + 3;
  if ( (unsigned __int64)a4 + 4095 < a5 )
  {
    v11 = (unsigned __int64)a4 + 4095;
  }
  v15 = a2;
  LOBYTE(v16) = 0;
  v29 = v11;
  LOBYTE(v17) = 0;
  *(_QWORD *)a7 = a2;
  *(_QWORD *)(a7 + 8) = v10;
  *(_DWORD *)(a7 + 16) = 4098;
  if ( (unsigned __int64)a2 >= v10 )
  {
LABEL_24:
    if ( (unsigned __int64)v12 >= v11 )
    {
      LODWORD(v14) = (_DWORD)v14 - 1;
    }
    else
    {
      *v12 = v17;
    }
    v26 = (_DWORD)v14 - (_DWORD)v8;
    *a6 = v26;
    result = 0LL;
    *v8 = (v26 - 3) & 0xFFF | 0xB000;
    if ( !v7 )
    {
      return 279LL;
    }
    return result;
  }
  while ( 1 )
  {
    if ( &a2[*((unsigned int *)v9 + 3)] < v15 )
    {
      do
      {
        v25 = v9;
        v9 = (__int64 *)((char *)v9 + 20);
        *(_DWORD *)(v13 + 16) = *((_DWORD *)v25 + 7);
      }
      while ( &a2[*((unsigned int *)v25 + 8)] < v15 );
      v11 = v29;
    }
    if ( (unsigned __int64)(v15 + 3) > v10 )
    {
      goto LABEL_10;
    }
    v18 = guard_dispatch_icall_no_overrides((__int64)v15, v13);
    v19 = v18;
    if ( !v18 )
    {
      v11 = v29;
      v7 = v31;
LABEL_10:
      if ( (unsigned __int64)v14 >= v11 )
      {
        goto LABEL_22;
      }
      v20 = 2LL;
      v7 |= *v15;
      *v14 = *v15;
      v21 = 1LL;
      v22 = 1LL;
      v31 = v7;
      v17 = (unsigned __int8)v17 & ~(1 << v16);
      goto LABEL_12;
    }
    if ( (unsigned __int64)(v14 + 1) >= v29 )
    {
      goto LABEL_21;
    }
    v7 = v31;
    v21 = 2LL;
    *(_WORD *)v14 = (v19 - 3) | (((_WORD)v15 - *(_WORD *)(a7 + 24) - 1) << *((_BYTE *)v9 + 16));
    v17 = (unsigned __int8)v17 | (1 << v16);
    v22 = v19;
    v20 = 3LL;
LABEL_12:
    v23 = &v14[v21];
    v15 += v22;
    v24 = v14;
    v14 = v23;
    v16 = ((_BYTE)v16 + 1) & 7;
    if ( v16 )
    {
      break;
    }
    if ( (unsigned __int64)v15 >= v10 )
    {
      goto LABEL_21;
    }
    *v12 = v17;
    v14 = &v24[v20];
    LOBYTE(v17) = 0;
    v12 = v23;
LABEL_15:
    a2 = Src;
    v13 = a7;
    v11 = v29;
  }
  if ( (unsigned __int64)v15 < v10 )
  {
    goto LABEL_15;
  }
LABEL_21:
  v11 = v29;
LABEL_22:
  if ( (unsigned __int64)v15 >= v10 )
  {
    v7 = v31;
    v8 = a4;
    goto LABEL_24;
  }
  v28 = v10 - (_DWORD)Src;
  if ( (unsigned __int64)a4 + v28 + 2 > a5 )
  {
    return 3221225507LL;
  }
  memmove(a4 + 1, Src, v28);
  *a6 = v28 + 2;
  *a4 = (v28 - 1) & 0xFFF | 0x3000;
  return 0LL;
}
