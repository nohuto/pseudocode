/*
 * XREFs of MiTerminateWsle
 * Callers:
 *     MiDecommitAddToList
 *     MiRemoveSystemImagePage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 *     MiCleanupLazyStampedPageTable
 *     MiPteHasShadow
 *     MiRemoveWsle
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 *     MiUnlockWsle
 */

__int64 __fastcall MiTerminateWsle(__int64 a1, unsigned __int64 a2, int a3, unsigned int a4, int *a5)
{
  int v5; // r13d
  char Value; // r12
  unsigned __int64 v7; // r10
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // ebp
  BOOL v13; // esi
  unsigned __int64 v14; // rax
  unsigned int v15; // edi
  int v16; // r15d
  int v17; // r8d
  unsigned __int64 v18; // r10
  volatile __int64 v19; // rdx
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r9d
  _KPROCESS *v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rdi
  __int64 result; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v33; // rdx
  _KPROCESS *v34; // r8
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  char v37; // dl
  _KPROCESS *v38; // rax
  unsigned __int64 v39; // rcx
  __int64 v40; // rdx
  volatile unsigned __int64 v41; // rbx
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rdx
  signed __int64 v45; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  char v47; // al
  volatile __int64 *v48; // rcx
  __int64 v49; // rdi
  _KLOCK_QUEUE_HANDLE *v50; // r8
  struct _KLOCK_ENTRY *v51; // rdx
  _KPROCESS *v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  _KPROCESS *v56; // rax
  unsigned __int64 v57; // rcx
  __int64 v58; // r8
  unsigned __int64 v59; // rax
  unsigned __int32 v60; // edx
  int *v61; // rbp
  char v62; // r12
  int v63; // edi
  int v64; // r8d
  bool v65; // zf
  signed __int32 v66; // eax
  volatile unsigned __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rax
  _KPROCESS *v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rbx
  signed __int64 v74; // rax
  int v75; // ecx
  signed __int32 v76; // eax
  _KSCHEDULING_GROUP_POLICY v77; // [rsp+30h] [rbp-68h] BYREF
  __int64 v78; // [rsp+38h] [rbp-60h]
  __int64 v79; // [rsp+40h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v83; // [rsp+B8h] [rbp+20h] BYREF

  v83.Value = a4;
  v5 = 0;
  Value = a4;
  v77.Value = 0;
  v7 = ((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
  v9 = v7 - 0x98000000000LL;
  v10 = *(_QWORD *)(v7 - 0x98000000000LL);
  if ( v7 - 0x98000000000LL >= 0xFFFFF6FB7DBED000uLL
    && v9 <= 0xFFFFF6FB7DBED7F8uLL
    && (v10 & 1) != 0
    && ((v10 & 0x20) == 0 || (v10 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      if ( Process )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v33 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
          if ( (v33 & 0x20) != 0 )
          {
            v10 |= 0x20uLL;
          }
          if ( (v33 & 0x42) != 0 )
          {
            v10 |= 0x42uLL;
          }
        }
      }
    }
  }
  v11 = 48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v12 = 1;
    v13 = *(_QWORD *)(v11 + 40) >= 0LL;
    v14 = *(_QWORD *)(v7 - 0x98000000000LL);
    if ( v7 - 0x98000000000LL >= 0xFFFFF6FB7DBED000uLL
      && v7 - 0x98000000000LL <= 0xFFFFF6FB7DBED7F8uLL
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v34 = KeGetCurrentThread()->ApcState.Process;
      if ( v34->AddressPolicy != 1 )
      {
        if ( v34 )
        {
          v35 = v34[2].KernelWaitTime;
          if ( v35 )
          {
            v36 = *(_QWORD *)(v35 + 8LL * (((unsigned int)v7 >> 3) & 0x1FF));
            if ( (v36 & 0x20) != 0 )
            {
              v14 |= 0x20uLL;
            }
            if ( (v36 & 0x42) != 0 )
            {
              v14 |= 0x42uLL;
            }
          }
        }
      }
    }
    v15 = Value & 1;
    LOBYTE(v79) = HIBYTE(v14) & 0xF | (16 * ((v14 >> 60) & 7));
    v16 = !(Value & 1) + 9;
    if ( (HIBYTE(v14) & 0xF) == 8 )
    {
      v77.Value = 1;
      v5 = MiUnlockWsle(a1, a2, v11, !(Value & 1));
    }
  }
  else
  {
    v13 = 1;
    v40 = *(_QWORD *)v11 >> 46;
    v12 = 0;
    LOBYTE(v40) = v40 & 7;
    v79 = v40;
    v15 = a4 & 1;
    v16 = 10;
  }
  if ( v15 )
  {
    v29 = a1;
    goto LABEL_28;
  }
  if ( v12 )
  {
    v17 = 0;
    if ( (Value & 4) != 0 && v13 )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      v17 = 64;
      *(_QWORD *)(v11 + 24) |= 0x4000000000000000uLL;
    }
    v18 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v77.Value )
    {
      goto LABEL_26;
    }
    v19 = *(_QWORD *)v9;
    v20 = 0xFFFFF6FB7DBED000uLL;
    if ( v9 >= 0xFFFFF6FB7DBED000uLL && v9 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
    {
      LOBYTE(v19) = v19 | 0x20;
    }
    else
    {
      v21 = ((unsigned __int64)MiFlags >> 28) & 3;
      if ( v21 <= 1 )
      {
        if ( v21 )
        {
          if ( v9 >= 0xFFFFF6FB40000000uLL && v9 <= 0xFFFFF6FB7FFFFFFFuLL && (v19 & 0x80u) == 0LL )
          {
            LOBYTE(v19) = v19 | 0x20;
          }
        }
        else
        {
          LOBYTE(v19) = v19 | 0x20;
        }
      }
      else if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
    }
    if ( (v19 & 0x20) != 0 )
    {
      v22 = 0LL;
      v23 = 0;
      v78 = 0LL;
      if ( v9 >= v20 && v9 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
      {
        v23 = 1;
      }
      *(_QWORD *)v9 = v22;
      if ( v23 )
      {
        v24 = MiPteHasShadow();
        if ( v24 )
        {
          v26 = v24[2].KernelWaitTime;
          if ( v26 )
          {
            v27 = 0LL;
            v28 = (v9 >> 3) & 0x1FF;
            if ( (v25 & 1) != 0 )
            {
              v27 = v18 & v25;
            }
            *(_QWORD *)(v26 + 8 * v28) = v27;
          }
        }
      }
    }
    else
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v37 = _InterlockedExchange64((volatile __int64 *)v9, 0LL);
      if ( v9 >= v20 && v9 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v38 = MiPteHasShadow();
        if ( v38 )
        {
          v39 = v38[2].KernelWaitTime;
          if ( v39 )
          {
            *(_QWORD *)(v39 + 8 * ((v9 >> 3) & 0x1FF)) = 0LL;
          }
        }
      }
      if ( (v37 & 0x20) == 0 )
      {
        v5 = 0;
LABEL_26:
        v29 = a1;
        if ( v17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), v18);
        }
        goto LABEL_28;
      }
    }
    v5 = 1;
    goto LABEL_26;
  }
  v41 = *(_QWORD *)v9;
  v42 = 0xFFFFF6FB7DBED000uLL;
  v43 = 0xFFFFF6FB7DBED7F8uLL;
  if ( v9 >= 0xFFFFF6FB7DBED000uLL
    && v9 <= 0xFFFFF6FB7DBED7F8uLL
    && (v41 & 1) != 0
    && ((v41 & 0x20) == 0 || (v41 & 0x42) == 0) )
  {
    v52 = MiPteHasShadow();
    if ( v52 )
    {
      v53 = v52[2].KernelWaitTime;
      if ( v53 )
      {
        v54 = *(_QWORD *)(v53 + 8 * ((v9 >> 3) & 0x1FF));
        if ( (v54 & 0x20) != 0 )
        {
          v41 |= 0x20uLL;
        }
        if ( (v54 & 0x42) != 0 )
        {
          v41 |= 0x42uLL;
        }
      }
    }
  }
  v29 = a1;
  if ( v9 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v47 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v47 )
    {
      if ( v47 == 7 )
      {
        v48 = (volatile __int64 *)&unk_140E2ECE0;
        v49 = 1LL;
      }
      else if ( v47 == 5 )
      {
        v48 = (volatile __int64 *)&unk_140E2ECD8;
        v49 = 0LL;
      }
      else
      {
        v48 = (volatile __int64 *)&unk_140E2ECF0;
        v49 = 3LL;
      }
    }
    else
    {
      v48 = (volatile __int64 *)(a1 + 176);
      v49 = 2LL;
    }
    CurrentPrcb->SelfmapLockHandle[v49].LockQueue.Lock = (unsigned __int64 *volatile)v48;
    v50 = &CurrentPrcb->SelfmapLockHandle[v49];
    v50->LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v51 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v48, (__int64)v50);
      if ( v51 )
      {
        KxWaitForLockOwnerShip((__int64)v50, v51);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v50, v48);
    }
