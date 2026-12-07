/*
 * XREFs of MiCheckProcessShadow
 * Callers:
 *     MiReleaseFaultState
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MmCheckProcessShadow
 * Callees:
 *     KiTryToAcquireQueuedSpinLockInstrumented
 *     MiCheckRelevantKernelShadows
 *     MiLockPageTableInternal
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiCheckProcessShadow(__int64 a1, char a2)
{
  bool v4; // zf
  unsigned __int64 v5; // r14
  __int64 v6; // rbp
  int v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v11; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  char v13; // al
  unsigned __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _KLOCK_QUEUE_HANDLE *v17; // r8
  unsigned __int64 v19; // rax
  unsigned int i; // ecx
  ULONG_PTR v21; // r8
  int v22; // r10d
  unsigned __int64 v23; // r11
  ULONG_PTR v24; // rdx
  ULONG_PTR v25; // r9
  _KPROCESS *v26; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v28; // r9
  _KPROCESS *v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // r11
  ULONG_PTR v32; // rdx
  ULONG_PTR BugCheckParameter4; // r9
  unsigned int j; // r10d
  ULONG_PTR v35; // r9
  ULONG_PTR v36; // rdx
  _KPROCESS *v37; // rax
  unsigned __int64 v38; // rcx
  __int64 v39; // rdx
  _KPROCESS *v40; // rax
  unsigned __int64 v41; // rcx
  __int64 v42; // r11

  if ( (((unsigned __int64)MiFlags >> 23) & 3) == 0 || (*(_DWORD *)(a1 + 184) & 0xF) != 0 || *(_BYTE *)(a1 - 672) == 1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (a2 & 4) != 0 )
  {
    v4 = (*(_DWORD *)(a1 - 524) & 0x4000000) == 0;
    v5 = *(_QWORD *)(a1 + 264);
  }
  else
  {
    v19 = __rdtsc();
    if ( (((((unsigned __int64)HIDWORD(v19) << 32) | (unsigned int)v19) >> 4) & 0x3FF) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    v5 = *(_QWORD *)(a1 + 264);
    v4 = v5 == 0;
  }
  if ( v4 || !*(_QWORD *)(a1 + 16) || !*(_QWORD *)(a1 + 24) )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      MiLockPageTableInternal(a1, 0xFFFFF6FB7DBEDF68uLL, 0);
    }
    v6 = 0LL;
  }
  else
  {
    v6 = 0LL;
    if ( (*(_DWORD *)(a1 + 184) & 0xFu) <= 5 )
    {
      v7 = a2 & 2;
      if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
      {
        v8 = &qword_140E37BC0;
      }
      else
      {
        v8 = (__int64 *)(a1 + 192);
      }
      v9 = *v8;
      if ( v7 )
      {
        for ( i = 0; i < 4; ++i )
        {
          if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v9) & 0x40000000) != 0 )
          {
            return 0xFFFFFFFFLL;
          }
        }
      }
      else
      {
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        if ( MmInternal )
        {
          v11 = MmInternal[81];
        }
        else
        {
          v11 = 0LL;
        }
        if ( (*(_DWORD *)((v11 << 6) + v9) & 0x40000000) != 0 )
        {
          return 0xFFFFFFFFLL;
        }
      }
    }
    if ( (a2 & 1) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = *(_DWORD *)(a1 + 184) & 0xF;
      if ( v13 )
      {
        if ( v13 == 7 )
        {
          v14 = (unsigned __int64 *)&unk_140E2ECE0;
          v15 = 1LL;
        }
        else if ( v13 == 5 )
        {
          v14 = (unsigned __int64 *)&unk_140E2ECD8;
          v15 = 0LL;
        }
        else
        {
          v14 = (unsigned __int64 *)&unk_140E2ECF0;
          v15 = 3LL;
        }
      }
      else
      {
        v14 = (unsigned __int64 *)(a1 + 176);
        v15 = 2LL;
      }
      v16 = v15;
      CurrentPrcb->SelfmapLockHandle[v16].LockQueue.Lock = v14;
      v17 = &CurrentPrcb->SelfmapLockHandle[v16];
      v17->LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v14);
        if ( *v14 || _InterlockedCompareExchange64((volatile signed __int64 *)v14, (signed __int64)v17, 0LL) )
        {
          _mm_pause();
          return 0xFFFFFFFFLL;
        }
      }
      else if ( !(unsigned int)KiTryToAcquireQueuedSpinLockInstrumented((signed __int64)v17, v14) )
      {
        return 0xFFFFFFFFLL;
      }
    }
  }
  v21 = 0xFFFFF6FB7DBED000uLL;
  v22 = 256;
  v23 = 0xCFFFFFFFFFFFFFFFuLL;
  while ( v22 )
  {
    v24 = *(_QWORD *)v21;
    if ( v21 >= 0xFFFFF6FB7DBED000uLL
      && v21 <= 0xFFFFF6FB7DBED7F8uLL
      && (v24 & 1) != 0
      && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
    {
      v26 = MiPteHasShadow();
      if ( v26 )
      {
        KernelWaitTime = v26[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v28 = *(_QWORD *)(KernelWaitTime + 8 * ((v21 >> 3) & 0x1FF));
          if ( (v28 & 0x20) != 0 )
          {
            v24 |= 0x20uLL;
          }
          if ( (v28 & 0x42) != 0 )
          {
            v24 |= 0x42uLL;
          }
        }
      }
    }
    v25 = *(_QWORD *)v5;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL
      && v5 <= 0xFFFFF6FB7DBED7F8uLL
      && (v25 & 1) != 0
      && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
    {
      v29 = MiPteHasShadow();
      if ( v29 )
      {
        v30 = v29[2].KernelWaitTime;
        if ( v30 )
        {
          v31 = *(_QWORD *)(v30 + 8 * ((v5 >> 3) & 0x1FF));
          if ( (v31 & 0x20) != 0 )
          {
            v25 |= 0x20uLL;
          }
          if ( (v31 & 0x42) != 0 )
          {
            v25 |= 0x42uLL;
          }
          v23 = 0xCFFFFFFFFFFFFFFFuLL;
        }
      }
    }
    if ( (v24 & 1) != 0 )
    {
      v32 = v23 & v24 | 0x20;
      if ( !HIBYTE(word_140E2DD04) )
      {
        v25 |= 0x8000000000000000uLL;
      }
      BugCheckParameter4 = v25 | 0x20;
      if ( v32 != BugCheckParameter4 )
      {
        if ( (a2 & 8) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x1300uLL, v21, v32, BugCheckParameter4);
        }
        goto LABEL_113;
      }
    }
    else if ( v25 )
    {
      if ( (a2 & 8) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x1301uLL, v21, v25, v25);
      }
      goto LABEL_113;
    }
    v21 += 8LL;
    v5 += 8LL;
    ++v6;
    --v22;
  }
  for ( j = 512 - (((unsigned int)v21 >> 3) & 0x1FF); j; --j )
  {
    v35 = *(_QWORD *)v21;
    if ( v21 >= 0xFFFFF6FB7DBED000uLL
      && v21 <= 0xFFFFF6FB7DBED7F8uLL
      && (v35 & 1) != 0
      && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
    {
      v37 = MiPteHasShadow();
      if ( v37 )
      {
        v38 = v37[2].KernelWaitTime;
        if ( v38 )
        {
          v39 = *(_QWORD *)(v38 + 8 * ((v21 >> 3) & 0x1FF));
          if ( (v39 & 0x20) != 0 )
          {
            v35 |= 0x20uLL;
          }
          if ( (v39 & 0x42) != 0 )
          {
            v35 |= 0x42uLL;
          }
        }
      }
    }
    v36 = *(_QWORD *)v5;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL
      && v5 <= 0xFFFFF6FB7DBED7F8uLL
      && (v36 & 1) != 0
      && ((v36 & 0x20) == 0 || (v36 & 0x42) == 0) )
    {
      v40 = MiPteHasShadow();
      if ( v40 )
      {
        v41 = v40[2].KernelWaitTime;
        if ( v41 )
        {
          v42 = *(_QWORD *)(v41 + 8 * ((v5 >> 3) & 0x1FF));
          if ( (v42 & 0x20) != 0 )
          {
            v36 |= 0x20uLL;
          }
          if ( (v42 & 0x42) != 0 )
          {
            v36 |= 0x42uLL;
          }
        }
      }
    }
    if ( (v35 & 1) != 0 && (v35 & 4) != 0 )
    {
      if ( (a2 & 8) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x1304uLL, v21, v35, v36);
      }
      break;
    }
    if ( (v36 & 1) != 0 && (v36 & 4) != 0 )
    {
      if ( (a2 & 8) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x1305uLL, v21, v35, v36);
      }
      break;
    }
    v21 += 8LL;
    v5 += 8LL;
    ++v6;
  }
  if ( (v21 & 0xFFF) == 0 )
  {
    v6 = 0xFFFFFFFFLL;
  }
LABEL_113:
  if ( (a2 & 1) != 0 )
  {
    MiUnlockPageTableInternal(a1, 0xFFFFF6FB7DBEDF68uLL);
  }
  if ( v6 == 0xFFFFFFFFLL && (a2 & 0x10) != 0 )
  {
    return MiCheckRelevantKernelShadows(a2);
  }
  return v6;
}
