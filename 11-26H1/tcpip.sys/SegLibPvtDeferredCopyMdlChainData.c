/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData
 * Callers:
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(__int64 a1, _MDL *a2, __int64 a3, unsigned int a4, char *a5)
{
  unsigned int v5; // r15d
  unsigned int v6; // esi
  _MDL *v7; // rdi
  unsigned int ByteCount; // eax
  char *MappedSystemVa; // rax
  unsigned int v12; // ecx
  char *v13; // rbp
  unsigned int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned int v18; // eax
  _DWORD *v19; // rdx
  unsigned int v20; // r12d
  __int64 v21; // rdx
  char v22; // al
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  _DWORD *v27; // rax
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r8
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  volatile signed __int32 *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r8

  v5 = a4;
  v6 = a3;
  v7 = a2;
  if ( !a4 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    do
    {
      ByteCount = v7->ByteCount;
      if ( ByteCount > v6 )
      {
        break;
      }
      v7 = v7->Next;
      v6 -= ByteCount;
    }
    while ( v7 );
  }
  if ( (v7->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)v7->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( MappedSystemVa )
  {
    v12 = v7->ByteCount - v6;
    v13 = &MappedSystemVa[v6];
    while ( 1 )
    {
      v14 = v5;
      if ( v12 <= v5 )
      {
        v14 = v12;
      }
      if ( !a1 )
      {
        break;
      }
      v15 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v15 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v24 = *(unsigned int *)(a1 + 12);
        v25 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v24 != -1 )
        {
          v26 = *(_QWORD *)(v15 + 24);
          if ( v26 )
          {
            v25 = v26 + 20 * v24;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v25 + 16), 1u);
      }
      v16 = a1 + 80;
      v17 = *(_QWORD *)(a1 + 80);
      v18 = *(_DWORD *)(v17 + 4);
      if ( v18 )
      {
        v19 = *(_DWORD **)(a1 + 32);
        v20 = v19[2];
        if ( v20 >= v19[3] )
        {
          v20 = 0;
          if ( *(_DWORD *)(a1 + 16) < v18
            && (v27 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v17 + 64)), (v19 = v27) != 0LL) )
          {
            *(_QWORD *)v27 = 0LL;
            v27[2] = 0;
            v31 = *(_DWORD *)(*(_QWORD *)v16 + 8LL);
            *((_QWORD *)v27 + 2) = v27 + 6;
            v27[3] = v31;
            **(_QWORD **)(a1 + 32) = v27;
            v32 = *(_QWORD *)v16;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v27;
            if ( *(_BYTE *)(v32 + 1) == 1 )
            {
              v33 = *(unsigned int *)(a1 + 12);
              v34 = 0LL;
              if ( (_DWORD)v33 != -1 )
              {
                v35 = *(_QWORD *)(v32 + 24);
                if ( v35 )
                {
                  v34 = v35 + 20 * v33;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v34 + 12), 1u);
              v36 = *(unsigned int *)(a1 + 12);
              v37 = 0LL;
              if ( (_DWORD)v36 != -1 )
              {
                v38 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
                if ( v38 )
                {
                  v37 = (volatile signed __int32 *)(v38 + 20 * v36);
                }
              }
              _InterlockedAdd(v37, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1u, 0LL);
            v19 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v19[2];
        if ( *(_BYTE *)(*(_QWORD *)v16 + 1LL) == 1 )
        {
          v28 = *(unsigned int *)(a1 + 12);
          v29 = 0LL;
          if ( (_DWORD)v28 != -1 )
          {
            v30 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
            if ( v30 )
            {
              v29 = v30 + 20 * v28;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v29 + 14), 1u);
          v39 = *(unsigned int *)(a1 + 12);
          v40 = 0LL;
          if ( (_DWORD)v39 != -1 )
          {
            v41 = *(_QWORD *)(*(_QWORD *)v16 + 24LL);
            if ( v41 )
            {
              v40 = v41 + 20 * v39;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v40 + 4), 1u);
        }
        a3 = 3LL * v20;
        v21 = *((_QWORD *)v19 + 2);
        v22 = *(_DWORD *)(v21 + 24LL * v20 + 16) & 0xF1;
        *(_QWORD *)(v21 + 8 * a3) = a5;
        *(_QWORD *)(v21 + 8 * a3 + 8) = v13;
        *(_DWORD *)(v21 + 8 * a3 + 16) = (16 * v14) | v22 & 0xE | 1;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 20) )
        {
          BLFlushBatchOpContextEx(a1, 1u, 0LL);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
        {
          break;
        }
        (*(void (**)(void))(*(_QWORD *)v16 + 32LL))();
        memmove(a5, v13, v14);
        (*(void (**)(void))(*(_QWORD *)v16 + 40LL))();
      }
LABEL_16:
      v5 -= v14;
      if ( !v5 )
      {
        return 0LL;
      }
      v7 = v7->Next;
      if ( (v7->MdlFlags & 5) != 0 )
      {
        v13 = (char *)v7->MappedSystemVa;
      }
      else
      {
        v13 = (char *)MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( !v13 )
      {
        goto LABEL_25;
      }
      v12 = v7->ByteCount;
      a5 += v14;
    }
    memmove(a5, v13, v14);
    goto LABEL_16;
  }
LABEL_25:
  LOBYTE(a3) = 1;
  BLFlushBatchOpContextEx(a1, 0, a3);
  return 3221225626LL;
}