LABEL_135:
    v29 = a1;
    goto LABEL_136;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
    || v9 < v42
    || v9 > 0xFFFFF6FB7DBEDFFFuLL
    || (v55 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 || v9 < v42 || v9 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      v44 = *(_QWORD *)v9;
      v83.Value = 0;
      if ( v9 >= v42 && v9 <= v43 && (v44 & 1) != 0 && ((v44 & 0x20) == 0 || (v44 & 0x42) == 0) )
      {
        v56 = MiPteHasShadow();
        if ( v56 )
        {
          v57 = v56[2].KernelWaitTime;
          if ( v57 )
          {
            v58 = *(_QWORD *)(v57 + 8 * ((v9 >> 3) & 0x1FF));
            if ( (v58 & 0x20) != 0 )
            {
              v44 |= 0x20uLL;
            }
            if ( (v58 & 0x42) != 0 )
            {
              v44 |= 0x42uLL;
            }
          }
        }
      }
      while ( (v44 & 1) != 0 )
      {
        if ( (v44 & 0x1000000000000000LL) != 0 )
        {
          if ( ((v44 >> 60) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx(&v83);
              v44 = *(_QWORD *)v9;
            }
            while ( (*(_QWORD *)v9 & 0x1000000000000000LL) != 0 );
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v74 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v44 | 0x2000000000000000LL, v44);
            if ( v44 == v74 )
            {
              v44 |= 0x2000000000000000uLL;
            }
            else
            {
              v44 = v74;
            }
          }
        }
        else
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v45 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)v9,
                  v44 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                  v44);
          if ( v44 == v45 )
          {
            goto LABEL_136;
          }
          v44 = v45;
        }
      }
      goto LABEL_136;
    }
    v77.Value = 0;
    v59 = (unsigned __int64)(2 * (unsigned int)((__int64)(v9 - v42) >> 3)) >> 5;
    v60 = dword_140E2E02C[v59];
    v61 = &dword_140E2E02C[v59];
    v62 = (2 * ((__int64)(v9 - v42) >> 3)) & 0x1F;
    v63 = 2 << v62;
    v64 = 1 << v62;
    LODWORD(v78) = 1 << v62;
    do
    {
      while ( ((v60 >> v62) & 1) != 0 )
      {
        if ( ((v60 >> v62) & 2) != 0 )
        {
          do
          {
            KeYieldProcessorEx(&v77);
            v60 = *v61;
          }
          while ( (((unsigned int)*v61 >> v62) & 1) != 0 );
          v64 = v78;
        }
        else
        {
          v75 = v60 | v63;
          v76 = _InterlockedCompareExchange(v61, v60 | v63, v60);
          v65 = v60 == v76;
          v60 = v76;
          if ( v65 )
          {
            v60 = v75;
          }
        }
      }
      v66 = _InterlockedCompareExchange(v61, ~(2 << v62) & (v60 | v64), v60);
      v65 = v60 == v66;
      v60 = v66;
    }
    while ( !v65 );
    Value = v83.Value;
    goto LABEL_135;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v55 + 4 * ((v9 >> 3) & 0x1FF)));
