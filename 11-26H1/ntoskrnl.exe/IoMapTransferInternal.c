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
  unsigned int v22; // r8d
  __int64 v23; // r12
  _QWORD *v24; // r9
  unsigned __int64 i; // rax
  unsigned int v26; // r9d
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 *v29; // r9
  unsigned int v30; // r8d
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // r9
  unsigned int v34; // r15d
  __int64 v35; // r8
  __int64 v36; // [rsp+28h] [rbp-90h]
  __int64 v37; // [rsp+40h] [rbp-78h]
  __int64 v38; // [rsp+48h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  char v40; // [rsp+D0h] [rbp+18h]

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
    v40 = *(_BYTE *)(a1 + 441);
    v38 = a3[7];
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
      v22 = ContiguousPieceV2;
      v15 = a4;
      v23 = a4 & 0xFFF;
      v37 = ContiguousPieceV2;
      v17 = v23 | (*(_QWORD *)(a2 + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 48) << 12);
      if ( *(_QWORD *)(a1 + 144) < (unsigned __int64)ContiguousPieceV2 + v17 - 1 )
      {
        goto LABEL_14;
      }
      if ( !a6 )
      {
        if ( *(_BYTE *)(a1 + 445) )
        {
LABEL_9:
          if ( !v40 )
          {
            v34 = *a5;
            if ( !v12 && *(_BYTE *)(a1 + 444) )
            {
              HalpDmaZeroMapBuffers(v14, v38, v15 & 0xFFF, v34);
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
            LOBYTE(v35) = v12;
            LODWORD(v36) = v34;
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v35, a4, v17, v36);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          return v17;
        }
        v14 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
        if ( (v14 & v17) != 0 || (v14 & v32) != 0 )
        {
LABEL_14:
          v24 = (_QWORD *)a3[7];
          v17 = v23 + *v24;
          if ( a6 )
          {
            HalpDmaSyncMapBuffers(a1, a2, a4, v24, v22, a6, 0, 0);
          }
          else if ( !*(_BYTE *)(a1 + 445) )
          {
            HalpDmaSyncMapBuffers(a1, a2, a4, v24, v22, 0, 1, 0);
          }
          v14 = a3[7];
          for ( i = (unsigned __int64)(v23 + v37 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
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
      v26 = v22;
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
        && ((v14 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v14 & v17) != 0) || (v33 & v14) != 0) )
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
      v26 = v11;
    }
    HalpDmaFlushBuffer(v14, a2, a4, v26, v12, 0);
    goto LABEL_9;
  }
  v27 = a4 & 0xFFF;
  v28 = (unsigned int)(4096 - v27);
  v29 = (__int64 *)(a2 + 48 + 8 * ((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12));
  v17 = v27 | (*v29 << 12);
  v30 = *a5;
  if ( (unsigned int)v28 < *a5 )
  {
    while ( 1 )
    {
      v31 = *v29++;
      if ( v31 + 1 != *v29 )
      {
        break;
      }
      if ( ((v31 ^ *v29) & 0xFFFFFFFFFFF00000uLL) == 0 )
      {
        v28 = (unsigned int)(v28 + 4096);
        if ( (unsigned int)v28 < v30 )
        {
          continue;
        }
      }
      if ( (unsigned int)v28 >= v30 )
      {
        goto LABEL_35;
      }
      break;
    }
    *a5 = v28;
  }
LABEL_35:
  if ( !*(_BYTE *)(a1 + 445) )
  {
    HalpDmaFlushBuffer(v28, a2, a4, *a5, a6, a7);
  }
  return v17;
}
