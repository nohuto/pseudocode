/*
 * XREFs of HalpAllocateAdapterCallbackV2
 * Callers:
 *     HalBuildScatterGatherListV2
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

__int64 __fastcall HalpAllocateAdapterCallbackV2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  _DWORD *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r12
  __int64 v14; // r13
  int v15; // r15d
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // eax
  bool v20; // zf
  unsigned int *v21; // r11
  unsigned int v22; // ebx
  unsigned int ContiguousPiece; // eax
  __int16 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  unsigned int ContiguousPieceV2; // eax
  unsigned int v29; // r10d
  __int64 v30; // r8
  _QWORD *v31; // r9
  unsigned __int64 i; // rax
  __int64 v33; // rax
  unsigned int v35; // r10d
  __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned int v43; // eax
  _QWORD *v44; // r10
  int v45; // edx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // [rsp+28h] [rbp-E0h]
  __int16 v49; // [rsp+40h] [rbp-C8h]
  unsigned int v50; // [rsp+48h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-C0h]
  __int64 v52; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v53; // [rsp+58h] [rbp-B0h]
  __int128 v54; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-98h]
  __int64 v56; // [rsp+78h] [rbp-90h]
  __int64 v57; // [rsp+80h] [rbp-88h]
  __int64 v58; // [rsp+88h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-78h]
  __int64 v60; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  bool v66; // [rsp+120h] [rbp+18h]
  int v67; // [rsp+120h] [rbp+18h]
  unsigned __int8 v68; // [rsp+128h] [rbp+20h]

  v4 = *(_QWORD *)(a4 + 120);
  v5 = (_DWORD *)(a4 + 48);
  v6 = *(_QWORD *)(a4 + 104);
  v7 = a4 + 64;
  v8 = *(_DWORD *)(a4 + 40);
  v9 = a1;
  *(_QWORD *)(a4 + 24) = a3;
  v10 = *(_QWORD *)(a4 + 128);
  v59 = v10;
  v58 = v4;
  v60 = v6;
  v57 = a4 + 48;
  *(_QWORD *)(a4 + 56) = a4;
  if ( v8 )
  {
    v11 = a3;
    v12 = *(_QWORD *)(a4 + 8);
    v13 = *(_QWORD *)(a4 + 32);
    v14 = *(_QWORD *)(a4 + 144);
    v15 = v8;
    v68 = *(_BYTE *)(a4 + 152);
    v16 = *(_DWORD *)(v12 + 32) + *(_DWORD *)(v12 + 40) + *(_DWORD *)(v12 + 44) - v13;
    do
    {
      v17 = *(_QWORD *)v12;
      v18 = v8;
      if ( v16 <= v8 )
      {
        v18 = v16;
      }
      if ( v17 )
      {
        v15 = v18;
      }
      v19 = v8 - v18;
      v8 = 0;
      if ( v17 )
      {
        v8 = v19;
      }
      while ( v15 > 0 )
      {
        *(_DWORD *)(v7 + 8) = v15;
        v20 = *(_DWORD *)(v14 + 520) == 3;
        v21 = (unsigned int *)(v7 + 8);
        v62 = 0LL;
        v61 = 0LL;
        LODWORD(v55) = 0;
        v54 = 0LL;
        *(_BYTE *)(v14 + 524) = 1;
        if ( v20 )
        {
          v43 = *(_DWORD *)(v14 + 252);
          if ( *v21 > v43 )
          {
            *v21 = v43;
          }
        }
        if ( !v11 )
        {
          v35 = *v21;
          v36 = v13 & 0xFFF;
          v37 = 4096 - v36;
          v38 = (unsigned __int64)(v13 - *(_QWORD *)(v12 + 32)) >> 12;
          v27 = v36 | (*(_QWORD *)(v12 + 8 * v38 + 48) << 12);
          if ( 4096 - (int)v36 < *v21 )
          {
            v36 = v12 + 8 * (v38 + 6);
            while ( 1 )
            {
              v39 = *(_QWORD *)v36;
              v36 += 8LL;
              if ( v39 + 1 != *(_QWORD *)v36 )
              {
                break;
              }
              if ( ((v39 ^ *(_QWORD *)v36) & 0xFFFFFFFFFFF00000uLL) == 0 )
              {
                v37 += 4096;
                if ( v37 < v35 )
                {
                  continue;
                }
              }
              if ( v37 >= v35 )
              {
                goto LABEL_52;
              }
              break;
            }
            *v21 = v37;
          }
LABEL_52:
          if ( !*(_BYTE *)(v14 + 445) )
          {
            HalpDmaFlushBuffer(v36, v12, v13, *v21, v68, 0);
          }
          goto LABEL_30;
        }
        if ( *(_DWORD *)(v14 + 156) == 2 )
        {
          v22 = *v21;
          v50 = v22;
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( v22 )
          {
            v66 = *(_BYTE *)(v14 + 441) != 0;
            v52 = *(_QWORD *)(v11 + 56);
            if ( !*(_BYTE *)(v14 + 442) )
            {
              ContiguousPiece = HalpDmaNextContiguousPiece(v14, v12, 0LL, v13, v68, v22);
              v24 = v13;
              v25 = ContiguousPiece;
              v49 = v13;
              v26 = v13 & 0xFFF;
              if ( ContiguousPiece == v22
                && (v27 = v26 | (*(_QWORD *)(v12
                                           + 8LL * (unsigned int)((unsigned __int64)(v13 - *(_QWORD *)(v12 + 32)) >> 12)
                                           + 48) << 12),
                    *(_QWORD *)(v14 + 144) >= v27 + (unsigned __int64)ContiguousPiece - 1) )
              {
                if ( !v68 && !*(_BYTE *)(v14 + 445) )
                {
                  v25 = (unsigned int)HalpDmaGetAdapterCacheAlignment(v14) - 1;
                  if ( (v25 & v27) != 0 || (v42 & v25) != 0 )
                  {
                    v27 = v41 + *(_QWORD *)v11;
LABEL_17:
                    if ( !*(_BYTE *)(v14 + 445) )
                    {
                      HalpDmaSyncMapBuffers(v14, v12, v13, (_QWORD *)v11, v50, 0, 1, 0);
                      goto LABEL_28;
                    }
LABEL_29:
                    if ( !v66 )
                    {
                      v67 = *(_DWORD *)(v7 + 8);
                      if ( !v68 && *(_BYTE *)(v14 + 444) )
                      {
                        HalpDmaZeroMapBuffers(v25, v52, v24 & 0xFFF, *(_DWORD *)(v7 + 8));
                      }
                      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v14 + 160) + 128LL), &LockHandle);
                      LODWORD(v48) = v67;
                      guard_dispatch_icall_no_overrides(*(_QWORD *)(v14 + 432), v12, v68, v13, v27, v48);
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                    }
                    goto LABEL_30;
                  }
                }
                HalpDmaFlushBuffer(v25, v12, v13, v50, v68, 0);
              }
              else
              {
                v27 = v26 + *(_QWORD *)v11;
                if ( !v68 )
                {
                  goto LABEL_17;
                }
                HalpDmaSyncMapBuffers(v14, v12, v13, (_QWORD *)v11, v50, v68, 0, 0);
              }
LABEL_28:
              v24 = v49;
              goto LABEL_29;
            }
            if ( (unsigned int)HalpDmaGetAdapterVersion(v14) == 2 )
            {
              ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(v14, v12, v11, v13, v68, v22);
            }
            else
            {
              ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(v14, v12, v11, v13, v68, v22);
            }
            *(_DWORD *)(v7 + 8) = ContiguousPieceV2;
            v29 = ContiguousPieceV2;
            v49 = v13;
            v30 = v13 & 0xFFF;
            v56 = ContiguousPieceV2;
            v51 = v30;
            v27 = v30 | (*(_QWORD *)(v12
                                   + 8LL * (unsigned int)((unsigned __int64)(v13 - *(_QWORD *)(v12 + 32)) >> 12)
                                   + 48) << 12);
            if ( *(_QWORD *)(v14 + 144) >= (unsigned __int64)ContiguousPieceV2 + v27 - 1 )
            {
              if ( v68 )
              {
                goto LABEL_77;
              }
              if ( *(_BYTE *)(v14 + 445) )
              {
                goto LABEL_28;
              }
              v25 = (unsigned int)HalpDmaGetAdapterCacheAlignment(v14) - 1;
              if ( (v25 & v27) == 0 && (v40 & v25) == 0 )
              {
LABEL_77:
                if ( !*(_BYTE *)(v14 + 445) )
                {
                  HalpDmaFlushBuffer(v25, v12, v13, v29, v68, 0);
                }
                goto LABEL_28;
              }
              v31 = *(_QWORD **)(v11 + 56);
              v27 = v30 + *v31;
            }
            else
            {
              v31 = *(_QWORD **)(v11 + 56);
              v27 = v30 + *v31;
              if ( v68 )
              {
                HalpDmaSyncMapBuffers(v14, v12, v13, v31, ContiguousPieceV2, v68, 0, 0);
                goto LABEL_24;
              }
            }
            if ( !*(_BYTE *)(v14 + 445) )
            {
              HalpDmaSyncMapBuffers(v14, v12, v13, v31, v29, 0, 1, 0);
LABEL_24:
              v30 = v51;
            }
            v25 = *(_QWORD *)(v11 + 56);
            for ( i = (unsigned __int64)(v30 + v56 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
            {
              v25 = *(_QWORD *)(v25 + 8);
            }
            *(_QWORD *)(v11 + 56) = v25;
            goto LABEL_28;
          }
          v27 = 0LL;
        }
        else
        {
          v27 = HalpMapTransferV3(v14, v12, v11, v13, (unsigned int *)(v7 + 8), v68, 0);
        }
LABEL_30:
        if ( *(_DWORD *)(v14 + 520) == 3 )
        {
          v44 = *(_QWORD **)(v11 + 24);
          v45 = ((v27 & 0xFFF) + *(_DWORD *)(v7 + 8) + 4095) & 0xFFFFF000;
          v53 = ((v27 & 0xFFF) + *(unsigned int *)(v7 + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          if ( *(_BYTE *)(v11 + 64) )
          {
            v47 = *(unsigned int *)(v11 + 16);
            v27 = *v44 + (v27 & 0xFFF) + v47 + *(_QWORD *)(v11 + 32);
            *(_DWORD *)(v11 + 16) = v47 + v45;
          }
          else
          {
            v55 = ((v27 & 0xFFF) + *(unsigned int *)(v7 + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            v46 = *(_QWORD *)(v11 + 40);
            LODWORD(v54) = 1;
            *((_QWORD *)&v54 + 1) = v27 & 0xFFFFFFFFFFFFF000uLL;
            guard_dispatch_icall_no_overrides((__int64)v44, v46, 3LL, &v54, &v61);
            *(_QWORD *)(v11 + 40) += v53;
            v27 = *(_QWORD *)v61 + *((_QWORD *)&v61 + 1) + (v27 & 0xFFF);
          }
        }
        v33 = *(unsigned int *)(v7 + 8);
        *(_QWORD *)v7 = v27;
        v15 -= v33;
        v13 += v33;
        v7 += 24LL;
      }
      v12 = *(_QWORD *)v12;
      if ( !v12 )
      {
        break;
      }
      v15 = v8;
      v13 = *(_QWORD *)(v12 + 32) + *(unsigned int *)(v12 + 44);
      v16 = *(_DWORD *)(v12 + 40);
    }
    while ( v8 );
    v5 = (_DWORD *)v57;
    v9 = a1;
    v10 = v59;
    v6 = v60;
  }
  *v5 = ((int)v7 - (int)v5 - 16) / 24;
  guard_dispatch_icall_no_overrides(v9, v6, v5, v10);
  return 3LL;
}
