/*
 * XREFs of MiMakePteClean
 * Callers:
 *     MiMoveDirtyBitsToPfns
 *     MiWalkPtesForWriteWatchState
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureDirtyBitToPfn
 *     MiCompressTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiRewritePteWithLockBit
 *     qsort
 */

void __fastcall MiMakePteClean(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rbx
  int v8; // r14d
  unsigned __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r9
  int v14; // edx
  _KPROCESS *v15; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // rdi
  int i; // r9d
  size_t v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r10
  unsigned __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r10
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  _KPROCESS *v32; // rax
  unsigned __int64 KernelWaitTime; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rbx
  __int64 v36; // rbx
  volatile signed __int32 *v37; // rdi
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  unsigned __int64 v41; // r10
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // [rsp+50h] [rbp+8h] BYREF

  v44 = a1;
  v3 = *(_QWORD *)a2;
  v5 = 0xFFFFF68000000000uLL;
  v6 = *(_QWORD *)a2 & 0xFFFFFFFFFFFFFFBDuLL;
  v8 = 0;
  v9 = (__int64)(a2 << 25) >> 16;
  if ( v9 >= 0xFFFFF68000000000uLL )
  {
    do
    {
      if ( v9 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
      ++v8;
      v9 = (__int64)(v9 << 25) >> 16;
    }
    while ( v9 >= 0xFFFFF68000000000uLL );
    if ( v8 )
    {
      MiRewritePteWithLockBit(
        (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
        0,
        a2,
        *(_QWORD *)a2 & 0xFFFFFFFFFFFFFFBDuLL);
      MiInsertLargeTbFlushEntry(a3, v8, a2);
      goto LABEL_44;
    }
  }
  v10 = *(_QWORD *)a2;
  v11 = 0xFFFFF6FB7DBED000uLL;
  v12 = 0xFFFFF6FB7DBED7F8uLL;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v10 & 1) != 0
    && ((v10 & 0x20) == 0 || (v10 & 0x42) == 0) )
  {
    v32 = MiPteHasShadow();
    if ( v32 )
    {
      KernelWaitTime = v32[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v10 |= 0x20uLL;
        }
      }
    }
  }
  v13 = v10 & 0x7F00000000000000LL | v3 & 0x80FFFFFFFFFFFFBDuLL;
  v14 = 0;
  v44 = v13;
  if ( a2 < v11 || a2 > v12 )
  {
    goto LABEL_4;
  }
  if ( MiPteHasShadow() )
  {
    v14 = 1;
    if ( !HIBYTE(word_140E2DD04) )
    {
      v34 = v44;
      if ( (v44 & 1) != 0 )
      {
        goto LABEL_59;
      }
    }
  }
  else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v34 = v44;
    if ( (v44 & 1) != 0 )
    {
LABEL_59:
      v13 = v34 | 0x8000000000000000uLL;
    }
  }
LABEL_4:
  *(_QWORD *)a2 = v13;
  if ( v14 )
  {
    v15 = MiPteHasShadow();
    if ( v15 )
    {
      v17 = v15[2].KernelWaitTime;
      if ( v17 )
      {
        v18 = v16;
        v19 = (a2 >> 3) & 0x1FF;
        v20 = v16 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (v18 & 1) == 0 )
        {
          v20 = 0LL;
        }
        *(_QWORD *)(v17 + 8 * v19) = v20;
      }
    }
  }
  v21 = 1LL;
  if ( *(_DWORD *)(a3 + 8) != 1 )
  {
    v40 = *(_DWORD *)(a3 + 16);
    if ( (v40 & 4) == 0 && v9 >= v5 && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(a3 + 16) = v40 | 4;
    }
  }
