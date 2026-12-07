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
  char v21; // r9
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  ULONG_PTR v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  int v28; // ebx
  unsigned __int64 HyperSpace; // r14
  unsigned int v30; // r15d
  char *v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rdx
  const void *v34; // rdx
  __int64 v35; // rsi
  unsigned __int64 v36; // r14
  unsigned int i; // edx
  __int64 v38; // rax
  LONG *v39; // rcx
  LONG *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r15
  __int64 v43; // rax
  unsigned int v44; // ebx
  __int64 PteShadow; // rax
  __int64 v46; // rbx
  _DWORD *v47; // rax
  _QWORD *v48; // rax
  size_t v49; // rbx
  unsigned int v50; // [rsp+28h] [rbp-69h]
  unsigned __int64 v51; // [rsp+30h] [rbp-61h]
  unsigned __int64 v52; // [rsp+38h] [rbp-59h]
  ULONG_PTR v53; // [rsp+40h] [rbp-51h] BYREF
  __int64 v54; // [rsp+48h] [rbp-49h]
  unsigned __int64 v55; // [rsp+50h] [rbp-41h]
  unsigned __int64 v56; // [rsp+58h] [rbp-39h]
  __int64 v57; // [rsp+60h] [rbp-31h]
  unsigned __int64 v58; // [rsp+68h] [rbp-29h]
  PEX_SPIN_LOCK SpinLock; // [rsp+70h] [rbp-21h]
  _OWORD v60[3]; // [rsp+78h] [rbp-19h] BYREF
  char v61; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v62; // [rsp+E8h] [rbp+57h] BYREF
  _DWORD *v63; // [rsp+F0h] [rbp+5Fh]
  __int64 v64; // [rsp+100h] [rbp+6Fh]

  v64 = a4;
  v63 = a2;
  v62 = a1;
  memset(v60, 0, sizeof(v60));
  v9 = 48 * a5 - 0x220000000000LL;
  if ( (*(_DWORD *)(v9 + 32) & 0xC00000) != 0x400000 )
  {
    MiChangePageAttribute(48 * a5 - 0x220000000000LL, 1u, 16);
  }
  MiSetPfnTbFlushStamp(v9, 0LL, 0);
  v11 = *(_QWORD *)(a1 + 232);
  v54 = *(_QWORD *)a2;
  v10 = v54;
  v53 = 0LL;
  SessionIdForVa = MiGetSessionIdForVa(v11);
  v52 = MiStartingOffset((__int64)a2, a3, SessionIdForVa);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v54 + 72));
  v13 = *(_QWORD *)(v54 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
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
      v16 = MiEndingOffset(v63);
      v58 = v16;
      v17 = v14 + 128;
      v56 = v52 >> 12;
      v18 = v52 >> 12;
      do
      {
        v19 = *(_DWORD *)(v17 + 44);
        if ( v18 < v19 )
        {
          v50 = 2;
          v20 = (ULONG_PTR *)v60;
          v21 = 0;
          v55 = (v16 - 1) >> 12;
          v22 = a3 & 0xFFFFFFFFFFFFLL;
          v57 = a3 & 0xFFFFFFFFFFFFLL;
          while ( 1 )
          {
            if ( !*(_DWORD *)(v17 + 104) )
            {
              goto LABEL_49;
            }
            v23 = *(_QWORD *)(v17 + 8);
            if ( !v23 )
            {
              goto LABEL_49;
            }
            v24 = v23 + 8LL * v18;
            if ( !v24 )
            {
              goto LABEL_49;
            }
            v20[2] = v24;
            v25 = ((v24 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
            if ( v25 == ((v22 >> 9) & 0x7FFFFFFFFFFFF8LL)
              || v20 != (ULONG_PTR *)v60 && v25 == (((*(v20 - 1) & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) )
            {
              MiTryLockLeafPage((__int64 *)v24, v21, v20);
            }
            else
            {
              if ( (int)MiTryLockProtoPoolPageAtDpc(v24, v25, &v53, v20) < 0 )
              {
                goto LABEL_49;
              }
              v20[1] = v53;
            }
            v26 = *v20;
            if ( !*v20 || (*(_DWORD *)(v26 + 32) & 0x40000000) != 0 || !MiStandbyPageContentsIntact(v26) )
            {
              goto LABEL_49;
            }
            if ( v20 != (ULONG_PTR *)v60 )
            {
              break;
            }
            if ( (v52 & 0xFFF) == 0 || (_DWORD)v56 == (_DWORD)v55 )
            {
              v28 = v52;
LABEL_28:
              HyperSpace = MiAllocateHyperSpace(v50);
              v51 = HyperSpace + 4096;
              MiMapSinglePage(HyperSpace, a5, 0x40000000, 0);
              v30 = 1;
              v31 = (char *)v60;
              do
              {
                v32 = *(_QWORD *)v31;
                if ( !*(_QWORD *)v31 )
                {
                  break;
                }
                if ( (*(_DWORD *)(v32 + 32) & 0xC00000) != 0x400000 )
                {
                  v30 = -1;
                }
                MiMapSinglePage(v51, (v32 + 0x220000000000LL) / 48, -1073741824, 0);
                v51 += 4096LL;
                v31 += 24;
              }
              while ( v31 != &v61 );
              v33 = v28 & 0xFFF;
              LODWORD(v33) = v33 | 0x1000;
              v34 = (const void *)(HyperSpace + v33);
              if ( v52 + 4096 > v58 )
              {
                v49 = ((_DWORD)v58 - v28) & 0xFFF;
                memmove((void *)HyperSpace, v34, v49);
                memset_0((void *)(v49 + HyperSpace), 0, (unsigned int)(4096 - v49));
              }
              else
              {
                KeCopyPageNoOverride(HyperSpace, (__int64)v34, v30);
              }
              v35 = v62;
              v36 = (((HyperSpace & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
              for ( i = 0; i < v50; *(_QWORD *)(v36 + 8 * v38) = 0LL )
              {
                v38 = i++;
              }
              v39 = SpinLock;
              *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
              ExReleaseSpinLockExclusiveFromDpcLevel(v39);
              v40 = (LONG *)(v54 + 72);
              ++*(_QWORD *)(v54 + 32);
              ExReleaseSpinLockExclusiveFromDpcLevel(v40);
              MiUnlockDataCopyPages((__int64 *)v60);
              LODWORD(v62) = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v62);
                }
                while ( *(__int64 *)(v9 + 24) < 0 );
              }
              v42 = a5;
              MiInitializeTransitionPfn(a5, (__int64 *)a3, v41);
              *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFF8FFFF | 0x20000;
              *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFFF0000 | 1;
              *(_DWORD *)(v9 + 32) |= 0x200000u;
              v43 = v64;
              *(_QWORD *)v9 = v35 + 32;
              v44 = *(_DWORD *)(v35 + 188);
              if ( (v43 & 1) != 0 )
              {
                v48 = (_QWORD *)(v43 & 0xFFFFFFFFFFFFFFFEuLL);
                if ( *(_BYTE *)v48 == 1 )
                {
                  MiAdvanceFaultList(v48);
                  v44 |= 0x20u;
                  *(_DWORD *)(v35 + 188) = v44;
                }
              }
              if ( (*(_QWORD *)(v9 + 40) & 0x20000000000000LL) == 0 )
              {
                *(_DWORD *)(v9 + 32) = ((char)(v44 >> 11) << 24) ^ (*(_DWORD *)(v9 + 32) ^ ((char)(v44 >> 11) << 24)) & 0xF8FFFFFF;
              }
              _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              PteShadow = *(_QWORD *)a3;
              if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                PteShadow = MiReadPteShadow(a3, *(_QWORD *)a3);
              }
              v46 = a6;
              *(_QWORD *)(v35 + 168) = PteShadow;
              v47 = v63;
              *(_QWORD *)(v35 + 240) = a3;
              *(_QWORD *)(v35 + 272) = 0LL;
              *(_QWORD *)(v35 + 304) = 0LL;
              *(_DWORD *)(v35 + 280) = 4325432;
              *(_QWORD *)(v35 + 312) = 4096LL;
              *(_QWORD *)(v35 + 320) = v42;
              *(_QWORD *)(v35 + 200) = 0LL;
              *(_QWORD *)(v35 + 96) = v52;
              *(_QWORD *)(v35 + 248) = a3;
              *(_QWORD *)(v35 + 256) = v9;
              *(_QWORD *)(v35 + 192) = v47;
              MiObtainProtoReference(v46, 0);
              *(_QWORD *)(v35 + 160) = v46;
              *(_DWORD *)(v35 + 80) = 0;
              *(_DWORD *)(v35 + 184) = *(_DWORD *)(v35 + 312);
              MiUnlockProtoPoolPage(v46, 0x11u);
              *(_QWORD *)(v35 + 88) = 4096LL;
              KeSetEvent((PRKEVENT)(v35 + 32), 0, 0);
              __incgsdword(0x2F18u);
              return 1LL;
            }
            if ( ++v18 >= *(_DWORD *)(v17 + 44) )
            {
              v18 = 0;
              v17 = *(_QWORD *)(v17 + 16);
              if ( !v17 )
              {
                goto LABEL_49;
              }
            }
            v22 = v57;
            v20 += 3;
            ++v50;
            v21 = 1;
          }
          v28 = v52;
          goto LABEL_28;
        }
        v17 = *(_QWORD *)(v17 + 16);
        v18 -= v19;
      }
      while ( v17 );
LABEL_49:
      v10 = v54;
      v15 = (LONG *)(v14 + 72);
    }
  }
  else
  {
    v15 = &dword_140E2CB80;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
  MiUnlockDataCopyPages((__int64 *)v60);
  return 0LL;
}
