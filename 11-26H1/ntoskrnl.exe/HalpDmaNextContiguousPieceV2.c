/*
 * XREFs of HalpDmaNextContiguousPieceV2
 * Callers:
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaNextContiguousPiece
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpDmaNextContiguousPieceV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  int v6; // r10d
  int v9; // ebp
  char v10; // r15
  unsigned __int64 v11; // r8
  bool v12; // di
  __int64 v13; // r14
  __int64 *v14; // rsi
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  unsigned int v17; // edx
  unsigned __int64 *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // r10
  __int64 i; // r8
  int v23; // eax
  __int64 v24; // r11
  unsigned __int64 v25; // r12
  __int64 v26; // rsi
  __int64 *v27; // [rsp+30h] [rbp+8h]

  v6 = a4;
  v9 = 1;
  if ( *(_DWORD *)(a1 + 156) != 2 )
  {
    v23 = HalpCoreDmaAlignment;
    if ( *(_BYTE *)(a1 + 445) )
    {
      v23 = 1;
    }
    v9 = v23;
  }
  v10 = *(_BYTE *)(a1 + 153);
  v11 = *(_QWORD *)(a1 + 144) >> 12;
  v12 = !a5 && !*(_BYTE *)(a1 + 445);
  v13 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
  v14 = (__int64 *)(a2 + 48 + 8 * v13);
  v15 = 4096 - (a4 & 0xFFF);
  if ( *v14 > v11 || v12 && ((v9 - 1) & v6) != 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = v15;
    if ( v15 < a6 )
    {
      while ( 1 )
      {
        v25 = v14[1];
        v27 = v14 + 1;
        if ( v25 > v11 )
        {
          break;
        }
        v26 = *v14;
        if ( v26 + 1 == v25
          && (v26 & 0xFFFFFFFFFFF00000uLL) == (v25 & 0xFFFFFFFFFFF00000uLL)
          && (v10 == 1 || (v26 & 0xFFFFFFFFFFFFFFF0uLL) == (v25 & 0xFFFFFFFFFFFFFFF0uLL)) )
        {
          v14 = v27;
          v16 += 4096;
          if ( v16 < a6 )
          {
            continue;
          }
        }
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( v16 > a6 )
      {
        v16 = a6;
        if ( v12 && ((v9 - 1) & a6) != 0 )
        {
          v16 = a6 & 0xFFFFF000;
        }
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 442) || !a6 || v16 )
  {
    return v16;
  }
  v17 = v15;
  v18 = (unsigned __int64 *)(a2 + 56 + 8 * v13);
  if ( v15 < a6 )
  {
    while ( *v18 > v11 )
    {
      v17 += 4096;
      ++v18;
      if ( v17 >= a6 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    if ( v17 > a6 )
    {
      v17 = a6;
    }
  }
  v19 = *(_QWORD **)(a3 + 56);
  v20 = (_QWORD *)v19[1];
  for ( i = *v19 >> 12; v15 < v17; i = v24 )
  {
    v24 = *v20 >> 12;
    if ( v24 != i + 1
      || (i & 0xFFFFFFFFFFF00000uLL) != (v24 & 0xFFFFFFFFFFF00000uLL)
      || v10 != 1 && (i & 0xFFFFFFFFFFFFFFF0uLL) != (v24 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      break;
    }
    v20 = (_QWORD *)v20[1];
    v15 += 4096;
  }
  if ( v12 && v15 < 0x1000 && v17 < v15 << 12 && ((v17 - v15) & (v9 - 1)) != 0 )
  {
    v15 = v17;
  }
  if ( v15 <= v17 )
  {
    return v15;
  }
  return v17;
}
