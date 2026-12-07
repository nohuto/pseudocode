/*
 * XREFs of MiWalkLevelCompleted
 * Callers:
 *     MiWalkPageTablesEvaluatePte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MiMarkResumptionPoint
 *     MiPteHasShadow
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiWalkLevelCompleted(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // r15
  int v6; // edx
  __int64 v7; // r13
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 *v10; // r14
  _DWORD *v11; // rbx
  unsigned __int8 v12; // bp
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  _DWORD *v15; // rcx
  int v17; // edx
  bool v18; // zf
  int **v19; // r14
  int *v20; // r14
  unsigned __int8 CurrentIrql; // di
  unsigned int v22; // ebx
  int j; // edx
  __int64 *v24; // r14
  __int64 v25; // rbx
  _DWORD *MmInternal; // rcx
  __int64 k; // rdi
  volatile signed __int32 *v28; // rbx
  unsigned int v29; // esi
  volatile signed __int32 m; // edx
  volatile signed __int64 *v31; // r11
  struct _KPRCB *v32; // rdx
  char v33; // al
  volatile __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  _KLOCK_QUEUE_HANDLE *v37; // r8
  volatile __int64 *v38; // r14
  _QWORD *v39; // rdx
  __int64 v40; // r12
  int v41; // r15d
  unsigned __int64 v42; // r10
  __int64 v43; // r9
  unsigned __int64 v44; // rsi
  signed __int64 v45; // rbx
  int v46; // r9d
  unsigned __int64 v47; // r14
  LONG v48; // edx
  unsigned int v49; // edi
  _KPROCESS *v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // rcx
  volatile signed __int64 v53; // r8
  __int64 v54; // rbx
  unsigned __int64 v55; // r11
  unsigned __int64 v56; // rdx
  int v57; // r8d
  _KPROCESS *v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // r8
  char v61; // al
  __int64 v62; // rdx
  unsigned __int64 v63; // rdx
  unsigned int v64; // ebx
  signed __int64 v65; // rax
  struct _KPRCB *v66; // rdx
  char v67; // al
  volatile __int64 *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  _KLOCK_QUEUE_HANDLE *v71; // r8
  _QWORD *v72; // rdx
  unsigned __int64 v73; // r9
  __int64 v74; // r10
  volatile signed __int64 *v75; // r12
  struct _KPRCB *CurrentPrcb; // rdx
  char v77; // al
  volatile __int64 *v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rax
  _KLOCK_QUEUE_HANDLE *v81; // r8
  volatile __int64 *v82; // r14
  _QWORD *v83; // rdx
  unsigned __int64 v84; // r15
  int v85; // eax
  unsigned __int64 v86; // r11
  __int64 v87; // r9
  unsigned __int64 v88; // rsi
  signed __int64 v89; // rbx
  int v90; // r13d
  unsigned __int64 v91; // r14
  unsigned int v92; // r12d
  LONG i; // edx
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v96; // rcx
  _KPROCESS *v97; // rax
  unsigned __int64 v98; // rcx
  __int64 v99; // rdx
  volatile signed __int64 v100; // r8
  __int64 v101; // rbx
  unsigned __int64 v102; // r9
  unsigned __int64 v103; // rdx
  int v104; // r8d
  _KPROCESS *v105; // rax
  __int64 v106; // rdx
  unsigned __int64 v107; // r8
  char v108; // al
  __int64 v109; // rdx
  unsigned __int64 v110; // rdx
  unsigned int v111; // ebx
  signed __int64 v112; // rax
  struct _KPRCB *v113; // rdx
  char v114; // al
  volatile __int64 *v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rax
  _KLOCK_QUEUE_HANDLE *v118; // r8
  _QWORD *v119; // rdx
  unsigned __int64 v120; // r14
  char v121; // bl
  unsigned __int32 v122; // edx
  volatile signed __int32 *v123; // r14
  int v124; // r8d
  signed __int32 v125; // eax
  _KPROCESS *v126; // rax
  unsigned __int64 v127; // rcx
  __int64 v128; // rdx
  unsigned __int64 v129; // rax
  __int64 v130; // rcx
  unsigned __int64 v131; // rax
  __int64 v132; // rcx
  _KPROCESS *v133; // rax
  unsigned __int64 v134; // rcx
  __int64 v135; // r8
  _KPROCESS *v136; // rax
  unsigned __int64 v137; // rcx
  __int64 v138; // r8
  struct _KPRCB *v139; // rdx
  char v140; // al
  __int64 v141; // rcx
  __int64 v142; // rcx
  struct _KPRCB *v143; // rdx
  char v144; // al
  __int64 v145; // rcx
  __int64 v146; // rcx
  struct _KPRCB *v147; // rcx
  char v148; // al
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rcx
  unsigned __int8 v152; // cl
  signed __int64 v153; // rax
  signed __int64 v154; // rax
  unsigned __int64 v155; // rbx
  char v156; // r14
  unsigned __int32 v157; // edx
  volatile signed __int32 *v158; // rbx
  int v159; // r10d
  int v160; // r9d
  int v161; // r8d
  signed __int32 v162; // eax
  signed __int64 v163; // rax
  signed __int64 v164; // rax
  int v165; // ecx
  signed __int32 v166; // eax
  int v167; // ecx
  signed __int32 v168; // eax
  int v169; // [rsp+20h] [rbp-98h]
  unsigned __int64 v170; // [rsp+28h] [rbp-90h]
  unsigned __int64 v171; // [rsp+28h] [rbp-90h]
  unsigned int v172; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v173; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int64 v174; // [rsp+40h] [rbp-78h]
  __int64 v175; // [rsp+48h] [rbp-70h]
  __int64 v176; // [rsp+50h] [rbp-68h]
  unsigned __int64 v177; // [rsp+58h] [rbp-60h]
  unsigned __int64 v178; // [rsp+60h] [rbp-58h]
  __int64 v179; // [rsp+68h] [rbp-50h]
  unsigned __int64 v180; // [rsp+70h] [rbp-48h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]
  volatile signed __int64 *v183; // [rsp+C8h] [rbp+10h]

  v5 = a1;
  v6 = *(_DWORD *)(a1 + 4);
  if ( (v6 & 2) != 0 )
  {
    if ( a3 != 3 )
    {
      goto LABEL_211;
    }
    v17 = v6 | 1;
    v18 = (*(_DWORD *)a1 & 0x800) == 0;
    *(_DWORD *)(a1 + 4) = v17;
    if ( !v18 )
    {
      goto LABEL_25;
    }
    v73 = *(_QWORD *)(a1 + 32);
    v174 = v73;
    v74 = 0LL;
    v175 = 0LL;
    v177 = 0xFFFFF6FB7DBEDF68uLL;
    v178 = 0xFFFFF6FB7DBEDF68uLL;
    v179 = 0xFFFFF6FB7DBEDF68uLL;
    v180 = 0xFFFFF6FB7DBEDF68uLL;
    v75 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v171 = 0xFFFFF6FB7DBEDF68uLL;
    v77 = *(_DWORD *)(v73 + 184) & 0xF;
    if ( v77 )
    {
      if ( v77 == 7 )
      {
        v78 = (volatile __int64 *)&unk_140E2ECE0;
        v79 = 1LL;
      }
      else if ( v77 == 5 )
      {
        v78 = (volatile __int64 *)&unk_140E2ECD8;
        v79 = 0LL;
      }
      else
      {
        v78 = (volatile __int64 *)&unk_140E2ECF0;
        v79 = 3LL;
      }
    }
    else
    {
      v78 = (volatile __int64 *)(v73 + 176);
      v79 = 2LL;
    }
    v80 = v79;
    CurrentPrcb->SelfmapLockHandle[v80].LockQueue.Lock = (unsigned __int64 *volatile)v78;
    v81 = &CurrentPrcb->SelfmapLockHandle[v80];
    v81->LockQueue.Next = 0LL;
    v82 = (volatile __int64 *)(v73 + 176);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v83 = (_QWORD *)_InterlockedExchange64(v78, (__int64)v81);
      if ( !v83 )
      {
LABEL_164:
        v84 = v174;
        v85 = 2;
        v86 = 0xFFFFF6FB7DBED000uLL;
        while ( 1 )
        {
          v169 = v85;
          v87 = 0x1000000000000020LL;
          v88 = *(&v177 + v85);
          v89 = *(_QWORD *)v88;
          if ( v88 >= 0xFFFFF6FB7DBED000uLL
            && v88 <= 0xFFFFF6FB7DBED7F8uLL
            && (v89 & 1) != 0
            && ((v89 & 0x20) == 0 || (v89 & 0x42) == 0)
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
                  v96 = *(_QWORD *)(KernelWaitTime + 8 * ((v88 >> 3) & 0x1FF));
                  if ( (v96 & 0x20) != 0 )
                  {
                    v89 |= 0x20uLL;
                  }
                  if ( (v96 & 0x42) != 0 )
                  {
                    v89 |= 0x42uLL;
                  }
                }
              }
            }
          }
          if ( (v89 & 0x81) != 1 )
          {
LABEL_193:
            v5 = a1;
            if ( v75 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
            {
              if ( (*(_DWORD *)(v174 + 184) & 0xF) != 0
                || (unsigned __int64)v75 < 0xFFFFF6FB7DBED000uLL
                || (unsigned __int64)v75 > 0xFFFFF6FB7DBEDFFFuLL
                || (v151 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
              {
                if ( (*(_DWORD *)(v174 + 184) & 0xF) != 0
                  && (unsigned __int64)v75 >= 0xFFFFF6FB7DBED000uLL
                  && (unsigned __int64)v75 <= 0xFFFFF6FB7DBEDFFFuLL )
                {
                  _InterlockedAnd(
                    (volatile signed __int32 *)&MiState
                  + ((unsigned __int64)(2 * (unsigned int)((__int64)(v75 + 0x12090482600LL) >> 3)) >> 5)
                  + 1467,
                    ~(2 << ((2 * ((__int64)(v75 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                            * ((__int64)(v75 + 0x12090482600LL) >> 3)) & 0x1F)));
                  *(_DWORD *)(a1 + 4) &= ~2u;
                }
                else
                {
                  _InterlockedAnd64(v75, 0xCFFFFFFFFFFFFFFFuLL);
                  *(_DWORD *)(a1 + 4) &= ~2u;
                }
              }
              else
              {
                ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v151
                                                                                  + 4LL
                                                                                  * (((unsigned int)v75 >> 3) & 0x1FF)));
                *(_DWORD *)(a1 + 4) &= ~2u;
              }
              return 0LL;
            }
            v17 = *(_DWORD *)(a1 + 4);
LABEL_25:
            *(_QWORD *)(v5 + 56) = 0xFFFFF6FB7DBEDF68uLL;
            *(_DWORD *)(v5 + 4) = v17 & 0xFFFFFFFE;
            *(_DWORD *)(v5 + 4) &= ~2u;
            return 0LL;
          }
          if ( (v89 & 0x20) == 0 )
          {
            break;
          }
LABEL_230:
          if ( (volatile signed __int64 *)v88 == v75 )
          {
            goto LABEL_261;
          }
          if ( v88 == 0xFFFFF6FB7DBEDF68uLL )
          {
            v113 = KeGetCurrentPrcb();
            v114 = *(_DWORD *)(v84 + 184) & 0xF;
            if ( v114 )
            {
              if ( v114 == 7 )
              {
                v115 = (volatile __int64 *)&unk_140E2ECE0;
                v116 = 1LL;
              }
              else if ( v114 == 5 )
              {
                v115 = (volatile __int64 *)&unk_140E2ECD8;
                v116 = 0LL;
              }
              else
              {
                v115 = (volatile __int64 *)&unk_140E2ECF0;
                v116 = 3LL;
              }
            }
            else
            {
              v115 = v82;
              v116 = 2LL;
            }
            v117 = v116;
            v113->SelfmapLockHandle[v117].LockQueue.Lock = (unsigned __int64 *volatile)v115;
            v118 = &v113->SelfmapLockHandle[v117];
            v118->LockQueue.Next = 0LL;
            if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
            {
              v119 = (_QWORD *)_InterlockedExchange64(v115, (__int64)v118);
              if ( v119 )
              {
                KxWaitForLockOwnerShip((__int64)v118, v119);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)v118, v115);
            }
          }
          else if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0
                 || v88 < v86
                 || v88 > 0xFFFFF6FB7DBEDFFFuLL
                 || (v132 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
          {
            if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0 && v88 >= v86 && v88 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              v172 = 0;
              v120 = (unsigned __int64)(2 * (unsigned int)((__int64)(v88 - v86) >> 3)) >> 5;
              v121 = (2 * ((__int64)(v88 - v86) >> 3)) & 0x1F;
              v122 = *(&MiState + v120 + 1467);
              v123 = (volatile signed __int32 *)(&MiState + v120 + 1467);
              v124 = 2 << v121;
              LODWORD(v173) = 2 << v121;
              do
              {
                while ( ((v122 >> v121) & 1) != 0 )
                {
                  if ( ((v122 >> v121) & 2) != 0 )
                  {
                    do
                    {
                      KeYieldProcessorEx(&v172);
                      v122 = *v123;
                    }
                    while ( (((unsigned __int32)*v123 >> v121) & 1) != 0 );
                    v124 = v173;
                  }
                  else
                  {
                    v167 = v124 | v122;
                    v168 = _InterlockedCompareExchange(v123, v124 | v122, v122);
                    v18 = v122 == v168;
                    v122 = v168;
                    if ( v18 )
                    {
                      v122 = v167;
                    }
                  }
                }
                v125 = _InterlockedCompareExchange(v123, ~(2 << v121) & ((1 << v121) | v122), v122);
                v18 = v122 == v125;
                v122 = v125;
              }
              while ( !v18 );
            }
            else
            {
              v110 = *(_QWORD *)v88;
              v111 = 0;
              if ( v88 >= v86
                && v88 <= 0xFFFFF6FB7DBED7F8uLL
                && (v110 & 1) != 0
                && ((v110 & 0x20) == 0 || (v110 & 0x42) == 0) )
              {
                v136 = MiPteHasShadow();
                if ( v136 )
                {
                  v137 = v136[2].KernelWaitTime;
                  if ( v137 )
                  {
                    v138 = *(_QWORD *)(v137 + 8 * ((v88 >> 3) & 0x1FF));
                    if ( (v138 & 0x20) != 0 )
                    {
                      v110 |= 0x20uLL;
                    }
                    if ( (v138 & 0x42) != 0 )
                    {
                      v110 |= 0x42uLL;
                    }
                  }
                }
              }
              while ( (v110 & 1) != 0 )
              {
                if ( (v110 & 0x1000000000000000LL) != 0 )
                {
                  if ( ((v110 >> 60) & 2) != 0 )
                  {
                    do
                    {
                      if ( (++v111 & HvlLongSpinCountMask) == 0
                        && (HvlEnlightenments & 0x40) != 0
                        && KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v111);
                      }
                      else
                      {
                        _mm_pause();
                      }
                      v110 = *(_QWORD *)v88;
                    }
                    while ( (*(_QWORD *)v88 & 0x1000000000000000LL) != 0 );
                    v87 = 0x1000000000000020LL;
                  }
                  else
                  {
                    if ( (MiFlags & 0x8000000) != 0 )
                    {
                      _mm_lfence();
                    }
                    v154 = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)v88,
                             v110 | 0x2000000000000000LL,
                             v110);
                    if ( v110 == v154 )
                    {
                      v110 |= 0x2000000000000000uLL;
                    }
                    else
                    {
                      v110 = v154;
                    }
                  }
                }
                else
                {
                  if ( (MiFlags & 0x8000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v112 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)v88,
                           (v87 | v110) & 0xDFFFFFFFFFFFFFFFuLL,
                           v110);
                  if ( v110 == v112 )
                  {
                    break;
                  }
                  v110 = v112;
                }
              }
              v84 = v174;
            }
            v75 = (volatile signed __int64 *)v171;
          }
          else
          {
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v132 + 4LL * (((unsigned int)v88 >> 3) & 0x1FF)));
          }
          if ( v75 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0
              || (unsigned __int64)v75 < 0xFFFFF6FB7DBED000uLL
              || (unsigned __int64)v75 > 0xFFFFF6FB7DBEDFFFuLL
              || (v146 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
            {
              if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0
                && (unsigned __int64)v75 >= 0xFFFFF6FB7DBED000uLL
                && (unsigned __int64)v75 <= 0xFFFFF6FB7DBEDFFFuLL )
              {
                _InterlockedAnd(
                  (volatile signed __int32 *)&MiState
                + ((unsigned __int64)(2 * (unsigned int)((__int64)(v75 + 0x12090482600LL) >> 3)) >> 5)
                + 1467,
                  ~(3 << (2 * ((__int64)(v75 + 0x12090482600LL) >> 3))));
              }
              else
              {
                _InterlockedAnd64(v75, 0xCFFFFFFFFFFFFFFFuLL);
              }
            }
            else
            {
              ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v146
                                                                                + 4LL
                                                                                * (((unsigned int)v75 >> 3) & 0x1FF)));
            }
            goto LABEL_260;
          }
          v143 = KeGetCurrentPrcb();
          v144 = *(_DWORD *)(v84 + 184) & 0xF;
          if ( v144 )
          {
            if ( v144 == 7 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143->SelfmapLockHandle[1]);
              goto LABEL_260;
            }
            v145 = 3LL;
            if ( v144 == 5 )
            {
              v145 = 0LL;
            }
          }
          else
          {
            v145 = 2LL;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143->SelfmapLockHandle[v145]);
LABEL_260:
          v75 = (volatile signed __int64 *)v88;
          v171 = v88;
LABEL_261:
          v86 = 0xFFFFF6FB7DBED000uLL;
          if ( !v169 )
          {
            goto LABEL_193;
          }
          v74 = v175;
          v82 = (volatile __int64 *)(v84 + 176);
          v85 = v169 - 1;
        }
        v90 = 0;
        v91 = (__int64)((v88 << 25) - v74) >> 16;
        if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0 && v88 >= 0xFFFFF6FB7DBED000uLL && v88 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v90 = 1;
          if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
          {
            v92 = 0;
            if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
            {
              v92 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
            }
            for ( i = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; i = dword_140E36440 )
            {
              if ( (i & 0x40000000) == 0 )
              {
                _InterlockedOr(&dword_140E36440, 0x40000000u);
              }
              if ( (++v92 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v92);
              }
              else
              {
                _mm_pause();
              }
            }
            v75 = (volatile signed __int64 *)v171;
          }
          else
          {
            ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E36440, 0xFFu);
          }
        }
        if ( v91 >= 0xFFFFF68000000000uLL && v91 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          while ( 1 )
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v164 = _InterlockedCompareExchange64((volatile signed __int64 *)v88, v89 | 0x20, v89);
            if ( v89 == v164 )
            {
              break;
            }
            v89 = v164;
          }
          v86 = 0xFFFFF6FB7DBED000uLL;
          goto LABEL_226;
        }
        v100 = *(_QWORD *)v88;
        v101 = v89 | 0x20;
        v86 = 0xFFFFF6FB7DBED000uLL;
        v102 = 0xFFFFF6FB7DBED7F8uLL;
        if ( v88 >= 0xFFFFF6FB7DBED000uLL
          && v88 <= 0xFFFFF6FB7DBED7F8uLL
          && (v100 & 1) != 0
          && ((v100 & 0x20) == 0 || (v100 & 0x42) == 0) )
        {
          v126 = MiPteHasShadow();
          if ( v126 )
          {
            v127 = v126[2].KernelWaitTime;
            if ( v127 )
            {
              v128 = *(_QWORD *)(v127 + 8 * ((v88 >> 3) & 0x1FF));
              if ( (v128 & 0x20) != 0 )
              {
                v100 |= 0x20uLL;
              }
              if ( (v128 & 0x42) != 0 )
              {
                v100 |= 0x42uLL;
              }
            }
          }
        }
        v103 = v100 ^ (v101 ^ v100) & 0x80FFFFFFFFFFFFFFuLL;
        v104 = 0;
        v173 = v103;
        if ( v88 >= v86 && v88 <= v102 )
        {
          if ( MiPteHasShadow() )
          {
            v104 = 1;
            if ( !HIBYTE(word_140E2DD04) )
            {
              v131 = v173;
              if ( (v173 & 1) != 0 )
              {
                goto LABEL_386;
              }
            }
          }
          else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
          {
            v131 = v173;
            if ( (v173 & 1) != 0 )
            {
LABEL_386:
              v103 = v131 | 0x8000000000000000uLL;
            }
          }
        }
        *(_QWORD *)v88 = v103;
        if ( v104 )
        {
          v105 = MiPteHasShadow();
          if ( v105 )
          {
            v107 = v105[2].KernelWaitTime;
            if ( v107 )
            {
              v108 = v106;
              v109 = v106 & 0x7FFFFFFFFFFFFFFFLL;
              if ( (v108 & 1) == 0 )
              {
                v109 = 0LL;
              }
              *(_QWORD *)(v107 + 8 * ((v88 >> 3) & 0x1FF)) = v109;
            }
          }
        }
LABEL_226:
        if ( v90 )
        {
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            dword_140E36440 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
            v86 = 0xFFFFF6FB7DBED000uLL;
          }
        }
        v82 = (volatile __int64 *)(v84 + 176);
        v87 = 0x1000000000000020LL;
        goto LABEL_230;
      }
      KxWaitForLockOwnerShip((__int64)v81, v83);
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v81, v78);
    }
    v74 = v175;
    goto LABEL_164;
  }
  if ( a4 >= 4 )
  {
    return 1LL;
  }
  if ( (v6 & 1) == 0 )
  {
    return 0LL;
  }
  if ( a3 != 3 )
  {
LABEL_211:
    if ( (v6 & 0x1C) == 0 )
    {
      MiMarkResumptionPoint(a1, a2, a3, (a3 != 0) + 2);
    }
    return 1LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    if ( (*(_DWORD *)(v7 + 184) & 0xF) == 1 )
    {
      v19 = (int **)&qword_140E37BC0;
    }
    else
    {
      v19 = (int **)(v7 + 192);
    }
    v20 = *v19;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v22 = 0;
      if ( _interlockedbittestandset(v20, 0x1Fu) )
      {
        v22 = ExpWaitForSpinLockExclusiveAndAcquire(v20, CurrentIrql);
      }
      for ( j = *v20; (*v20 & 0xBFFFFFFF) != 0x80000000; j = *v20 )
      {
        if ( (j & 0x40000000) == 0 )
        {
          _InterlockedOr(v20, 0x40000000u);
        }
        if ( (++v22 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v22);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v20, CurrentIrql);
    }
    for ( k = 1LL; k != 4; ++k )
    {
      v28 = &v20[16 * k];
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v29 = 0;
        if ( _interlockedbittestandset(v28, 0x1Fu) )
        {
          v29 = ExpWaitForSpinLockExclusiveAndAcquire(&v20[16 * k], 0xFFu);
        }
        for ( m = *v28; (*v28 & 0xBFFFFFFF) != 0x80000000; m = *v28 )
        {
          if ( (m & 0x40000000) == 0 )
          {
            _InterlockedOr(v28, 0x40000000u);
          }
          if ( (++v29 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v29);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&v20[16 * k], 0xFFu);
      }
    }
    goto LABEL_21;
  }
  v8 = (((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v9 = *(_DWORD *)(v7 + 184);
  v183 = (volatile signed __int64 *)v8;
  if ( *(_BYTE *)(a1 + 9) == 17 )
  {
    if ( (v9 & 0xFu) <= 5 )
    {
      v24 = (*(_DWORD *)(v7 + 184) & 0xF) == 1 ? &qword_140E37BC0 : (__int64 *)(v7 + 192);
      v25 = (KeGetPcr()->Prcb.Number >> 1) & 3;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*v24 + (v25 << 6)));
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal[81] = v25;
      }
    }
  }
  else if ( (v9 & 0xFu) >= 6 )
  {
    v152 = KeGetCurrentIrql();
    if ( v152 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v152, 2);
    }
  }
  else
  {
    if ( (*(_DWORD *)(v7 + 184) & 0xF) == 1 )
    {
      v10 = &qword_140E37BC0;
    }
    else
    {
      v10 = (__int64 *)(v7 + 192);
    }
    v176 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v11 = (_DWORD *)(*v10 + ((unsigned __int64)(unsigned int)v176 << 6));
    v12 = KeGetCurrentIrql();
    if ( v12 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v12, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v11);
      v13 = *v11 & 0x7FFFFFFF;
      while ( 1 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v11, v13 + 1, v13);
        if ( v14 == v13 )
        {
          break;
        }
        if ( v13 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v11, v12);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v11, v12);
    }
    v15 = KeGetCurrentPrcb()->MmInternal;
    if ( v15 )
    {
      v15[81] = v176;
    }
  }
  if ( (*(_DWORD *)v5 & 0x800) != 0 )
  {
LABEL_20:
    *(_QWORD *)(v5 + 56) = v8;
LABEL_21:
    *(_DWORD *)(v5 + 4) &= ~1u;
    return 0LL;
  }
  v176 = 0LL;
  v177 = (((unsigned __int64)((__int64)(v8 << 25) >> 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v178 = ((v177 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v179 = ((v178 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v180 = (((v179 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v31 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
  v32 = KeGetCurrentPrcb();
  v170 = 0xFFFFF6FB7DBEDF68uLL;
  v33 = *(_DWORD *)(v7 + 184) & 0xF;
  if ( v33 )
  {
    if ( v33 == 7 )
    {
      v34 = (volatile __int64 *)&unk_140E2ECE0;
      v35 = 1LL;
    }
    else if ( v33 == 5 )
    {
      v34 = (volatile __int64 *)&unk_140E2ECD8;
      v35 = 0LL;
    }
    else
    {
      v34 = (volatile __int64 *)&unk_140E2ECF0;
      v35 = 3LL;
    }
  }
  else
  {
    v34 = (volatile __int64 *)(v7 + 176);
    v35 = 2LL;
  }
  v36 = v35;
  v32->SelfmapLockHandle[v36].LockQueue.Lock = (unsigned __int64 *volatile)v34;
  v37 = &v32->SelfmapLockHandle[v36];
  v37->LockQueue.Next = 0LL;
  v38 = (volatile __int64 *)(v7 + 176);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v37, v34);
LABEL_358:
    v31 = (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL;
    goto LABEL_71;
  }
  v39 = (_QWORD *)_InterlockedExchange64(v34, (__int64)v37);
  if ( v39 )
  {
    KxWaitForLockOwnerShip((__int64)v37, v39);
    goto LABEL_358;
  }
LABEL_71:
  v40 = v176;
  v41 = 2;
  v42 = 0xFFFFF6FB7DBED000uLL;
  while ( 1 )
  {
    v43 = 0x1000000000000020LL;
    v44 = *(&v177 + v41);
    v45 = *(_QWORD *)v44;
    if ( v44 >= 0xFFFFF6FB7DBED000uLL
      && v44 <= 0xFFFFF6FB7DBED7F8uLL
      && (v45 & 1) != 0
      && ((v45 & 0x20) == 0 || (v45 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v50 = KeGetCurrentThread()->ApcState.Process;
      if ( v50->AddressPolicy != 1 )
      {
        if ( v50 )
        {
          v51 = v50[2].KernelWaitTime;
          if ( v51 )
          {
            v52 = *(_QWORD *)(v51 + 8 * ((v44 >> 3) & 0x1FF));
            if ( (v52 & 0x20) != 0 )
            {
              v45 |= 0x20uLL;
            }
            if ( (v52 & 0x42) != 0 )
            {
              v45 |= 0x42uLL;
            }
          }
        }
      }
    }
    if ( (v45 & 0x81) != 1 )
    {
      break;
    }
    if ( (v45 & 0x20) != 0 )
    {
      goto LABEL_128;
    }
    v46 = 0;
    v47 = (__int64)((v44 << 25) - v40) >> 16;
    if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 && v44 >= 0xFFFFF6FB7DBED000uLL && v44 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v46 = 1;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v172 = 0;
        if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
        {
          v172 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
          v46 = 1;
        }
        v48 = dword_140E36440;
        if ( (dword_140E36440 & 0xBFFFFFFF) != 0x80000000 )
        {
          v49 = v172;
          do
          {
            if ( (v48 & 0x40000000) == 0 )
            {
              _InterlockedOr(&dword_140E36440, 0x40000000u);
            }
            if ( (++v49 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v49);
            }
            else
            {
              _mm_pause();
            }
            v48 = dword_140E36440;
          }
          while ( (dword_140E36440 & 0xBFFFFFFF) != 0x80000000 );
          v46 = 1;
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E36440, 0xFFu);
        v46 = 1;
      }
    }
    if ( v47 >= 0xFFFFF68000000000uLL && v47 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v163 = _InterlockedCompareExchange64((volatile signed __int64 *)v44, v45 | 0x20, v45);
        if ( v45 == v163 )
        {
          break;
        }
        v45 = v163;
      }
      v42 = 0xFFFFF6FB7DBED000uLL;
      goto LABEL_124;
    }
    v53 = *(_QWORD *)v44;
    v54 = v45 | 0x20;
    v42 = 0xFFFFF6FB7DBED000uLL;
    v55 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v44 >= 0xFFFFF6FB7DBED000uLL
      && v44 <= 0xFFFFF6FB7DBED7F8uLL
      && (v53 & 1) != 0
      && ((v53 & 0x20) == 0 || (v53 & 0x42) == 0) )
    {
      v97 = MiPteHasShadow();
      if ( v97 )
      {
        v98 = v97[2].KernelWaitTime;
        if ( v98 )
        {
          v99 = *(_QWORD *)(v98 + 8 * ((v44 >> 3) & 0x1FF));
          if ( (v99 & 0x20) != 0 )
          {
            v53 |= 0x20uLL;
          }
          if ( (v99 & 0x42) != 0 )
          {
            v53 |= 0x42uLL;
          }
        }
      }
    }
    v56 = v53 ^ (v54 ^ v53) & 0x80FFFFFFFFFFFFFFuLL;
    v57 = 0;
    v174 = v56;
    if ( v44 >= v42 && v44 <= v55 )
    {
      if ( MiPteHasShadow() )
      {
        v57 = 1;
        if ( !HIBYTE(word_140E2DD04) )
        {
          v129 = v174;
          if ( (v174 & 1) != 0 )
          {
LABEL_375:
            v56 = v129 | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        v129 = v174;
        if ( (v174 & 1) != 0 )
        {
          goto LABEL_375;
        }
      }
    }
    *(_QWORD *)v44 = v56;
    if ( v57 )
    {
      v58 = MiPteHasShadow();
      if ( v58 )
      {
        v60 = v58[2].KernelWaitTime;
        if ( v60 )
        {
          v61 = v59;
          v62 = v59 & 0x7FFFFFFFFFFFFFFFLL;
          if ( (v61 & 1) == 0 )
          {
            v62 = 0LL;
          }
          *(_QWORD *)(v60 + 8 * ((v44 >> 3) & 0x1FF)) = v62;
        }
      }
    }
LABEL_124:
    if ( v46 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E36440 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
        v42 = 0xFFFFF6FB7DBED000uLL;
      }
    }
    v31 = (volatile signed __int64 *)v170;
    v38 = (volatile __int64 *)(v7 + 176);
    v43 = 0x1000000000000020LL;
LABEL_128:
    if ( (volatile signed __int64 *)v44 == v31 )
    {
      goto LABEL_158;
    }
    if ( v44 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v66 = KeGetCurrentPrcb();
      v67 = *(_DWORD *)(v7 + 184) & 0xF;
      if ( v67 )
      {
        if ( v67 == 7 )
        {
          v68 = (volatile __int64 *)&unk_140E2ECE0;
          v69 = 1LL;
        }
        else if ( v67 == 5 )
        {
          v68 = (volatile __int64 *)&unk_140E2ECD8;
          v69 = 0LL;
        }
        else
        {
          v68 = (volatile __int64 *)&unk_140E2ECF0;
          v69 = 3LL;
        }
      }
      else
      {
        v68 = v38;
        v69 = 2LL;
      }
      v70 = v69;
      v66->SelfmapLockHandle[v70].LockQueue.Lock = (unsigned __int64 *volatile)v68;
      v71 = &v66->SelfmapLockHandle[v70];
      v71->LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v72 = (_QWORD *)_InterlockedExchange64(v68, (__int64)v71);
        if ( !v72 )
        {
          goto LABEL_150;
        }
        KxWaitForLockOwnerShip((__int64)v71, v72);
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)v71, v68);
      }
    }
    else if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
           || v44 < v42
           || v44 > 0xFFFFF6FB7DBEDFFFuLL
           || (v130 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 && v44 >= v42 && v44 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        LODWORD(v173) = 0;
        v155 = (unsigned __int64)(2 * (unsigned int)((__int64)(v44 - v42) >> 3)) >> 5;
        v156 = (2 * ((__int64)(v44 - v42) >> 3)) & 0x1F;
        v157 = *(&MiState + v155 + 1467);
        v158 = (volatile signed __int32 *)(&MiState + v155 + 1467);
        v159 = 2 << v156;
        v160 = 1 << v156;
        v161 = ~(2 << v156);
        LODWORD(v175) = 2 << v156;
        v172 = v161;
        do
        {
          while ( ((v157 >> v156) & 1) != 0 )
          {
            if ( ((v157 >> v156) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v173);
                v157 = *v158;
              }
              while ( (((unsigned __int32)*v158 >> v156) & 1) != 0 );
              v161 = v172;
              v160 = 1 << v156;
              v159 = v175;
            }
            else
            {
              v165 = v159 | v157;
              v166 = _InterlockedCompareExchange(v158, v159 | v157, v157);
              v18 = v157 == v166;
              v157 = v166;
              if ( v18 )
              {
                v157 = v165;
              }
            }
          }
          v162 = _InterlockedCompareExchange(v158, v161 & (v160 | v157), v157);
          v18 = v157 == v162;
          v157 = v162;
        }
        while ( !v18 );
      }
      else
      {
        v63 = *(_QWORD *)v44;
        v64 = 0;
        if ( v44 >= v42 && v44 <= 0xFFFFF6FB7DBED7F8uLL && (v63 & 1) != 0 && ((v63 & 0x20) == 0 || (v63 & 0x42) == 0) )
        {
          v133 = MiPteHasShadow();
          if ( v133 )
          {
            v134 = v133[2].KernelWaitTime;
            if ( v134 )
            {
              v135 = *(_QWORD *)(v134 + 8 * ((v44 >> 3) & 0x1FF));
              if ( (v135 & 0x20) != 0 )
              {
                v63 |= 0x20uLL;
              }
              if ( (v135 & 0x42) != 0 )
              {
                v63 |= 0x42uLL;
              }
            }
          }
        }
        while ( (v63 & 1) != 0 )
        {
          if ( (v63 & 0x1000000000000000LL) != 0 )
          {
            if ( ((v63 >> 60) & 2) != 0 )
            {
              do
              {
                if ( (++v64 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v64);
                }
                else
                {
                  _mm_pause();
                }
                v63 = *(_QWORD *)v44;
              }
              while ( (*(_QWORD *)v44 & 0x1000000000000000LL) != 0 );
              v43 = 0x1000000000000020LL;
            }
            else
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v153 = _InterlockedCompareExchange64((volatile signed __int64 *)v44, v63 | 0x2000000000000000LL, v63);
              if ( v63 == v153 )
              {
                v63 |= 0x2000000000000000uLL;
              }
              else
              {
                v63 = v153;
              }
            }
          }
          else
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v65 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v44,
                    (v43 | v63) & 0xDFFFFFFFFFFFFFFFuLL,
                    v63);
            if ( v63 == v65 )
            {
              break;
            }
            v63 = v65;
          }
        }
        v40 = v176;
      }
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v130 + 4LL * (((unsigned int)v44 >> 3) & 0x1FF)));
    }
    v31 = (volatile signed __int64 *)v170;
LABEL_150:
    if ( v31 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
    {
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
        || (unsigned __int64)v31 < 0xFFFFF6FB7DBED000uLL
        || (unsigned __int64)v31 > 0xFFFFF6FB7DBEDFFFuLL
        || (v142 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
          && (unsigned __int64)v31 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v31 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v31 + 0x12090482600LL) >> 3)) >> 5)
          + 1467,
            ~(3 << (2 * ((__int64)(v31 + 0x12090482600LL) >> 3))));
        }
        else
        {
          _InterlockedAnd64(v31, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v142
                                                                          + 4LL * (((unsigned int)v31 >> 3) & 0x1FF)));
      }
      goto LABEL_157;
    }
    v139 = KeGetCurrentPrcb();
    v140 = *(_DWORD *)(v7 + 184) & 0xF;
    if ( v140 )
    {
      if ( v140 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139->SelfmapLockHandle[1]);
        goto LABEL_157;
      }
      v141 = 3LL;
      if ( v140 == 5 )
      {
        v141 = 0LL;
      }
    }
    else
    {
      v141 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139->SelfmapLockHandle[v141]);
LABEL_157:
    v31 = (volatile signed __int64 *)v44;
    v170 = v44;
LABEL_158:
    v42 = 0xFFFFF6FB7DBED000uLL;
    if ( !v41 )
    {
      break;
    }
    --v41;
    v38 = (volatile __int64 *)(v7 + 176);
  }
  v8 = (unsigned __int64)v183;
  v5 = a1;
  if ( v31 == v183 )
  {
    goto LABEL_20;
  }
  if ( (*(_DWORD *)a1 & 0x800) != 0 && v31 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    goto LABEL_111;
  }
  if ( v31 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    v147 = KeGetCurrentPrcb();
    v148 = *(_DWORD *)(v7 + 184) & 0xF;
    if ( v148 )
    {
      if ( v148 == 7 )
      {
        v149 = 1LL;
      }
      else
      {
        v149 = 3LL;
        if ( v148 == 5 )
        {
          v149 = 0LL;
        }
      }
    }
    else
    {
      v149 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147->SelfmapLockHandle[v149]);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), *(unsigned __int8 *)(a1 + 9));
  }
  else
  {
    if ( (*(_DWORD *)(v7 + 184) & 0xF) == 0
      && (unsigned __int64)v31 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v31 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v150 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
      if ( v150 )
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v150
                                                                          + 4LL * (((unsigned int)v31 >> 3) & 0x1FF)));
        MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), *(unsigned __int8 *)(a1 + 9));
        return 0LL;
      }
    }
    if ( (*(_DWORD *)(v7 + 184) & 0xF) == 0
      || (unsigned __int64)v31 < 0xFFFFF6FB7DBED000uLL
      || (unsigned __int64)v31 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      _InterlockedAnd64(v31, 0xCFFFFFFFFFFFFFFFuLL);
LABEL_111:
      MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), *(unsigned __int8 *)(a1 + 9));
      return 0LL;
    }
    _InterlockedAnd(
      (volatile signed __int32 *)&MiState
    + ((unsigned __int64)(2 * (unsigned int)((__int64)(v31 + 0x12090482600LL) >> 3)) >> 5)
    + 1467,
      ~(2 << ((2 * ((__int64)(v31 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                              * ((__int64)(v31 + 0x12090482600LL) >> 3)) & 0x1F)));
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 32), *(unsigned __int8 *)(a1 + 9));
  }
  return 0LL;
}
