/*
 * XREFs of IopMapTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaGetAdapterVersion
 *     HalpDmaNextContiguousPiece
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffers
 *     HalpDmaZeroMapBuffers
 *     HalpMapTransferV3
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall IopMapTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5, char a6)
{
  unsigned int *v6; // r13
  bool v7; // zf
  unsigned int v12; // r13d
  char v13; // r14
  unsigned int ContiguousPiece; // eax
  __int64 v15; // rcx
  __int16 v16; // r10
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned int *v19; // r13
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int ContiguousPieceV2; // eax
  unsigned int v23; // r8d
  __int64 v24; // rbx
  _QWORD *v25; // r9
  unsigned __int64 i; // rax
  unsigned int v28; // r9d
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 *v31; // r8
  __int64 v32; // r10
  __int64 v33; // r9
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // r13d
  __int64 v37; // r8
  _QWORD *v38; // r10
  unsigned __int64 v39; // rdi
  __int64 v40; // rdx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+28h] [rbp-61h]
  __int64 v44; // [rsp+40h] [rbp-49h]
  __int128 v45; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v46; // [rsp+58h] [rbp-31h]
  __int64 v47; // [rsp+60h] [rbp-29h]
  __int64 v48; // [rsp+68h] [rbp-21h]
  __int128 v49; // [rsp+70h] [rbp-19h] BYREF
  __int64 v50; // [rsp+80h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-1h] BYREF
  char v52; // [rsp+E0h] [rbp+57h]
  __int16 v53; // [rsp+F0h] [rbp+67h]

  v6 = a5;
  v7 = *(_DWORD *)(a1 + 520) == 3;
  v50 = 0LL;
  LODWORD(v46) = 0;
  *(_BYTE *)(a1 + 524) = 1;
  v49 = 0LL;
  v45 = 0LL;
  if ( v7 )
  {
    v35 = *(_DWORD *)(a1 + 252);
    if ( *a5 > v35 )
    {
      *a5 = v35;
    }
  }
  if ( a3 )
  {
    if ( *(_DWORD *)(a1 + 156) == 2 )
    {
      v12 = *a5;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( !v12 )
      {
        v18 = 0LL;
LABEL_20:
        v6 = a5;
        goto LABEL_21;
      }
      v7 = *(_BYTE *)(a1 + 442) == 0;
      v52 = *(_BYTE *)(a1 + 441);
      v48 = *(_QWORD *)(a3 + 56);
      if ( v7 )
      {
        v13 = a6;
        ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, 0LL, a4, a6, v12);
        v16 = a4;
        v53 = a4;
        v17 = a4 & 0xFFF;
        if ( ContiguousPiece == v12
          && (v18 = v17 | (*(_QWORD *)(a2
                                     + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12)
                                     + 48) << 12),
              *(_QWORD *)(a1 + 144) >= v18 + (unsigned __int64)ContiguousPiece - 1)
          && (a6
           || *(_BYTE *)(a1 + 445)
           || (v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v15 & v18) == 0) && (v34 & v15) == 0) )
        {
          HalpDmaFlushBuffer(v15, a2, a4, v12, a6, 0);
        }
        else
        {
          v18 = v17 + *(_QWORD *)a3;
          if ( a6 )
          {
            HalpDmaSyncMapBuffers(a1, a2, a4, (_QWORD *)a3, v12, a6, 0, 0);
          }
          else
          {
            if ( *(_BYTE *)(a1 + 445) )
            {
              v19 = a5;
              goto LABEL_19;
            }
            HalpDmaSyncMapBuffers(a1, a2, a4, (_QWORD *)a3, v12, 0, 1, 0);
          }
        }
        v19 = a5;
LABEL_18:
        v16 = v53;
LABEL_19:
        if ( !v52 )
        {
          v36 = *v19;
          if ( !v13 && *(_BYTE *)(a1 + 444) )
          {
            HalpDmaZeroMapBuffers(v15, v48, v16 & 0xFFF, v36);
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
          LOBYTE(v37) = v13;
          LODWORD(v43) = v36;
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v37, a4, v18, v43);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        goto LABEL_20;
      }
      v13 = a6;
      if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, a2, v20, v21, a6, v12);
      }
      else
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, a2, v20, v21, a6, v12);
      }
      v19 = a5;
      v53 = a4;
      v23 = ContiguousPieceV2;
      v44 = a4 & 0xFFF;
      *a5 = ContiguousPieceV2;
      v24 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
      v47 = ContiguousPieceV2;
      v18 = v44 | (*(_QWORD *)(a2 + 8 * v24 + 48) << 12);
      if ( *(_QWORD *)(a1 + 144) >= (unsigned __int64)ContiguousPieceV2 + v18 - 1 )
      {
        if ( a6 )
        {
          goto LABEL_64;
        }
        if ( *(_BYTE *)(a1 + 445) )
        {
          goto LABEL_18;
        }
        v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
        if ( (v15 & v18) == 0 && (v15 & v33) == 0 )
        {
LABEL_64:
          if ( !*(_BYTE *)(a1 + 445) )
          {
            HalpDmaFlushBuffer(v15, a2, a4, v23, a6, 0);
          }
          goto LABEL_18;
        }
      }
      v25 = *(_QWORD **)(a3 + 56);
      v18 = *v25 + v44;
      if ( a6 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v25, v23, a6, 0, 0);
      }
      else if ( !*(_BYTE *)(a1 + 445) )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v25, v23, 0, 1, 0);
      }
      v15 = *(_QWORD *)(a3 + 56);
      for ( i = (unsigned __int64)(v47 + 4095 + v44) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
      {
        v15 = *(_QWORD *)(v15 + 8);
      }
      *(_QWORD *)(a3 + 56) = v15;
      goto LABEL_18;
    }
    v18 = HalpMapTransferV3(a1, a2, a3, a4, a5, a6, 0);
  }
  else
  {
    v28 = *a5;
    v29 = a4 & 0xFFF;
    v30 = 4096 - (a4 & 0xFFF);
    v31 = (__int64 *)(a2 + 8 * (((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 6));
    v18 = v29 | (*v31 << 12);
    if ( v30 < *a5 )
    {
      while ( 1 )
      {
        v32 = *v31++;
        v29 = *v31;
        if ( v32 + 1 != *v31 )
        {
          break;
        }
        v29 ^= v32;
        if ( (v29 & 0xFFFFFFFFFFF00000uLL) == 0 )
        {
          v30 += 4096;
          if ( v30 < v28 )
          {
            continue;
          }
        }
        if ( v30 >= v28 )
        {
          goto LABEL_39;
        }
        break;
      }
      *a5 = v30;
    }
LABEL_39:
    if ( !*(_BYTE *)(a1 + 445) )
    {
      HalpDmaFlushBuffer(v29, a2, a4, *a5, a6, 0);
    }
  }
LABEL_21:
  if ( *(_DWORD *)(a1 + 520) == 3 )
  {
    v38 = *(_QWORD **)(a3 + 24);
    v39 = ((v18 & 0xFFF) + *v6 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    if ( *(_BYTE *)(a3 + 64) )
    {
      v42 = *(unsigned int *)(a3 + 16);
      v18 = *v38 + (v18 & 0xFFF) + v42 + *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 16) = v42 + v39;
    }
    else
    {
      v40 = *(_QWORD *)(a3 + 40);
      LODWORD(v45) = 1;
      *((_QWORD *)&v45 + 1) = v18 & 0xFFFFFFFFFFFFF000uLL;
      v46 = v39;
      guard_dispatch_icall_no_overrides((__int64)v38, v40, 3LL, &v45, &v49);
      v41 = (_QWORD *)v49;
      *(_QWORD *)(a3 + 40) += v39;
      return *v41 + *((_QWORD *)&v49 + 1) + (v18 & 0xFFF);
    }
  }
  return v18;
}
