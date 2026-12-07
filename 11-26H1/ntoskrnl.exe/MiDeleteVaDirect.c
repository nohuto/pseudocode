/*
 * XREFs of MiDeleteVaDirect
 * Callers:
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceShouldYieldProcessor
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiFastLockLeafPageTable
 *     MiGetLeafVa
 *     MiGetPageWalkLocks
 *     MiLockPageTableInternal
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleaseWalkLocks
 *     MiUnlockPageTableInternal
 */

char __fastcall MiDeleteVaDirect(__int64 a1)
{
  __int64 (__fastcall *v1)(); // r8
  __int64 v2; // rsi
  unsigned int v4; // r9d
  int v5; // r15d
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  _BOOL8 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  ULONG_PTR i; // rdx
  int v16; // eax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  int v19; // ecx
  int v20; // r12d
  unsigned __int64 v21; // rcx
  _QWORD *v22; // r15
  unsigned __int64 v23; // rcx
  int v24; // r13d
  unsigned __int64 DpcRequestSummary; // rdx
  __int64 Process; // r8
  unsigned __int64 *v27; // rax
  unsigned int *MmInternal; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  int v31; // eax
  bool v32; // zf
  struct _KPRCB *v33; // rcx
  int v34; // r9d
  unsigned int DpcWatchdogCount; // esi
  unsigned int DpcTimeCount; // r14d
  _KTHREAD *NextThread; // rax
  __int64 v38; // rax
  unsigned int j; // ecx
  struct _KPRCB *CurrentPrcb; // r9
  char v41; // cl
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // ebp
  int v45; // eax
  volatile unsigned __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rax
  unsigned __int64 v49; // rdi
  int v50; // ecx
  unsigned __int64 v51; // rcx
  char result; // al
  _KPROCESS *v53; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v55; // r8
  __int64 v56; // rdi
  unsigned __int64 v57; // rdx
  __int64 v58; // rdx
  struct _KPRCB *v59; // r8
  char v60; // cl
  __int64 v61; // rdx
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  __int64 PteShadow; // rax
  unsigned __int64 v65; // rcx
  struct _KPRCB *v66; // rcx
  unsigned __int32 v67; // eax
  unsigned __int32 v68; // ett
  unsigned __int64 v69; // [rsp+20h] [rbp-98h]
  unsigned __int64 v70; // [rsp+28h] [rbp-90h]
  unsigned __int64 v71; // [rsp+38h] [rbp-80h]
  unsigned __int64 LeafVa; // [rsp+40h] [rbp-78h]
  unsigned __int64 v73; // [rsp+50h] [rbp-68h]
  unsigned __int64 v74; // [rsp+58h] [rbp-60h]
  __int64 v75; // [rsp+60h] [rbp-58h]
  unsigned int v76; // [rsp+C0h] [rbp+8h]
  unsigned int v77; // [rsp+C8h] [rbp+10h]
  int v78; // [rsp+D0h] [rbp+18h]
  __int64 v79; // [rsp+D8h] [rbp+20h]

  v1 = *(__int64 (__fastcall **)())(a1 + 168);
  v2 = *(_QWORD *)(a1 + 32);
  v79 = v2;
  v4 = 0;
  if ( v1 != MiDeleteVa )
  {
    v4 = 8;
  }
  v5 = (v1 != MiDeleteVa) + 1;
  v77 = v4;
  v76 = v5;
  v78 = *(_DWORD *)(**(_QWORD **)(a1 + 184) + 116LL);
  v6 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 96) = v6;
  v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 104) = v7;
  v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 112) = v8;
  *(_QWORD *)(a1 + 120) = (((v8 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v9 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 128) = v9;
  v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 136) = v10;
  v11 = (v10 >> 9) & 0x7FFFFFFFF8LL;
  *(_QWORD *)(a1 + 144) = v11 - 0x98000000000LL;
  v70 = -1LL;
  *(_QWORD *)(a1 + 152) = ((((v11 - 0x98000000000LL) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v12 = v1 != MiDeleteVa;
  v13 = *(_QWORD *)(a1 + 8 * v12 + 104);
  v14 = *(_QWORD *)(a1 + 8 * v12 + 136);
  v74 = v14;
  v73 = v13;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v13 > v14 )
      {
        goto LABEL_105;
      }
      for ( i = v13; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
      {
        if ( i > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
      }
      v16 = MiFastLockLeafPageTable(v2, i, v4);
      if ( !v16 )
      {
        result = 0;
        goto LABEL_106;
      }
      v69 = v13;
      v17 = v13;
      v18 = (__int64)(v13 << 25) >> 16;
      v19 = v5;
      if ( v5 < v16 )
      {
        do
        {
          v17 = (((v17 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          v18 = (((v18 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          ++v19;
        }
        while ( v19 < v16 );
        v69 = v17;
      }
      v20 = v16 - 1;
      if ( v16 == 1 )
      {
        v21 = v17 + 8;
        LeafVa = v17 + 8;
        if ( v17 + 8 >= 0xFFFFF68000000000uLL )
        {
          do
          {
            if ( v21 > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
            v21 = (__int64)(v21 << 25) >> 16;
          }
          while ( v21 >= 0xFFFFF68000000000uLL );
          LeafVa = v21;
        }
      }
      else
      {
        v65 = v18;
        v18 = *(_QWORD *)(a1 + 8LL * v20 + 96);
        if ( v65 >= v18 )
        {
          v18 = v65;
        }
        LeafVa = MiGetLeafVa(v18 + 8);
      }
LABEL_15:
      *(_QWORD *)(a1 + 56) = v17;
      v75 = *(_QWORD *)(a1 + 168);
      v22 = **(_QWORD ***)(a1 + 184);
      if ( v18 < *(_QWORD *)(a1 + 8LL * v20 + 96) )
      {
        v18 = *(_QWORD *)(a1 + 8LL * v20 + 96);
      }
      if ( v20 )
      {
        v23 = v18;
        v71 = v18;
      }
      else
      {
        v23 = *(_QWORD *)(a1 + 128);
        v71 = v23;
        if ( (v18 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) <= v23 )
        {
          v23 = v18 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
          v71 = v23;
        }
      }
      v24 = 0;
      do
      {
        if ( v18 > v23 )
        {
          goto LABEL_82;
        }
        if ( v20 )
        {
          PteShadow = *(_QWORD *)v18;
          if ( v18 >= 0xFFFFF6FB7DBED000uLL && v18 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            PteShadow = MiReadPteShadow(v18, *(_QWORD *)v18);
          }
          if ( PteShadow && (PteShadow & 1) == 0 )
          {
            guard_dispatch_icall_no_overrides(a1);
            v63 = *(_QWORD *)(a1 + 56);
            if ( v63 )
            {
              MiUnlockPageTableInternal(v79, v63);
              *(_QWORD *)(a1 + 56) = 0LL;
            }
            result = 0;
            goto LABEL_106;
          }
        }
        guard_dispatch_icall_no_overrides(a1, v18, (unsigned int)v20);
        ++*(_QWORD *)(a1 + 160);
        if ( (*(_DWORD *)a1 & 2) == 0 || ((unsigned __int8)*(_QWORD *)(a1 + 160) & *(_BYTE *)(a1 + 8)) != 0 )
        {
          goto LABEL_50;
        }
        Process = *(_QWORD *)(a1 + 32);
        if ( (*(_DWORD *)(Process + 184) & 0xFu) <= 5 )
        {
          if ( (*(_DWORD *)(Process + 184) & 0xF) == 1 )
          {
            v27 = (unsigned __int64 *)&qword_140E37BC0;
          }
          else
          {
            v27 = (unsigned __int64 *)(Process + 192);
          }
          DpcRequestSummary = *v27;
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
            if ( MmInternal )
            {
              v29 = MmInternal[81];
            }
            else
            {
              v29 = 0LL;
            }
            if ( (*(_DWORD *)((v29 << 6) + DpcRequestSummary) & 0x40000000) != 0 )
            {
              goto LABEL_81;
            }
          }
          else
          {
            for ( j = 0; j < 4; ++j )
            {
              if ( (*(_DWORD *)(((unsigned __int64)j << 6) + DpcRequestSummary) & 0x40000000) != 0 )
              {
                goto LABEL_81;
              }
            }
          }
        }
        if ( (*(_DWORD *)a1 & 4) == 0 )
        {
          goto LABEL_43;
        }
        DpcRequestSummary = (((v18 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
        if ( (((v18 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) == 0x7B7DBEDF68LL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v41 = *(_DWORD *)(Process + 184) & 0xF;
          if ( v41 )
          {
            if ( v41 == 7 )
            {
              DpcRequestSummary = 24LL;
              v32 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
LABEL_42:
              if ( !v32 )
              {
                goto LABEL_81;
              }
              goto LABEL_43;
            }
            DpcRequestSummary = 72LL;
            if ( v41 == 5 )
            {
              DpcRequestSummary = 0LL;
            }
          }
          else
          {
            DpcRequestSummary = 48LL;
          }
          v32 = *(_KSPIN_LOCK_QUEUE *volatile *)((char *)&CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next
                                               + DpcRequestSummary) == 0LL;
          goto LABEL_42;
        }
        if ( (*(_DWORD *)(Process + 184) & 0xF) == 0
          && DpcRequestSummary >= 0xFFFFF6FB7DBED000uLL
          && DpcRequestSummary <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v43 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
          if ( v43 )
          {
            DpcRequestSummary = ((((v18 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF;
            v31 = (*(_DWORD *)(v43 + 4 * DpcRequestSummary) & 0x40000000) != 0;
LABEL_41:
            v32 = v31 == 0;
            goto LABEL_42;
          }
        }
        if ( (*(_DWORD *)(Process + 184) & 0xF) == 0
          || DpcRequestSummary < 0xFFFFF6FB7DBED000uLL
          || DpcRequestSummary > 0xFFFFF6FB7DBEDFFFuLL )
        {
          v30 = *(_QWORD *)DpcRequestSummary;
          if ( DpcRequestSummary >= 0xFFFFF6FB7DBED000uLL
            && DpcRequestSummary <= 0xFFFFF6FB7DBED7F8uLL
            && (v30 & 1) != 0
            && ((v30 & 0x20) == 0 || (v30 & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            Process = (__int64)KeGetCurrentThread()->ApcState.Process;
            if ( *(_BYTE *)(Process + 352) != 1 )
            {
              if ( Process )
              {
                v42 = *(_QWORD *)(Process + 1288);
                if ( v42 )
                {
                  DpcRequestSummary = (DpcRequestSummary >> 3) & 0x1FF;
                  Process = *(_QWORD *)(v42 + 8 * DpcRequestSummary);
                  if ( (Process & 0x20) != 0 )
                  {
                    v30 |= 0x20uLL;
                  }
                  if ( (Process & 0x42) != 0 )
                  {
                    v30 |= 0x42uLL;
                  }
                }
              }
            }
          }
          v31 = (v30 >> 60) & 2;
          goto LABEL_41;
        }
        DpcRequestSummary = *(&MiState
                            + ((unsigned __int64)(2 * (unsigned int)((__int64)(DpcRequestSummary + 0x90482413000LL) >> 3)) >> 5)
                            + 1467) >> ((2 * ((__int64)(DpcRequestSummary + 0x90482413000LL) >> 3)) & 0x1F);
        if ( (DpcRequestSummary & 2) != 0 )
        {
          v24 = 2;
          goto LABEL_50;
        }
LABEL_43:
        if ( *(_BYTE *)(a1 + 9) >= 2u )
        {
          goto LABEL_50;
        }
        v33 = KeGetCurrentPrcb();
        v34 = 0;
        DpcRequestSummary = (unsigned int)v33->DpcRequestSummary;
        DpcWatchdogCount = v33->DpcWatchdogCount;
        DpcTimeCount = v33->DpcTimeCount;
        if ( (DpcRequestSummary & 1) != 0 )
        {
          Process = 1LL;
          if ( DpcTimeCount <= 7 )
          {
            goto LABEL_49;
          }
          if ( v33->QuantumEnd )
          {
            v44 = 1;
            goto LABEL_78;
          }
          goto LABEL_113;
        }
        Process = 0LL;
        if ( v33->NestingLevel )
        {
          if ( DpcWatchdogCount <= 7 )
          {
            v34 = 1;
            goto LABEL_49;
          }
          if ( v33->QuantumEnd )
          {
            v44 = 7;
            goto LABEL_78;
          }
LABEL_113:
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v44 = 5;
            goto LABEL_78;
          }
          if ( v33->CurrentThread != v33->IdleThread )
          {
            v44 = 6;
            goto LABEL_78;
          }
          goto LABEL_172;
        }
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v44 = 2;
          goto LABEL_78;
        }
        if ( v33->QuantumEnd )
        {
          v44 = 3;
          goto LABEL_78;
        }
        NextThread = v33->NextThread;
        if ( NextThread && NextThread != v33->CurrentThread )
        {
          v44 = 4;
          goto LABEL_78;
        }
LABEL_49:
        if ( DpcWatchdogCount <= 7 )
        {
          goto LABEL_50;
        }
        if ( (_DWORD)Process || v34 )
        {
          goto LABEL_113;
        }
LABEL_172:
        _disable();
        v33->DpcWatchdogCount = 0;
        v33->DpcTimeCount = 0;
        v66 = KeGetCurrentPrcb();
        Process = (__int64)v66->SchedulerAssist;
        if ( Process )
        {
          _m_prefetchw((const void *)Process);
          v67 = *(_DWORD *)Process;
          do
          {
            DpcRequestSummary = v67;
            LODWORD(DpcRequestSummary) = v67 & 0xFFDFFFFF;
            v68 = v67;
            v67 = _InterlockedCompareExchange((volatile signed __int32 *)Process, v67 & 0xFFDFFFFF, v67);
          }
          while ( v68 != v67 );
          if ( (v67 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v66);
          }
        }
        _enable();
        v44 = 0;
LABEL_78:
        if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v44, DpcWatchdogCount, DpcTimeCount);
        }
        if ( v44 )
        {
LABEL_81:
          v24 = 2;
        }
LABEL_50:
        v23 = v71;
        v38 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
        *(_DWORD *)(a1 + 12) = 0;
        v18 += 8 * v38;
        v22[8] = v18;
        v22[10] = v18;
        v22[6] = (__int64)(v18 << 25) >> 16;
      }
      while ( v24 != 2 );
      if ( v18 <= *(_QWORD *)(a1 + 8LL * v20 + 128) )
      {
        if ( v70 == -1LL )
        {
          v70 = MiGetLeafVa(v18);
          guard_dispatch_icall_no_overrides(a1);
          goto LABEL_83;
        }
LABEL_82:
        guard_dispatch_icall_no_overrides(a1);
        goto LABEL_83;
      }
      v24 = 0;
      guard_dispatch_icall_no_overrides(a1, DpcRequestSummary, Process, v75);
LABEL_83:
      v45 = *(_DWORD *)(a1 + 4);
      if ( (v45 & 1) != 0 )
      {
        v70 = -1LL;
        *(_DWORD *)(a1 + 4) = v45 & 0xFFFFFFFE;
        MiGetPageWalkLocks((int *)a1);
        v4 = v77;
        v14 = v74;
        v13 = v73;
        v2 = v79;
        v5 = v76;
        continue;
      }
      break;
    }
    v18 = v69;
    if ( (*(_DWORD *)a1 & 0x400) == 0 && (v78 & 0x80u) == 0 || v20 == 3 )
    {
      goto LABEL_90;
    }
    v46 = *(_QWORD *)v69;
    if ( v69 >= 0xFFFFF6FB7DBED000uLL
      && v69 <= 0xFFFFF6FB7DBED7F8uLL
      && (v46 & 1) != 0
      && ((v46 & 0x20) == 0 || (v46 & 0x42) == 0) )
    {
      v53 = MiPteHasShadow();
      if ( v53 )
      {
        KernelWaitTime = v53[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v55 = *(_QWORD *)(KernelWaitTime + 8 * ((v69 >> 3) & 0x1FF));
          if ( (v55 & 0x20) != 0 )
          {
            v46 |= 0x20uLL;
          }
          if ( (v55 & 0x42) != 0 )
          {
            v46 |= 0x42uLL;
          }
        }
      }
    }
    v47 = 48 * ((v46 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v48 = (*(_DWORD *)(v47 + 36) & 0x4000000) != 0 ? *(_QWORD *)v47 >> 36 : *(_QWORD *)(v47 + 16) >> 17;
    if ( (v48 & 0x3FF) != 0 )
    {
LABEL_90:
      v2 = v79;
      if ( v69 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( (*(_DWORD *)(v79 + 184) & 0xF) != 0
          || v69 < 0xFFFFF6FB7DBED000uLL
          || v69 > 0xFFFFF6FB7DBEDFFFuLL
          || (v62 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (*(_DWORD *)(v79 + 184) & 0xF) != 0 && v69 >= 0xFFFFF6FB7DBED000uLL && v69 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v69 + 0x90482413000LL) >> 3)) >> 5)
            + 1467,
              ~(2 << ((2 * ((__int64)(v69 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                      * ((__int64)(v69 + 0x90482413000LL) >> 3)) & 0x1F)));
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v69, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v62 + 4 * ((v69 >> 3) & 0x1FF)));
        }
        goto LABEL_97;
      }
      v59 = KeGetCurrentPrcb();
      v60 = *(_DWORD *)(v79 + 184) & 0xF;
      if ( !v60 )
      {
        v61 = 2LL;
        goto LABEL_138;
      }
      if ( v60 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59->SelfmapLockHandle[1]);
      }
      else
      {
        v61 = 3LL;
        if ( v60 == 5 )
        {
          v61 = 0LL;
        }
LABEL_138:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59->SelfmapLockHandle[v61]);
      }
LABEL_97:
      *(_QWORD *)(a1 + 56) = 0LL;
      if ( v24 == 2 )
      {
        MiReleaseWalkLocks(a1);
        v49 = v70;
        *(_DWORD *)(a1 + 4) &= ~1u;
        v70 = -1LL;
        MiGetPageWalkLocks((int *)a1);
      }
      else
      {
        v49 = LeafVa;
      }
      v5 = v76;
      v13 = ((v49 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v50 = 1;
      v73 = v13;
      if ( v76 > 1 )
      {
        do
        {
          v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          ++v50;
        }
        while ( v50 < (int)v76 );
        v73 = v13;
      }
      v51 = *(_QWORD *)(a1 + 128);
      if ( v51 >= 0xFFFFF68000000000uLL )
      {
        do
        {
          if ( v51 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v51 = (__int64)(v51 << 25) >> 16;
        }
        while ( v51 >= 0xFFFFF68000000000uLL );
        v2 = v79;
      }
      if ( v49 <= v51 )
      {
        v56 = (v49 >> 9) & 0x7FFFFFFFF8LL;
        *(_QWORD *)(a1 + 96) = v56 - 0x98000000000LL;
        v57 = (((unsigned __int64)(v56 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)(a1 + 104) = v57;
        v58 = (v57 >> 9) & 0x7FFFFFFFF8LL;
        *(_QWORD *)(a1 + 112) = v58 - 0x98000000000LL;
        v4 = v77;
        v14 = v74;
        *(_QWORD *)(a1 + 120) = (((unsigned __int64)(v58 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        continue;
      }
LABEL_105:
      result = 1;
    }
    else
    {
      v17 = ((v69 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( (unsigned int)MiLockPageTableInternal(v79, v17, 1) )
      {
        MiUnlockPageTableInternal(v79, v69);
        ++v20;
        v69 = ((v69 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_15;
      }
      MiUnlockPageTableInternal(v79, v69);
      *(_QWORD *)(a1 + 56) = 0LL;
      result = 0;
    }
    break;
  }
LABEL_106:
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  return result;
}
