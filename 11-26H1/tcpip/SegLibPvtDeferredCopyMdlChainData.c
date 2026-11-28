/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData @ 0x1400704A4
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(
        __int64 a1,
        struct _MDL *a2,
        __int64 a3,
        unsigned int a4,
        char *a5)
{
  unsigned int v5; // r15d
  unsigned int v6; // esi
  struct _MDL *v7; // rdi
  unsigned int ByteCount; // eax
  char *MappedSystemVa; // rax
  unsigned int v12; // ecx
  char *v13; // rbp
  unsigned int v14; // r14d
  __int64 v15; // rcx
  __int64 *v16; // rsi
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // r12d
  char v21; // al
  __int64 v23; // r8
  __int64 v24; // rax
  _DWORD *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  volatile signed __int32 *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r8

  v5 = a4;
  v6 = a3;
  v7 = a2;
  if ( !a4 )
    return 0LL;
  if ( a2 )
  {
    do
    {
      ByteCount = v7->ByteCount;
      if ( ByteCount > v6 )
        break;
      v7 = v7->Next;
      v6 -= ByteCount;
    }
    while ( v7 );
  }
  if ( (v7->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v7->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( MappedSystemVa )
  {
    v12 = v7->ByteCount - v6;
    v13 = &MappedSystemVa[v6];
    while ( 1 )
    {
      v14 = v5;
      if ( v12 <= v5 )
        v14 = v12;
      if ( !a1 )
      {
LABEL_32:
        memmove(a5, v13, v14);
        goto LABEL_16;
      }
      v15 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v15 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v23 = *(unsigned int *)(a1 + 12);
        v24 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v23 != -1 )
        {
          a2 = *(struct _MDL **)(v15 + 24);
          if ( a2 )
            v24 = (__int64)a2 + 20 * v23;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v24 + 16), 1u);
      }
      v16 = (__int64 *)(a1 + 80);
      v17 = *(_QWORD *)(a1 + 80);
      v18 = *(_DWORD *)(v17 + 4);
      if ( v18 )
        break;
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(a2) = 1;
        BLFlushBatchOpContextEx(a1, a2, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
        goto LABEL_32;
      (*(void (**)(void))(*v16 + 32))();
      memmove(a5, v13, v14);
      (*(void (**)(void))(*v16 + 40))();
LABEL_16:
      v5 -= v14;
      if ( !v5 )
        return 0LL;
      v7 = v7->Next;
      if ( (v7->MdlFlags & 5) != 0 )
        v13 = (char *)v7->MappedSystemVa;
      else
        v13 = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !v13 )
        goto LABEL_26;
      v12 = v7->ByteCount;
      a5 += v14;
    }
    v19 = *(_QWORD *)(a1 + 32);
    v20 = *(_DWORD *)(v19 + 8);
    if ( v20 >= *(_DWORD *)(v19 + 12) )
    {
      v20 = 0;
      if ( *(_DWORD *)(a1 + 16) < v18 )
      {
        v25 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v17 + 64));
        v19 = (__int64)v25;
        if ( v25 )
        {
          *(_QWORD *)v25 = 0LL;
          v25[2] = 0;
          v29 = *(_DWORD *)(*v16 + 8);
          *((_QWORD *)v25 + 2) = v25 + 6;
          v25[3] = v29;
          **(_QWORD **)(a1 + 32) = v25;
          v30 = *v16;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v25;
          if ( *(_BYTE *)(v30 + 1) == 1 )
          {
            v31 = *(unsigned int *)(a1 + 12);
            v32 = 0LL;
            if ( (_DWORD)v31 != -1 )
            {
              v33 = *(_QWORD *)(v30 + 24);
              if ( v33 )
                v32 = v33 + 20 * v31;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v32 + 12), 1u);
            v34 = *(unsigned int *)(a1 + 12);
            v35 = 0LL;
            if ( (_DWORD)v34 != -1 )
            {
              v36 = *(_QWORD *)(*v16 + 24);
              if ( v36 )
                v35 = (volatile signed __int32 *)(v36 + 20 * v34);
            }
            _InterlockedAdd(v35, 1u);
          }
          goto LABEL_14;
        }
        v19 = 1LL;
      }
      else
      {
        LOBYTE(v19) = 1;
      }
      BLFlushBatchOpContextEx(a1, v19, 0LL);
      v19 = a1 + 56;
    }
LABEL_14:
    ++*(_DWORD *)(a1 + 20);
    ++*(_DWORD *)(v19 + 8);
    if ( *(_BYTE *)(*v16 + 1) == 1 )
    {
      v26 = *(unsigned int *)(a1 + 12);
      v27 = 0LL;
      if ( (_DWORD)v26 != -1 )
      {
        v28 = *(_QWORD *)(*v16 + 24);
        if ( v28 )
          v27 = v28 + 20 * v26;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v27 + 14), 1u);
      v37 = *(unsigned int *)(a1 + 12);
      v38 = 0LL;
      if ( (_DWORD)v37 != -1 )
      {
        v39 = *(_QWORD *)(*v16 + 24);
        if ( v39 )
          v38 = v39 + 20 * v37;
      }
      _InterlockedAdd((volatile signed __int32 *)(v38 + 4), 1u);
    }
    a3 = 3LL * v20;
    a2 = *(struct _MDL **)(v19 + 16);
    v21 = *(_DWORD *)(&a2->Process + 3 * v20) & 0xF1;
    *((_QWORD *)&a2->Next + a3) = a5;
    *((_QWORD *)&a2->Size + a3) = v13;
    *((_DWORD *)&a2->Process + 2 * a3) = (16 * v14) | v21 & 0xE | 1;
    goto LABEL_16;
  }
LABEL_26:
  LOBYTE(a3) = 1;
  BLFlushBatchOpContextEx(a1, 0LL, a3);
  return 3221225626LL;
}
