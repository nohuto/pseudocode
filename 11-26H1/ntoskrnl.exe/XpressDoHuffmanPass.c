/*
 * XREFs of XpressDoHuffmanPass
 * Callers:
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 * Callees:
 *     <none>
 */

_BYTE *__fastcall XpressDoHuffmanPass(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  __int128 *v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm0
  _WORD *v12; // r15
  __int16 v13; // r8
  _WORD *v14; // r13
  _BYTE *v15; // r14
  unsigned __int64 v16; // r9
  int v17; // ecx
  int v18; // eax
  unsigned __int8 *v19; // rbp
  _BYTE *v20; // r15
  __int64 v21; // r11
  _BYTE *v22; // r10
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // di
  unsigned __int64 v25; // rbx
  __int16 v26; // r8
  unsigned __int16 v27; // dx
  unsigned __int64 v28; // rcx
  __int16 v29; // bx
  __int16 v30; // r8
  __int64 v31; // rdi
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // bx
  char v34; // cl
  _WORD *v35; // r15
  unsigned __int64 v37; // rcx
  unsigned __int16 v38; // dx
  __int16 v39; // dx
  __int16 v40; // r8
  __int16 v41; // dx
  char v42; // cl
  _WORD *v43; // [rsp+48h] [rbp+8h]

  v7 = (__int128 *)(a1 + 31264);
  v8 = 2LL;
  v10 = a4;
  do
  {
    v10 += 128LL;
    v11 = *v7;
    v7 += 8;
    *(_OWORD *)(v10 - 128) = v11;
    *(_OWORD *)(v10 - 112) = *(v7 - 7);
    *(_OWORD *)(v10 - 96) = *(v7 - 6);
    *(_OWORD *)(v10 - 80) = *(v7 - 5);
    *(_OWORD *)(v10 - 64) = *(v7 - 4);
    *(_OWORD *)(v10 - 48) = *(v7 - 3);
    *(_OWORD *)(v10 - 32) = *(v7 - 2);
    *(_OWORD *)(v10 - 16) = *(v7 - 1);
    --v8;
  }
  while ( v8 );
  v12 = (_WORD *)(a4 + 258);
  v13 = 0;
  v14 = (_WORD *)(a4 + 256);
  v43 = (_WORD *)(a4 + 258);
  v15 = (_BYTE *)(a4 + 260);
  v16 = 16LL;
  while ( 1 )
  {
    v17 = *(_DWORD *)a2;
    a2 += 4;
    v18 = (2 * v17) | 1;
    if ( v17 < 0 )
    {
      break;
    }
    while ( 1 )
    {
      v31 = *a2++;
      v32 = *(unsigned __int16 *)(a1 + 4 * v31);
      v33 = *(_WORD *)(a1 + 4 * v31 + 2);
      if ( v16 < v32 )
      {
        v43 = v15;
        v29 = v33 >> (v32 - v16);
        v30 = v13 << v16;
        v16 = v16 - v32 + 16;
        *v14 = v30 | v29;
        v15 += 2;
        v13 = *(_WORD *)(a1 + 4 * v31 + 2);
        v14 = v12;
      }
      else
      {
        v16 -= v32;
        v13 = v33 | (v13 << v32);
      }
LABEL_16:
      if ( v18 < 0 )
      {
        break;
      }
      v12 = v43;
      v18 *= 2;
    }
    if ( 2 * v18 )
    {
      v18 *= 2;
      break;
    }
    v12 = v43;
  }
  if ( (unsigned __int64)a2 < a3 )
  {
    v19 = a2;
    v20 = a2;
    _mm_lfence();
    v21 = *a2;
    v22 = a2 + 1;
    v23 = *(unsigned __int16 *)(a1 + 4 * v21 + 1024);
    v24 = *(_WORD *)(a1 + 4 * v21 + 1026);
    v25 = v16 - v23;
    if ( v16 < v23 )
    {
      *v14 = (v13 << v16) | (v24 >> (v23 - v16));
      v14 = v43;
      v26 = *(_WORD *)(a1 + 4 * v21 + 1026);
      v43 = v15;
      v15 += 2;
      v25 += 16LL;
    }
    else
    {
      v26 = v24 | (v13 << v23);
    }
    if ( (v21 & 0xF) == 0xF )
    {
      v34 = *v22;
      v22 = v19 + 2;
      *v15 = v34;
      if ( v34 == -1 )
      {
        v41 = *(_WORD *)v22;
        v22 = v19 + 4;
        v15[1] = v41;
        v15[2] = v20[3];
        if ( v41 )
        {
          v15 += 3;
        }
        else
        {
          v42 = *v22;
          v22 = v19 + 8;
          v15[3] = v42;
          v15[4] = v20[5];
          v15[5] = v20[6];
          v15[6] = v20[7];
          v15 += 7;
        }
      }
      else
      {
        ++v15;
      }
    }
    v27 = *(_WORD *)v22;
    v28 = (unsigned __int8)v21 >> 4;
    v16 = v25 - v28;
    if ( v25 < v28 )
    {
      *v14 = (v26 << v25) | (v27 >> (v28 - v25));
      v14 = v43;
      v13 = *(_WORD *)v22;
      v43 = v15;
      v15 += 2;
      v16 += 16LL;
    }
    else
    {
      v13 = v27 | (v26 << v28);
    }
    a2 = v22 + 2;
    goto LABEL_16;
  }
  if ( a5 )
  {
    v37 = *(unsigned __int16 *)(a1 + 1024);
    v38 = *(_WORD *)(a1 + 1026);
    if ( v16 < v37 )
    {
      v35 = v15;
      v39 = v38 >> (v37 - v16);
      v40 = v13 << v16;
      LOBYTE(v16) = v16 - v37 + 16;
      *v14 = v40 | v39;
      v15 += 2;
      v14 = v43;
      v13 = *(_WORD *)(a1 + 1026);
      goto LABEL_27;
    }
    LOBYTE(v16) = v16 - v37;
    v13 = v38 | (v13 << v37);
  }
  v35 = v43;
LABEL_27:
  *v14 = v13 << v16;
  *v35 = 0;
  return v15;
}
