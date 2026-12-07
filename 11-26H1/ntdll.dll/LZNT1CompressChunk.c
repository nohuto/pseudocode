/*
 * XREFs of LZNT1CompressChunk
 * Callers:
 *     RtlCompressBufferLZNT1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 */

__int64 __fastcall LZNT1CompressChunk(
        __int64 (__fastcall *a1)(_BYTE *, __int64),
        _BYTE *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        int *a6,
        __int64 a7)
{
  unsigned __int64 v7; // r12
  _BYTE *v8; // r14
  _WORD *v10; // rbx
  char *v12; // rdx
  char v13; // r8
  __int64 (__fastcall *v15)(_BYTE *, __int64); // r11
  _BYTE *v16; // rdi
  char *v17; // rax
  __int64 v18; // r9
  int v19; // r10d
  int v20; // ebp
  int v21; // eax
  __int16 v22; // dx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  _WORD *v26; // rax
  _WORD *v27; // r9
  _BYTE *v28; // rax
  int v29; // ebx
  char *v31; // rcx
  unsigned int v32; // esi
  char v34; // [rsp+88h] [rbp+10h]
  char v35; // [rsp+90h] [rbp+18h]
  char *v36; // [rsp+98h] [rbp+20h]

  v7 = a5;
  v8 = a4 + 1;
  v10 = (_WORD *)((char *)a4 + 3);
  v12 = (char *)&LZNT1Formats;
  v13 = 0;
  v36 = (char *)&LZNT1Formats;
  v34 = 0;
  v15 = a1;
  v16 = a2;
  if ( (unsigned __int64)(a2 + 4096) < a3 )
  {
    a3 = (unsigned __int64)(a2 + 4096);
  }
  v17 = (char *)a4 + 4095;
  v18 = a7;
  if ( (unsigned __int64)v17 < a5 )
  {
    v7 = (unsigned __int64)v17;
  }
  LOBYTE(v19) = 0;
  LOBYTE(v20) = 0;
  v35 = 0;
  *(_QWORD *)a7 = a2;
  *(_QWORD *)(a7 + 8) = a3;
  *(_DWORD *)(a7 + 16) = 4098;
  if ( (unsigned __int64)a2 >= a3 )
  {
LABEL_14:
    if ( (unsigned __int64)v8 >= v7 )
    {
      LODWORD(v10) = (_DWORD)v10 - 1;
    }
    else
    {
      *v8 = v20;
    }
    v29 = (_DWORD)v10 - (_DWORD)a4;
    *a6 = v29;
    *a4 = (v29 - 3) & 0xFFF | 0xB000;
    return v13 == 0 ? 0x117 : 0;
  }
  while ( 1 )
  {
    if ( &a2[*((unsigned int *)v12 + 3)] < v16 )
    {
      do
      {
        v31 = v12;
        v12 += 20;
        *(_DWORD *)(v18 + 16) = *((_DWORD *)v31 + 7);
      }
      while ( &a2[*((unsigned int *)v31 + 8)] < v16 );
      v36 = v12;
    }
    if ( (unsigned __int64)(v16 + 3) <= a3 )
    {
      v21 = v15(v16, v18);
      if ( v21 )
      {
        if ( (unsigned __int64)v10 + 1 >= v7 )
        {
          goto LABEL_25;
        }
        LOBYTE(v19) = v35;
        v22 = (v21 - 3) | (((_WORD)v16 - *(_WORD *)(a7 + 24) - 1) << v36[16]);
        v23 = v21;
        v13 = v34;
        v24 = 2LL;
        *v10 = v22;
        v20 = (unsigned __int8)v20 | (1 << v35);
        v25 = 3LL;
        goto LABEL_11;
      }
      v13 = v34;
      LOBYTE(v19) = v35;
    }
    if ( (unsigned __int64)v10 >= v7 )
    {
      goto LABEL_25;
    }
    v23 = 1LL;
    v13 |= *v16;
    *(_BYTE *)v10 = *v16;
    v20 = (unsigned __int8)v20 & ~(1 << v19);
    v34 = v13;
    v24 = 1LL;
    v25 = 2LL;
LABEL_11:
    v26 = (_WORD *)((char *)v10 + v24);
    v16 += v23;
    v27 = v10;
    v19 = ((_BYTE)v19 + 1) & 7;
    v10 = v26;
    v35 = v19;
    if ( !v19 )
    {
      break;
    }
    v28 = v8;
    if ( (unsigned __int64)v16 >= a3 )
    {
      goto LABEL_13;
    }
LABEL_22:
    v12 = v36;
    v18 = a7;
    v15 = a1;
  }
  if ( (unsigned __int64)v16 < a3 )
  {
    *v8 = v20;
    v10 = (_WORD *)((char *)v27 + v25);
    LOBYTE(v20) = 0;
    v8 = v26;
    goto LABEL_22;
  }
LABEL_25:
  v28 = v8;
  if ( (unsigned __int64)v16 >= a3 )
  {
LABEL_13:
    v13 = v34;
    v8 = v28;
    goto LABEL_14;
  }
  v32 = a3 - (_DWORD)a2;
  if ( (unsigned __int64)a4 + v32 + 2 > a5 )
  {
    return 3221225507LL;
  }
  memmove(a4 + 1, a2, v32);
  *a6 = v32 + 2;
  *a4 = (v32 - 1) & 0xFFF | 0x3000;
  return 0LL;
}