LABEL_136:
  v67 = *(_QWORD *)v9;
  if ( v9 >= 0xFFFFF6FB7DBED000uLL
    && v9 <= 0xFFFFF6FB7DBED7F8uLL
    && (v67 & 1) != 0
    && ((v67 & 0x20) == 0 || (v67 & 0x42) == 0) )
  {
    v70 = MiPteHasShadow();
    if ( v70 )
    {
      v71 = v70[2].KernelWaitTime;
      if ( v71 )
      {
        v72 = *(_QWORD *)(v71 + 8 * ((v9 >> 3) & 0x1FF));
        if ( (v72 & 0x20) != 0 )
        {
          v67 |= 0x20uLL;
        }
        if ( (v72 & 0x42) != 0 )
        {
          v67 |= 0x42uLL;
        }
      }
    }
  }
  v68 = 48 * ((v67 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_DWORD *)(v68 + 36) & 0x4000000) != 0 )
  {
    v69 = *(_QWORD *)v68 >> 36;
  }
  else
  {
    v69 = *(_QWORD *)(v68 + 16) >> 17;
  }
  if ( (v69 & 0x3FF) != 0 )
  {
    goto LABEL_160;
  }
  if ( (*(_DWORD *)(v29 + 184) & 0xF) != 0 )
  {
    v73 = 48 * ((v41 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( a3 == 1 || (_UNKNOWN *)v29 == &unk_140E37580 )
    {
      MiCleanupLazyStampedPageTable(v29, v9);
    }
    if ( (unsigned __int16)*(_QWORD *)(v73 + 24) != 1 )
    {
LABEL_160:
      MiUnlockPageTableInternal(v29, v9);
      *a5 = 0;
      return 0LL;
    }
  }
  MiUnlockNestedPageTableWritePte(v29, v9, 0LL, 0);
  v5 = 1;
LABEL_28:
  if ( (Value & 2) == 0 )
  {
    MiRemoveWsle(v29, a2, v79, v16, v13);
  }
  result = 1LL;
  *a5 = v5;
  return result;
}
