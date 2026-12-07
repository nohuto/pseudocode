/*
 * XREFs of HalpDmaNextContiguousPieceV3
 * Callers:
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaNextContiguousPiece
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     HalpDmaGetAdapterCacheAlignment
 */

__int64 __fastcall HalpDmaNextContiguousPieceV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v9; // r14
  __int64 v10; // r11
  bool v11; // bp
  unsigned int v12; // r9d
  __int64 v13; // r15
  unsigned int v14; // r10d
  unsigned __int64 *v15; // rdi
  unsigned int v16; // r8d
  unsigned int v17; // edx
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // r11
  unsigned __int64 v20; // r8
  _QWORD *v21; // r11
  unsigned __int64 v22; // r8
  bool v23; // cc
  unsigned __int64 *v25; // r12
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rdi
  unsigned int v28; // esi
  unsigned __int64 v29; // r15
  int AdapterCacheAlignment; // eax
  unsigned __int64 v31; // r9
  int v32; // ecx
  char v33; // [rsp+70h] [rbp+8h]
  __int64 v36; // [rsp+88h] [rbp+20h]

  v6 = a2;
  v7 = *(_QWORD *)(a1 + 144);
  v33 = *(_BYTE *)(a1 + 153);
  v9 = v7 >> 12;
  v10 = a1;
  v11 = !a5 && !*(_BYTE *)(a1 + 445);
  v12 = a6;
  v13 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(v6 + 32)) >> 12);
  v14 = 4096 - (a4 & 0xFFF);
  v36 = v13;
  v15 = (unsigned __int64 *)(v6 + 48 + 8 * v13);
  if ( *v15 > v9 )
  {
    goto LABEL_5;
  }
  if ( v11 )
  {
    if ( (((unsigned int)HalpDmaGetAdapterCacheAlignment(a1, v7, a3, a6) - 1) & (unsigned int)a4) != 0 )
    {
LABEL_5:
      v16 = 0;
      goto LABEL_6;
    }
    v7 = *(_QWORD *)(v10 + 144);
  }
  v16 = v14;
  if ( v14 >= v12 )
  {
LABEL_32:
    if ( v16 > v12 )
    {
      v16 = v12;
      if ( v11 )
      {
        AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(v10, v7, v12);
        if ( ((AdapterCacheAlignment - 1) & v12) != 0 )
        {
          v16 &= 0xFFFFF000;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v25 = v15 + 1;
      v26 = v15[1];
      if ( v26 > v9 )
      {
        break;
      }
      v27 = *v15;
      if ( v27 + 1 != v26 )
      {
        goto LABEL_31;
      }
      v28 = v12 - v16;
      if ( v12 - v16 > 0x1000 )
      {
        v28 = 4096;
      }
      if ( ((v29 = v26 << 12, HalpDmaCvmConfiguration) || v7 < v29 + v28 - 1LL) && *(_DWORD *)(v10 + 520) != 3
        || !*(_BYTE *)(v10 + 445)
        && !a5
        && ((v32 = HalpDmaGetAdapterCacheAlignment(v10) - 1, (v32 & (unsigned int)v29) != 0) || (v32 & v28) != 0)
        || (v7 = -1048576LL, (v27 & 0xFFFFFFFFFFF00000uLL) != (v26 & 0xFFFFFFFFFFF00000uLL))
        || v33 != 1 && (v27 & 0xFFFFFFFFFFFFFFF0uLL) != (v26 & 0xFFFFFFFFFFFFFFF0uLL)
        || (v16 += 4096, v16 >= v12) )
      {
LABEL_31:
        v6 = a2;
        v13 = v36;
        goto LABEL_32;
      }
      v7 = *(_QWORD *)(v10 + 144);
      v15 = v25;
    }
    v6 = a2;
    v13 = v36;
  }
LABEL_6:
  if ( !*(_BYTE *)(v10 + 442) || !v12 || v16 )
  {
    return v16;
  }
  v17 = v14;
  v18 = (unsigned __int64 *)(v6 + 8 * (v13 + 7));
  if ( v14 < v12 )
  {
    while ( *v18 > v9 )
    {
      v17 += 4096;
      ++v18;
      if ( v17 >= v12 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    if ( v17 > v12 )
    {
      v17 = v12;
    }
  }
  v19 = *(unsigned __int64 **)(a3 + 56);
  if ( !v19 )
  {
    v14 = 0;
LABEL_41:
    v23 = v14 <= v17;
    goto LABEL_14;
  }
  v20 = *v19;
  v21 = (_QWORD *)v19[1];
  v22 = v20 >> 12;
  v23 = v14 <= v17;
  if ( v14 < v17 )
  {
    do
    {
      if ( !v21 )
      {
        break;
      }
      v31 = *v21 >> 12;
      if ( v31 != v22 + 1
        || (v22 & 0xFFFFFFFFFFF00000uLL) != (v31 & 0xFFFFFFFFFFF00000uLL)
        || v33 != 1 && (v22 & 0xFFFFFFFFFFFFFFF0uLL) != (v31 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        break;
      }
      v21 = (_QWORD *)v21[1];
      v14 += 4096;
      v22 = v31;
    }
    while ( v14 < v17 );
    goto LABEL_41;
  }
LABEL_14:
  if ( v23 )
  {
    return v14;
  }
  return v17;
}
