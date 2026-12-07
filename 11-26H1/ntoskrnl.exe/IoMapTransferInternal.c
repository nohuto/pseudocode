/*
 * XREFs of IoMapTransferInternal
 * Callers:
 *     HalMapTransferEx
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

__int64 __fastcall IoMapTransferInternal(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        char a7)
{
  unsigned int v11; // r12d
  char v12; // r14
  unsigned int ContiguousPiece; // eax
  __int64 v14; // rcx
  __int16 v15; // r13
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int ContiguousPieceV2; // eax
  __int64 v22; // rdx
  unsigned int v23; // r8d
  __int64 v24; // r12
  _QWORD *v25; // r9
  unsigned __int64 i; // rax
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 *v30; // r9
  unsigned int v31; // r8d
  __int64 v32; // r11
  __int64 v33; // r9
  __int64 v34; // r9
  unsigned int v35; // r15d
  __int64 v36; // r8
  __int64 v37; // [rsp+28h] [rbp-90h]
  __int64 v38; // [rsp+40h] [rbp-78h]
  __int64 v39; // [rsp+48h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  char v41; // [rsp+D0h] [rbp+18h]

  if ( a3 )
  {
    if ( *(_DWORD *)(a1 + 156) != 2 )
    {
      return HalpMapTransferV3(a1, a2, (__int64)a3, a4, a5, a6, a7);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    v11 = *a5;
    if ( !*a5 )
    {
      return 0LL;
    }
    v41 = *(_BYTE *)(a1 + 441);
    v39 = a3[7];
    if ( *(_BYTE *)(a1 + 442) )
    {
      v12 = a6;
      if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, a2, v19, v20, a6, v11);
      }
      else
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, a2, v19, v20, a6, v11);
      }
      *a5 = ContiguousPieceV2;
      v23 = ContiguousPieceV2;
      v15 = a4;
      v24 = a4 & 0xFFF;
      v38 = ContiguousPieceV2;
      v17 = v24 | (*(_QWORD *)(a2 + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 48) << 12);
      if ( *(_QWORD *)(a1 + 144) < (unsigned __int64)ContiguousPieceV2 + v17 - 1 )
      {
        goto LABEL_14;
      }
      if ( !a6 )
      {
        if ( *(_BYTE *)(a1 + 445) )
        {
LABEL_9:
          if ( !v41 )
          {
            v35 = *a5;
            if ( !v12 && *(_BYTE *)(a1 + 444) )
            {
              HalpDmaZeroMapBuffers(v14, v39, v15 & 0xFFF, v35);
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
            LOBYTE(v36) = v12;
            LODWORD(v37) = v35;
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v36, a4, v17, v37);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          return v17;
        }
        v14 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1, v22, ContiguousPieceV2) - 1;
        if ( (v14 & v17) != 0 || (v14 & v33) != 0 )
        {
LABEL_14:
          v25 = (_QWORD *)a3[7];
          v17 = v24 + *v25;
          if ( a6 )
          {
            HalpDmaSyncMapBuffers(a1, a2, a4, v25, v23, a6, 0, 0);
          }
          else if ( !*(_BYTE *)(a1 + 445) )
          {
            HalpDmaSyncMapBuffers(a1, a2, a4, v25, v23, 0, 1, 0);
          }
          v14 = a3[7];
          for ( i = (unsigned __int64)(v24 + v38 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
          {
            v14 = *(_QWORD *)(v14 + 8);
          }
          a3[7] = v14;
          goto LABEL_9;
        }
      }
      if ( *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_9;
      }
      v27 = v23;
    }
    else
    {
      v12 = a6;
      ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, 0LL, a4, a6, v11);
      v15 = a4;
      v16 = a4 & 0xFFF;
      if ( ContiguousPiece != v11
        || (v17 = v16 | (*(_QWORD *)(a2 + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 48) << 12),
            *(_QWORD *)(a1 + 144) < v17 + (unsigned __int64)ContiguousPiece - 1)
        || !a6
        && !*(_BYTE *)(a1 + 445)
        && ((v14 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v14 & v17) != 0) || (v34 & v14) != 0) )
      {
        v17 = v16 + *a3;
        if ( a6 )
        {
          HalpDmaSyncMapBuffers(a1, a2, a4, a3, v11, a6, 0, 0);
        }
        else if ( !*(_BYTE *)(a1 + 445) )
        {
          HalpDmaSyncMapBuffers(a1, a2, a4, a3, v11, 0, 1, 0);
        }
        goto LABEL_9;
      }
      v27 = v11;
    }
    HalpDmaFlushBuffer(v14, a2, a4, v27, v12, 0);
    goto LABEL_9;
  }
  v28 = a4 & 0xFFF;
  v29 = (unsigned int)(4096 - v28);
  v30 = (__int64 *)(a2 + 48 + 8 * ((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12));
  v17 = v28 | (*v30 << 12);
  v31 = *a5;
  if ( (unsigned int)v29 < *a5 )
  {
    while ( 1 )
    {
      v32 = *v30++;
      if ( v32 + 1 != *v30 )
      {
        break;
      }
      if ( ((v32 ^ *v30) & 0xFFFFFFFFFFF00000uLL) == 0 )
      {
        v29 = (unsigned int)(v29 + 4096);
        if ( (unsigned int)v29 < v31 )
        {
          continue;
        }
      }
      if ( (unsigned int)v29 >= v31 )
      {
        goto LABEL_35;
      }
      break;
    }
    *a5 = v29;
  }
LABEL_35:
  if ( !*(_BYTE *)(a1 + 445) )
  {
    HalpDmaFlushBuffer(v29, a2, a4, *a5, a6, a7);
  }
  return v17;
}
