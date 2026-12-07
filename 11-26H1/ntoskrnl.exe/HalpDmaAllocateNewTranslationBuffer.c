/*
 * XREFs of HalpDmaAllocateNewTranslationBuffer
 * Callers:
 *     HalpDmaGetTranslationEntries
 * Callees:
 *     HalpDmaAllocateScatterPagesFromContiguousPool
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaReturnPageToOwner
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpDmaAllocateNewTranslationBuffer(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rdi
  char v7; // r12
  LONGLONG *v8; // rsi
  int v9; // r15d
  _QWORD *v10; // r13
  unsigned int v12; // esi
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  PHYSICAL_ADDRESS *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  LONGLONG v21; // rcx
  LONGLONG *v22; // rbx
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  int v24; // [rsp+80h] [rbp+18h]
  PHYSICAL_ADDRESS *v25; // [rsp+88h] [rbp+20h]

  v2 = *(_BYTE *)(a1 + 152) == 0;
  v4 = a1;
  v23 = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 160);
  }
  v6 = HalpMmAllocCtxAlloc(a1, 24LL);
  if ( !v6 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  v12 = 72 * a2;
  if ( 72 * a2 >= 0x1000 )
  {
    v13 = (v12 + 4095) & 0xFFFFF000;
  }
  else
  {
    v13 = 4096;
  }
  v14 = HalpMmAllocCtxAlloc(v5, v13);
  if ( v14 )
  {
LABEL_11:
    *(_QWORD *)(v6 + 16) = v14;
    *(_QWORD *)v6 = 0LL;
    *(_DWORD *)(v6 + 8) = v13 / 0x48;
    return v6;
  }
  v7 = 1;
  if ( v12 < 0x1000 )
  {
    v14 = HalpMmAllocCtxAlloc(v5, v12);
    if ( v14 )
    {
      v13 = 72 * a2;
      goto LABEL_11;
    }
  }
LABEL_5:
  v8 = 0LL;
  v9 = 0;
  v25 = 0LL;
  v10 = 0LL;
  while ( a2 )
  {
    v16 = (PHYSICAL_ADDRESS *)HalpDmaAllocateScatterPagesFromScatterPool(v5, v4, 1u, 1, 0, &v23);
    if ( !v16 )
    {
      LOBYTE(v17) = 1;
      v16 = (PHYSICAL_ADDRESS *)HalpDmaAllocateScatterPagesFromContiguousPool(v15, v4, 1LL, v17, 0, &v23);
      if ( !v16 )
      {
LABEL_34:
        while ( v9 )
        {
          v21 = v8[6];
          if ( (v21 & 0x10) != 0 )
          {
            MiUnmapContiguousMemory(v21 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL, 1);
            v8[6] &= 0xFEF;
          }
          v22 = (LONGLONG *)v8[1];
          HalpDmaReturnPageToOwner(0LL, v4, v8);
          v8 = v22;
          --v9;
        }
        if ( v7 )
        {
          HalpMmAllocCtxFree(v18, v6);
        }
        return 0LL;
      }
    }
    v24 = v9;
    if ( v8 )
    {
      v25[1].QuadPart = (LONGLONG)v16;
    }
    else
    {
      v8 = (LONGLONG *)v16;
    }
    ++v9;
    v19 = v16[6].QuadPart & 0xFFFFFFFFFFFFF000uLL;
    if ( !v19 )
    {
      v20 = (unsigned __int64)MmMapIoSpaceEx(*v16, 0x1000uLL, 4u);
      v19 = v20;
      if ( !v20 )
      {
        goto LABEL_34;
      }
      v16[6].QuadPart |= 0x10uLL;
      v16[6].QuadPart = v20 | v16[6].LowPart & 0xFFF;
    }
    v25 = v16;
    if ( v24 || !v7 )
    {
      if ( v6 )
      {
        *v10 = v19;
      }
      else
      {
        v6 = v19;
      }
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)(v19 + 16) = v19 + 24;
      v10 = (_QWORD *)v19;
      *(_DWORD *)(v19 + 8) = 56;
    }
    else
    {
      *(_QWORD *)v6 = 0LL;
      v10 = (_QWORD *)v6;
      *(_QWORD *)(v6 + 16) = v19;
      *(_DWORD *)(v6 + 8) = 56;
    }
    v5 = a2 - 56;
    if ( a2 <= 0x38 )
    {
      v5 = 0LL;
    }
    a2 = v5;
  }
  return v6;
}