LABEL_11:
  for ( i = 0; ; i = 1 )
  {
    v23 = *(unsigned int *)(a3 + 28);
    if ( (_DWORD)v23 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
    {
      v24 = (unsigned int)(v23 - 1);
      v25 = *(_QWORD *)(a3 + 8 * v24 + 40);
      v26 = v24;
      if ( (v25 & 0xC00) != 0
        || (v27 = *(_QWORD *)(a3 + 8 * v24 + 40) & 0x3FFLL,
            (v25 & 0xFFFFFFFFFFFFF000uLL) + 4096 + ((unsigned __int64)(unsigned int)v27 << 12) != v9)
        || v27 + v21 <= v27 )
      {
        v28 = (unsigned int)(v23 - 1);
        v29 = *(_QWORD *)(a3 + 8 * v28 + 40);
        if ( (v29 & 0xC00) != 0 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        if ( v27 + v21 <= 0x3FF )
        {
          v43 = *(_QWORD *)(a3 + 8 * v24 + 40);
          *(_QWORD *)(a3 + 32) += v21;
          *(_QWORD *)(a3 + 8 * v26 + 40) = (v43 + v21) ^ (v43 ^ (v43 + v21)) & 0xFFFFFFFFFFFFFC00uLL;
          goto LABEL_44;
        }
        v28 = (unsigned int)(v23 - 1);
        v29 = *(_QWORD *)(a3 + 8 * v28 + 40);
      }
      if ( (v29 & 0xFFFFFFFFFFFFF000uLL) == (v21 << 12) + v9 )
      {
        v41 = v29 & 0x3FF;
        if ( v41 + v21 <= 0x3FF && v41 + v21 > v41 )
        {
          v42 = *(_QWORD *)(a3 + 8 * v28 + 40);
          *(_QWORD *)(a3 + 32) += v21;
          *(_QWORD *)(a3 + 8 * v28 + 40) = (v42 - (v21 << 12) + v21) ^ ((v42 - (v21 << 12)) ^ (v42 - (v21 << 12) + v21)) & 0xFFFFFFFFFFFFFC00uLL;
          goto LABEL_44;
        }
      }
    }
LABEL_20:
    if ( (_DWORD)v23 != *(_DWORD *)(a3 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(a3 + 25) )
      {
        *(_BYTE *)(a3 + 25) = 1;
      }
      goto LABEL_44;
    }
    if ( *(_BYTE *)(a3 + 25) )
    {
      goto LABEL_44;
    }
    qsort((void *)(a3 + 40), v23, 8uLL, MiTbFlushSort);
    MiCompressTbFlushList(a3);
  }
  while ( v21 )
  {
    v30 = 1024LL;
    if ( (unsigned __int64)(v21 - 1) <= 0x3FF )
    {
      v30 = v21;
    }
    v31 = v9 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v30 - 1) & 0x3FF;
    v9 += v30 << 12;
    *(_QWORD *)(a3 + 8LL * (unsigned int)(*(_DWORD *)(a3 + 28))++ + 40) = v31;
    *(_QWORD *)(a3 + 32) += v30;
    v21 -= v30;
    if ( v21 && *(_DWORD *)(a3 + 28) == *(_DWORD *)(a3 + 12) )
    {
      goto LABEL_11;
    }
  }
LABEL_44:
  v35 = (v6 >> 12) & 0xFFFFFFFFFFLL;
  if ( v35 <= qword_140E2DB60 )
  {
    v36 = 6 * v35;
    if ( (*(_QWORD *)(8 * v36 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
    {
      LODWORD(v44) = 0;
      v37 = (volatile signed __int32 *)(8 * v36 - 0x21FFFFFFFFE8LL);
      while ( _interlockedbittestandset64(v37, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v44);
        }
        while ( *(__int64 *)(8 * v36 - 0x21FFFFFFFFE8LL) < 0 );
      }
      v38 = MiCaptureDirtyBitToPfn(8 * v36 - 0x220000000000LL);
      if ( v38 )
      {
        v39 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(8 * v36 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
        _InterlockedAnd64((volatile signed __int64 *)v37, 0x7FFFFFFFFFFFFFFFuLL);
        MiReleasePageFileInfo(v39, v38, 1);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v37, 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
  }
}
