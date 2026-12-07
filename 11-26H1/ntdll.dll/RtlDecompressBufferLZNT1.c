/*
 * XREFs of RtlDecompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1DecompressChunk
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlDecompressBufferLZNT1(char *a1, int a2, __int16 *a3, unsigned int a4, int a5, int *a6)
{
  __int16 v8; // bx
  int v9; // ecx
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  int v12; // edi
  char *v13; // r12
  char *v14; // r14
  __int64 v15; // r9
  _BYTE *v16; // r8
  unsigned int v17; // ecx
  __int64 v18; // rcx
  size_t v19; // r8
  int *v20; // rax
  int v22; // [rsp+80h] [rbp+48h]
  int v23; // [rsp+88h] [rbp+50h] BYREF
  char *v24; // [rsp+90h] [rbp+58h]
  int v25; // [rsp+98h] [rbp+60h] BYREF

  v22 = (int)a1;
  if ( a4 < 2 )
  {
    *a6 = 0;
    return (unsigned int)-1073741246;
  }
  v8 = *a3;
  v9 = *a3 & 0xFFF;
  v23 = 0;
  v10 = (unsigned int)(v9 + 3);
  v11 = (unsigned __int64)a3 + a4;
  if ( (unsigned __int64)a3 + (unsigned int)v10 > v11 )
  {
LABEL_24:
    v20 = a6;
    goto LABEL_25;
  }
  v12 = 0;
  v13 = &a1[a2];
  v14 = a1;
  while ( 1 )
  {
    v24 = (char *)(unsigned int)v10;
    if ( v8 >= 0 )
    {
      if ( (unsigned int)v10 < 2 )
      {
        goto LABEL_24;
      }
      v18 = (unsigned int)(v10 - 2);
      v23 = v18;
      if ( &v14[(unsigned int)v18] > v13 )
      {
        v18 = (unsigned int)((_DWORD)v13 - (_DWORD)v14);
        v23 = (_DWORD)v13 - (_DWORD)v14;
      }
      if ( (unsigned __int64)a3 + v18 + 2 > v11 )
      {
        goto LABEL_24;
      }
      memmove(v14, a3 + 1, (unsigned int)v18);
LABEL_16:
      v17 = v23;
      goto LABEL_17;
    }
    v15 = (__int64)a3 + v10;
    v16 = a3 + 1;
    if ( !a5 )
    {
      v12 = LZNT1DecompressChunk(v14, v13, v16, v15, &v23);
      if ( v12 < 0 )
      {
LABEL_10:
        *a6 = v23;
        return (unsigned int)v12;
      }
      goto LABEL_16;
    }
    v25 = 0;
    v12 = LZNT1DecompressChunk(v14, v13, v16, v15, &v25);
    if ( v12 < 0 )
    {
      goto LABEL_10;
    }
    v17 = a5;
    v23 = a5;
LABEL_17:
    a3 = (__int16 *)((char *)a3 + (_QWORD)v24);
    v14 += v17;
    if ( v14 == v13 )
    {
      break;
    }
    if ( (unsigned __int64)a3 > v11 - 2 )
    {
      break;
    }
    v8 = *a3;
    if ( !*a3 )
    {
      break;
    }
    if ( v17 < 0x1000 )
    {
      v19 = (int)(4096 - v17);
      v24 = &v14[v19];
      if ( &v14[v19] >= v13 )
      {
        break;
      }
      memset_thunk_772440563353939046(v14, 0, v19);
      v14 = v24;
    }
    v10 = (v8 & 0xFFFu) + 3;
    if ( (unsigned __int64)a3 + v10 > v11 )
    {
      goto LABEL_24;
    }
  }
  v20 = a6;
  if ( (unsigned __int64)a3 <= v11 )
  {
    *a6 = (_DWORD)v14 - v22;
    return (unsigned int)v12;
  }
LABEL_25:
  *v20 = (int)a3;
  return (unsigned int)-1073741246;
}
