/*
 * XREFs of MiCopyDataPageToImagePage
 * Callers:
 *     MiResolveMappedFileFaultByCopying
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeCopyPageNoOverride
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     memmove
 *     memset_0
 *     MiAdvanceFaultList
 *     MiAllocateHyperSpace
 *     MiChangePageAttribute
 *     MiEndingOffset
 *     MiGetSessionIdForVa
 *     MiInitializeTransitionPfn
 *     MiMapSinglePage
 *     MiObtainProtoReference
 *     MiReadPteShadow
 *     MiSetPfnTbFlushStamp
 *     MiStandbyPageContentsIntact
 *     MiStartingOffset
 *     MiTryLockLeafPage
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockDataCopyPages
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiCopyDataPageToImagePage(
        __int64 a1,
        _DWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // rdi
  __int64 v10; // r13
  unsigned __int64 v11; // rcx
  unsigned int SessionIdForVa; // eax
  unsigned __int64 v13; // rbx
  __int64 v14; // rbx
  LONG *v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // r14
  unsigned int v18; // r13d
  unsigned int v19; // ecx
  ULONG_PTR *v20; // r15
  unsigned int v21; // r9d
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  ULONG_PTR v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  int v28; // ebx
  unsigned __int64 HyperSpace; // r14
  char *v30; // r13
  __int64 v31; // rdx
  const void *v32; // rdx
  __int64 v33; // rsi
  unsigned __int64 v34; // r14
  unsigned int i; // edx
  __int64 v36; // rax
  LONG *v37; // rcx
  LONG *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r15
  __int64 v41; // rax
  unsigned int v42; // ebx
  __int64 PteShadow; // rax
  __int64 v44; // rbx
  _DWORD *v45; // rax
  _QWORD *v46; // rax
  size_t v47; // rbx
  unsigned int v48; // [rsp+28h] [rbp-69h]
  unsigned __int64 v49; // [rsp+30h] [rbp-61h]
  unsigned __int64 v50; // [rsp+38h] [rbp-59h]
  ULONG_PTR v51; // [rsp+40h] [rbp-51h] BYREF
  __int64 v52; // [rsp+48h] [rbp-49h]
  unsigned __int64 v53; // [rsp+50h] [rbp-41h]
  unsigned __int64 v54; // [rsp+58h] [rbp-39h]
  __int64 v55; // [rsp+60h] [rbp-31h]
  unsigned __int64 v56; // [rsp+68h] [rbp-29h]
  PEX_SPIN_LOCK SpinLock; // [rsp+70h] [rbp-21h]
  _OWORD v58[3]; // [rsp+78h] [rbp-19h] BYREF
  char v59; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v60; // [rsp+E8h] [rbp+57h] BYREF
  _DWORD *v61; // [rsp+F0h] [rbp+5Fh]
  __int64 v62; // [rsp+100h] [rbp+6Fh]

  v62 = a4;
  v61 = a2;
  v60 = a1;
  memset(v58, 0, sizeof(v58));
  v9 = 48 * a5 - 0x220000000000LL;
  if ( (*(_DWORD *)(v9 + 32) & 0xC00000) != 0x400000 )
  {
    MiChangePageAttribute(48 * a5 - 0x220000000000LL, 1u, 16);
  }
  MiSetPfnTbFlushStamp(v9, 0LL, 0);
  v11 = *(_QWORD *)(a1 + 232);
  v52 = *(_QWORD *)a2;
  v10 = v52;
  v51 = 0LL;
  SessionIdForVa = MiGetSessionIdForVa(v11);
  v50 = MiStartingOffset((__int64)a2, a3, SessionIdForVa);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v52 + 72));
  v13 = *(_QWORD *)(v52 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
  v14 = **(_QWORD **)(v13 + 40);
  if ( v14
    && (v15 = (LONG *)(v14 + 72),
        SpinLock = (PEX_SPIN_LOCK)(v14 + 72),
        ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 72))) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    if ( *(_QWORD *)(v14 + 32) && (*(_DWORD *)(v14 + 56) & 3) == 0 )
    {
      v16 = MiEndingOffset(v61);
      v56 = v16;
      v17 = v14 + 128;
      v54 = v50 >> 12;
      v18 = v50 >> 12;
      do
      {
        v19 = *(_DWORD *)(v17 + 44);
        if ( v18 < v19 )
        {
          v48 = 2;
          v20 = (ULONG_PTR *)v58;
          v21 = 0;
          v53 = (v16 - 1) >> 12;
          v22 = a3 & 0xFFFFFFFFFFFFLL;
          v55 = a3 & 0xFFFFFFFFFFFFLL;
          while ( 1 )
          {
            if ( !*(_DWORD *)(v17 + 104) )
            {
              goto LABEL_47;
            }
            v23 = *(_QWORD *)(v17 + 8);
            if ( !v23 )
            {
              goto LABEL_47;
            }
            v24 = v23 + 8LL * v18;
            if ( !v24 )
            {
              goto LABEL_47;
            }
            v20[2] = v24;
            v25 = ((v24 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
            if ( v25 == ((v22 >> 9) & 0x7FFFFFFFFFFFF8LL)
              || v20 != (ULONG_PTR *)v58 && v25 == (((*(v20 - 1) & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) )
            {
              MiTryLockLeafPage((__int64 *)v24, v21, v20);
            }
            else
            {
              if ( (int)MiTryLockProtoPoolPageAtDpc(v24, v25, &v51, v20) < 0 )
              {
                goto LABEL_47;
              }
              v20[1] = v51;
            }
            v26 = *v20;
            if ( !*v20 || (*(_DWORD *)(v26 + 32) & 0x40000000) != 0 || !MiStandbyPageContentsIntact(v26) )
            {
              goto LABEL_47;
            }
            if ( v20 != (ULONG_PTR *)v58 )
            {
              break;
            }
            if ( (v50 & 0xFFF) == 0 || (_DWORD)v54 == (_DWORD)v53 )
            {
              v28 = v50;
LABEL_28:
              HyperSpace = MiAllocateHyperSpace(v48);
              v49 = HyperSpace + 4096;
              MiMapSinglePage(HyperSpace, a5, 0x40000000, 0);
              v30 = (char *)v58;
              do
              {
                if ( !*(_QWORD *)v30 )
                {
                  break;
                }
                MiMapSinglePage(v49, (*(_QWORD *)v30 + 0x220000000000LL) / 48, -1073741824, 0);
                v49 += 4096LL;
                v30 += 24;
              }
              while ( v30 != &v59 );
              v31 = v28 & 0xFFF;
              LODWORD(v31) = v31 | 0x1000;
              v32 = (const void *)(HyperSpace + v31);
              if ( v50 + 4096 > v56 )
              {
                v47 = ((_DWORD)v56 - v28) & 0xFFF;
                memmove((void *)HyperSpace, v32, v47);
                memset_0((void *)(v47 + HyperSpace), 0, (unsigned int)(4096 - v47));
              }
              else
              {
                KeCopyPageNoOverride(HyperSpace, (__int64)v32);
              }
              v33 = v60;
              v34 = (((HyperSpace & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
              for ( i = 0; i < v48; *(_QWORD *)(v34 + 8 * v36) = 0LL )
              {
                v36 = i++;
              }
              v37 = SpinLock;
              *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
              ExReleaseSpinLockExclusiveFromDpcLevel(v37);
              v38 = (LONG *)(v52 + 72);
              ++*(_QWORD *)(v52 + 32);
              ExReleaseSpinLockExclusiveFromDpcLevel(v38);
              MiUnlockDataCopyPages((__int64 *)v58);
              LODWORD(v60) = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v60);
                }
                while ( *(__int64 *)(v9 + 24) < 0 );
              }
              v40 = a5;
              MiInitializeTransitionPfn(a5, (__int64 *)a3, v39);
              *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFF8FFFF | 0x20000;
              *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFFF0000 | 1;
              *(_DWORD *)(v9 + 32) |= 0x200000u;
              v41 = v62;
              *(_QWORD *)v9 = v33 + 32;
              v42 = *(_DWORD *)(v33 + 188);
              if ( (v41 & 1) != 0 )
              {
                v46 = (_QWORD *)(v41 & 0xFFFFFFFFFFFFFFFEuLL);
                if ( *(_BYTE *)v46 == 1 )
                {
                  MiAdvanceFaultList(v46);
                  v42 |= 0x20u;
                  *(_DWORD *)(v33 + 188) = v42;
                }
              }
              if ( (*(_QWORD *)(v9 + 40) & 0x20000000000000LL) == 0 )
              {
                *(_DWORD *)(v9 + 32) = ((char)(v42 >> 11) << 24) ^ (*(_DWORD *)(v9 + 32) ^ ((char)(v42 >> 11) << 24)) & 0xF8FFFFFF;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              PteShadow = *(_QWORD *)a3;
              if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                PteShadow = MiReadPteShadow(a3, *(_QWORD *)a3);
              }
              v44 = a6;
              *(_QWORD *)(v33 + 168) = PteShadow;
              v45 = v61;
              *(_QWORD *)(v33 + 240) = a3;
              *(_QWORD *)(v33 + 272) = 0LL;
              *(_QWORD *)(v33 + 304) = 0LL;
              *(_DWORD *)(v33 + 280) = 4325432;
              *(_QWORD *)(v33 + 312) = 4096LL;
              *(_QWORD *)(v33 + 320) = v40;
              *(_QWORD *)(v33 + 200) = 0LL;
              *(_QWORD *)(v33 + 96) = v50;
              *(_QWORD *)(v33 + 248) = a3;
              *(_QWORD *)(v33 + 256) = v9;
              *(_QWORD *)(v33 + 192) = v45;
              MiObtainProtoReference(v44, 0);
              *(_QWORD *)(v33 + 160) = v44;
              *(_DWORD *)(v33 + 80) = 0;
              *(_DWORD *)(v33 + 184) = *(_DWORD *)(v33 + 312);
              MiUnlockProtoPoolPage(v44, 0x11u);
              *(_QWORD *)(v33 + 88) = 4096LL;
              KeSetEvent((PRKEVENT)(v33 + 32), 0, 0);
              __incgsdword(0x2F18u);
              return 1LL;
            }
            if ( ++v18 >= *(_DWORD *)(v17 + 44) )
            {
              v18 = 0;
              v17 = *(_QWORD *)(v17 + 16);
              if ( !v17 )
              {
                goto LABEL_47;
              }
            }
            v22 = v55;
            v20 += 3;
            ++v48;
            v21 = 1;
          }
          v28 = v50;
          goto LABEL_28;
        }
        v17 = *(_QWORD *)(v17 + 16);
        v18 -= v19;
      }
      while ( v17 );
LABEL_47:
      v10 = v52;
      v15 = (LONG *)(v14 + 72);
    }
  }
  else
  {
    v15 = &dword_140E2CB80;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
  MiUnlockDataCopyPages((__int64 *)v58);
  return 0LL;
}
