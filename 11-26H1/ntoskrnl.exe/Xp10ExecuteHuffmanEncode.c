/*
 * XREFs of Xp10ExecuteHuffmanEncode
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     RtlCopyBitMap
 *     Xp10BuildAndWriteHuffmanEncodings
 */

__int64 __fastcall Xp10ExecuteHuffmanEncode(
        __int64 a1,
        unsigned int *a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7)
{
  _WORD *v7; // rax
  int v8; // r15d
  __int64 v10; // rbx
  ULONG v13; // edi
  int v14; // r8d
  unsigned int *v15; // r12
  unsigned int *v16; // rcx
  int v17; // r13d
  __int64 result; // rax
  __int64 v19; // r9
  int v20; // r15d
  unsigned int v21; // r11d
  int v22; // ecx
  unsigned int *v23; // rax
  _DWORD *v24; // rax
  unsigned __int64 v25; // r10
  __int64 v26; // r12
  __int64 v27; // rdx
  unsigned int *v28; // r15
  unsigned int v29; // edi
  unsigned int v30; // r14d
  int v31; // ecx
  unsigned __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // r14d
  _BYTE *v36; // rdx
  unsigned __int16 *v37; // r13
  __int64 v38; // r15
  unsigned int v39; // r9d
  unsigned int v40; // edi
  int v41; // ecx
  _BYTE *v42; // r14
  __int64 v43; // rdx
  unsigned int v44; // edi
  __int64 v45; // rax
  _BYTE *v46; // rcx
  unsigned int v47; // r9d
  unsigned int v48; // edi
  int v49; // ecx
  _BYTE *v50; // rsi
  __int64 v51; // rax
  unsigned int v52; // edi
  __int64 v53; // rax
  _BYTE *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r14
  unsigned int v57; // r9d
  unsigned int v58; // edi
  int v59; // ecx
  _BYTE *v60; // rsi
  __int64 v61; // rax
  unsigned int v62; // edi
  __int64 v63; // rax
  _BYTE *v64; // rcx
  RTL_BITMAP Destination; // [rsp+40h] [rbp-20h] BYREF
  RTL_BITMAP Source; // [rsp+50h] [rbp-10h] BYREF
  unsigned int *v68; // [rsp+A8h] [rbp+48h]
  unsigned __int16 *v69; // [rsp+B8h] [rbp+58h] BYREF

  v68 = a2;
  v7 = *(_WORD **)a1;
  v8 = *(_DWORD *)(a1 + 24);
  v10 = a6;
  *(&Destination.SizeOfBitMap + 1) = 0;
  LOWORD(a2) = *v7;
  *(&Source.SizeOfBitMap + 1) = 0;
  v13 = *(_DWORD *)(a6 + 8);
  v14 = (unsigned __int8)a2 & 0x1F;
  v15 = (unsigned int *)(a1 + 5664);
  LODWORD(v69) = 0;
  LODWORD(v7) = (1 << ((unsigned __int8)a2 & 0x1F)) - ((unsigned __int8)a2 >> 5);
  _BitScanReverse((unsigned int *)&a2, (_DWORD)v7 - 246);
  v16 = (unsigned int *)(a1 + 5664);
  v17 = (_DWORD)a2 + 1;
  if ( (((_DWORD)v7 - 247) & ((_DWORD)v7 - 246)) == 0 )
  {
    v17 = (int)a2;
  }
  result = Xp10BuildAndWriteHuffmanEncodings(v16, a1 + 28, 16 * v14 + 320, a1, a1 + 28, a6, (unsigned int *)&v69);
  if ( (int)result >= 0 )
  {
    v20 = (_DWORD)v69 + v8;
    result = Xp10BuildAndWriteHuffmanEncodings(v15, a1 + 2844, v17 + 232, v19, a1 + 2844, v10, (unsigned int *)&v69);
    if ( (int)result >= 0 )
    {
      v21 = *(_DWORD *)(v10 + 12);
      v22 = v20 + (_DWORD)v69;
      if ( v20 + (int)v69 >= (unsigned int)(8 * a3) )
      {
        *(_DWORD *)(v10 + 8) = v13;
        if ( 8 * a3 + v13 <= v21 )
        {
          Source.Buffer = v68;
          v23 = *(unsigned int **)v10;
          Source.SizeOfBitMap = 8 * a3;
          Destination.Buffer = v23;
          Destination.SizeOfBitMap = v21;
          RtlCopyBitMap(&Source, &Destination, v13);
          v24 = a7;
          *(_DWORD *)(v10 + 8) += 8 * a3;
          *v24 = 0;
          *(_OWORD *)(a1 + 8) = 0LL;
          return 0LL;
        }
        return 3221225507LL;
      }
      *a7 = 1;
      if ( v13 + v22 > v21 )
      {
        return 3221225507LL;
      }
      v69 = (unsigned __int16 *)((char *)a4 + a5);
      if ( a4 >= v69 )
      {
        return 0LL;
      }
      while ( 1 )
      {
        v25 = *(unsigned int *)(v10 + 8);
        if ( (unsigned int)v25 >= v21 )
        {
          return *(_DWORD *)(v10 + 8) >= v21 ? 0xC0000023 : 0;
        }
        v26 = *a4;
        v27 = a1;
        v28 = *(unsigned int **)v10;
        v29 = *(_DWORD *)(a1 + 4 * v26 + 28) & 0x1F;
        if ( (unsigned int)v25 + v29 <= v21 || (v29 = v21 - v25, v21 != (_DWORD)v25) )
        {
          v30 = *(_DWORD *)(a1 + 4 * v26 + 28) >> 5;
          v31 = *(_DWORD *)(v10 + 8) & 7;
          v32 = v25 >> 3;
          v33 = (unsigned int)(8 - v31);
          if ( 8 - v31 >= v29 )
          {
            v33 = v29;
          }
          *((_BYTE *)v28 + v32) |= ((unsigned __int8)v30 & (unsigned __int8)byte_1400375E0[4 * v33]) << v31;
          v34 = v29 - (unsigned int)v33;
          v35 = v30 >> (8 - v31);
          v36 = (char *)v28 + v32 + 1;
          while ( (unsigned int)v34 >= 8 )
          {
            *v36 = v35;
            v34 = (unsigned int)(v34 - 8);
            v35 >>= 8;
            ++v36;
          }
          if ( (_DWORD)v34 )
          {
            *v36 |= (unsigned __int8)v35 & byte_1400375E0[4 * v34];
          }
          v27 = a1;
          LODWORD(v25) = v29 + v25;
          *(_DWORD *)(v10 + 8) = v25;
        }
        if ( (unsigned __int16)v26 >= 0x100u )
        {
          break;
        }
        ++a4;
LABEL_64:
        if ( a4 >= v69 )
        {
          return 0LL;
        }
      }
      v37 = a4;
      if ( (v26 & 0xF) == 0xF )
      {
        v38 = *((unsigned __int8 *)a4 + 2);
        v39 = *(_DWORD *)(v27 + 4 * v38 + 2844) & 0x1F;
        if ( (unsigned int)v25 + v39 <= v21 || (v39 = v21 - v25, v21 != (_DWORD)v25) )
        {
          v40 = *(_DWORD *)(v27 + 4 * v38 + 2844) >> 5;
          v41 = v25 & 7;
          v42 = (_BYTE *)(*(_QWORD *)v10 + ((unsigned __int64)(unsigned int)v25 >> 3));
          v43 = (unsigned int)(8 - v41);
          if ( 8 - v41 >= v39 )
          {
            v43 = v39;
          }
          *v42 |= ((unsigned __int8)v40 & (unsigned __int8)byte_1400375E0[4 * v43]) << v41;
          v44 = v40 >> (8 - v41);
          v45 = v39 - (unsigned int)v43;
          v46 = v42 + 1;
          if ( (unsigned int)v45 >= 8 )
          {
            do
            {
              *v46 = v44;
              v42 = v46;
              v44 >>= 8;
              ++v46;
              v45 = (unsigned int)(v45 - 8);
            }
            while ( (unsigned int)v45 >= 8 );
            LODWORD(v25) = *(_DWORD *)(v10 + 8);
          }
          if ( (_DWORD)v45 )
          {
            v42[1] |= (unsigned __int8)v44 & byte_1400375E0[4 * v45];
          }
          LODWORD(v25) = v39 + v25;
          *(_DWORD *)(v10 + 8) = v25;
        }
        if ( (unsigned __int8)v38 > 0xE8u )
        {
          if ( (int)v25 + (int)v38 - 232 <= v21 )
          {
            v47 = v38 - 232;
          }
          else
          {
            v47 = v21 - v25;
            if ( v21 == (_DWORD)v25 )
            {
              v28 = *(unsigned int **)v10;
LABEL_47:
              v55 = 7LL;
              v56 = 11LL;
              goto LABEL_50;
            }
          }
          v48 = *(_DWORD *)((char *)a4 + 3);
          v28 = *(unsigned int **)v10;
          v49 = v25 & 7;
          v50 = (_BYTE *)(*(_QWORD *)v10 + ((unsigned __int64)(unsigned int)v25 >> 3));
          v51 = (unsigned int)(8 - v49);
          if ( 8 - v49 >= v47 )
          {
            v51 = v47;
          }
          *v50 |= ((unsigned __int8)v48 & (unsigned __int8)byte_1400375E0[4 * v51]) << v49;
          v52 = v48 >> (8 - v49);
          v53 = v47 - (unsigned int)v51;
          v54 = v50 + 1;
          if ( (unsigned int)v53 >= 8 )
          {
            do
            {
              *v54 = v52;
              v50 = v54;
              v52 >>= 8;
              ++v54;
              v53 = (unsigned int)(v53 - 8);
            }
            while ( (unsigned int)v53 >= 8 );
            LODWORD(v25) = *(_DWORD *)(v10 + 8);
          }
          if ( (_DWORD)v53 )
          {
            v50[1] |= (unsigned __int8)v52 & byte_1400375E0[4 * v53];
          }
          LODWORD(v25) = v47 + v25;
          *(_DWORD *)(v10 + 8) = v25;
          goto LABEL_47;
        }
        v28 = *(unsigned int **)v10;
        v55 = 3LL;
        v56 = 7LL;
      }
      else
      {
        v55 = 2LL;
        v56 = 6LL;
      }
LABEL_50:
      a4 = (unsigned __int16 *)((char *)v37 + v55);
      if ( (unsigned __int16)v26 > 0x14Fu )
      {
        v57 = ((int)v26 - 320) / 16;
        if ( (unsigned int)v25 + v57 <= v21 || (v57 = v21 - v25, v21 != (_DWORD)v25) )
        {
          v58 = *(_DWORD *)a4;
          v59 = v25 & 7;
          v60 = (char *)v28 + ((unsigned __int64)(unsigned int)v25 >> 3);
          v61 = (unsigned int)(8 - v59);
          if ( 8 - v59 >= v57 )
          {
            v61 = v57;
          }
          *v60 |= ((unsigned __int8)v58 & (unsigned __int8)byte_1400375E0[4 * v61]) << v59;
          v62 = v58 >> (8 - v59);
          v63 = v57 - (unsigned int)v61;
          v64 = v60 + 1;
          if ( (unsigned int)v63 >= 8 )
          {
            do
            {
              *v64 = v62;
              v60 = v64;
              v62 >>= 8;
              ++v64;
              v63 = (unsigned int)(v63 - 8);
            }
            while ( (unsigned int)v63 >= 8 );
            LODWORD(v25) = *(_DWORD *)(v10 + 8);
          }
          if ( (_DWORD)v63 )
          {
            v60[1] |= (unsigned __int8)v62 & byte_1400375E0[4 * v63];
          }
          *(_DWORD *)(v10 + 8) = v25 + v57;
        }
        a4 = (unsigned __int16 *)((char *)v37 + v56);
      }
      goto LABEL_64;
    }
  }
  return result;
}
