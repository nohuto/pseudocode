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
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // rbx
  _QWORD *v26; // r9
  unsigned __int64 i; // rax
  unsigned int v29; // r9d
  __int64 v30; // rcx
  unsigned int v31; // edx
  __int64 *v32; // r8
  __int64 v33; // r10
  __int64 v34; // r9
  __int64 v35; // r9
  unsigned int v36; // eax
  unsigned int v37; // r13d
  __int64 v38; // r8
  _QWORD *v39; // r10
  unsigned __int64 v40; // rdi
  __int64 v41; // rdx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // [rsp+28h] [rbp-61h]
  __int64 v45; // [rsp+40h] [rbp-49h]
  __int128 v46; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v47; // [rsp+58h] [rbp-31h]
  __int64 v48; // [rsp+60h] [rbp-29h]
  __int64 v49; // [rsp+68h] [rbp-21h]
  __int128 v50; // [rsp+70h] [rbp-19h] BYREF
  __int64 v51; // [rsp+80h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-1h] BYREF
  char v53; // [rsp+E0h] [rbp+57h]
  __int16 v54; // [rsp+F0h] [rbp+67h]

  v6 = a5;
  v7 = *(_DWORD *)(a1 + 520) == 3;
  v51 = 0LL;
  LODWORD(v47) = 0;
  *(_BYTE *)(a1 + 524) = 1;
  v50 = 0LL;
  v46 = 0LL;
  if ( v7 )
  {
    v36 = *(_DWORD *)(a1 + 252);
    if ( *a5 > v36 )
    {
      *a5 = v36;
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
      v53 = *(_BYTE *)(a1 + 441);
      v49 = *(_QWORD *)(a3 + 56);
      if ( v7 )
      {
        v13 = a6;
        ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, 0LL, a4, a6, v12);
        v16 = a4;
        v54 = a4;
        v17 = a4 & 0xFFF;
        if ( ContiguousPiece == v12
          && (v18 = v17 | (*(_QWORD *)(a2
                                     + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12)
                                     + 48) << 12),
              *(_QWORD *)(a1 + 144) >= v18 + (unsigned __int64)ContiguousPiece - 1)
          && (a6
           || *(_BYTE *)(a1 + 445)
           || (v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v15 & v18) == 0) && (v35 & v15) == 0) )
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
        v16 = v54;
LABEL_19:
        if ( !v53 )
        {
          v37 = *v19;
          if ( !v13 && *(_BYTE *)(a1 + 444) )
          {
            HalpDmaZeroMapBuffers(v15, v49, v16 & 0xFFF, v37);
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
          LOBYTE(v38) = v13;
          LODWORD(v44) = v37;
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v38, a4, v18, v44);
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
      v54 = a4;
      v24 = ContiguousPieceV2;
      v45 = a4 & 0xFFF;
      *a5 = ContiguousPieceV2;
      v25 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
      v48 = ContiguousPieceV2;
      v18 = v45 | (*(_QWORD *)(a2 + 8 * v25 + 48) << 12);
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
        v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1, v23, ContiguousPieceV2) - 1;
        if ( (v15 & v18) == 0 && (v15 & v34) == 0 )
        {
LABEL_64:
          if ( !*(_BYTE *)(a1 + 445) )
          {
            HalpDmaFlushBuffer(v15, a2, a4, v24, a6, 0);
          }
          goto LABEL_18;
        }
      }
      v26 = *(_QWORD **)(a3 + 56);
      v18 = *v26 + v45;
      if ( a6 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v26, v24, a6, 0, 0);
      }
      else if ( !*(_BYTE *)(a1 + 445) )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v26, v24, 0, 1, 0);
      }
      v15 = *(_QWORD *)(a3 + 56);
      for ( i = (unsigned __int64)(v48 + 4095 + v45) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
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
    v29 = *a5;
    v30 = a4 & 0xFFF;
    v31 = 4096 - (a4 & 0xFFF);
    v32 = (__int64 *)(a2 + 8 * (((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 6));
    v18 = v30 | (*v32 << 12);
    if ( v31 < *a5 )
    {
      while ( 1 )
      {
        v33 = *v32++;
        v30 = *v32;
        if ( v33 + 1 != *v32 )
        {
          break;
        }
        v30 ^= v33;
        if ( (v30 & 0xFFFFFFFFFFF00000uLL) == 0 )
        {
          v31 += 4096;
          if ( v31 < v29 )
          {
            continue;
          }
        }
        if ( v31 >= v29 )
        {
          goto LABEL_39;
        }
        break;
      }
      *a5 = v31;
    }
LABEL_39:
    if ( !*(_BYTE *)(a1 + 445) )
    {
      HalpDmaFlushBuffer(v30, a2, a4, *a5, a6, 0);
    }
  }
LABEL_21:
  if ( *(_DWORD *)(a1 + 520) == 3 )
  {
    v39 = *(_QWORD **)(a3 + 24);
    v40 = ((v18 & 0xFFF) + *v6 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    if ( *(_BYTE *)(a3 + 64) )
    {
      v43 = *(unsigned int *)(a3 + 16);
      v18 = *v39 + (v18 & 0xFFF) + v43 + *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 16) = v43 + v40;
    }
    else
    {
      v41 = *(_QWORD *)(a3 + 40);
      LODWORD(v46) = 1;
      *((_QWORD *)&v46 + 1) = v18 & 0xFFFFFFFFFFFFF000uLL;
      v47 = v40;
      guard_dispatch_icall_no_overrides((__int64)v39, v41, 3LL, &v46, &v50);
      v42 = (_QWORD *)v50;
      *(_QWORD *)(a3 + 40) += v40;
      return *v42 + *((_QWORD *)&v50 + 1) + (v18 & 0xFFF);
    }
  }
  return v18;
}
