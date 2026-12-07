/*
 * XREFs of PopPepProcessEvent
 * Callers:
 *     PopFxActivateComponentDependents
 *     PopFxActivateComponentWorker
 *     PopFxProcessWork
 *     PopPepCompleteComponentIdleState
 *     PopPepUnregisterDevice
 *     PopPluginComponentActive
 *     PopPluginComponentIdleState
 *     PopPluginDevicePower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     ExTryQueueWorkItem
 *     HvlNotifyLongSpinWait
 *     KeReleaseSemaphore
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopFxBugCheck
 *     PopPepGetReadyActivityType
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepStartActivity
 *     PopPepStartDevicePowerOffActivity
 *     PopPepTriggerActivity
 */

__int64 __fastcall PopPepProcessEvent(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  ULONG_PTR v6; // r14
  __int64 v7; // r13
  ULONG_PTR v8; // rbp
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // r15
  unsigned int v11; // esi
  _DWORD *v12; // rdx
  KIRQL v13; // al
  __int64 v14; // rax
  int v15; // r12d
  int v16; // r10d
  int *v17; // rcx
  unsigned int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r9
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  BOOL v25; // ecx
  ULONG_PTR v26; // r10
  int i; // ecx
  _DWORD *v28; // r8
  _DWORD *v29; // rax
  unsigned int **v30; // rcx
  int v31; // esi
  unsigned int *v32; // r11
  __int64 v33; // r13
  unsigned int v34; // r10d
  __int64 v35; // rdi
  __int64 *v36; // rdi
  int j; // ecx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int k; // ecx
  int v42; // r9d
  int m; // ecx
  unsigned int v44; // r15d
  __int64 v45; // r11
  __int64 v46; // rbp
  __int64 v47; // rsi
  int v48; // r8d
  __int64 v49; // rax
  __int64 *v50; // r14
  int n; // ecx
  unsigned int v52; // r10d
  unsigned int v53; // r9d
  int ii; // ecx
  int v55; // r8d
  int jj; // ecx
  unsigned int *v57; // rcx
  __int64 v58; // rsi
  __int64 *v59; // r9
  int kk; // ecx
  unsigned int mm; // r10d
  int nn; // ecx
  int v63; // r8d
  int i1; // ecx
  __int64 v65; // rcx
  __int64 v66; // r15
  unsigned __int8 started; // r14
  unsigned int v68; // r11d
  unsigned int v69; // edi
  bool v70; // bp
  __int64 i6; // rcx
  _DWORD *v72; // rcx
  unsigned __int8 v73; // bp
  unsigned int v74; // esi
  int i7; // edx
  int i3; // edx
  volatile signed __int32 *v77; // rcx
  bool v78; // zf
  unsigned int v79; // edi
  __int64 v80; // rcx
  unsigned int i4; // r8d
  __int64 v83; // rsi
  int ReadyActivityType; // eax
  __int64 v85; // rcx
  volatile signed __int32 *v86; // r10
  __int64 v87; // rdi
  __int64 v88; // rsi
  unsigned int v89; // edi
  _KSEMAPHORE *v90; // r12
  void *v91; // r15
  __int64 v92; // r13
  unsigned int v93; // ebp
  __int64 *v94; // rax
  int v95; // ecx
  int v96; // ecx
  int v97; // ecx
  int v98; // ecx
  int v99; // ecx
  int v100; // ecx
  int v101; // edx
  int v102; // edx
  int v103; // edx
  int v104; // edx
  int v105; // edx
  unsigned int v106; // r12d
  unsigned int v107; // r8d
  __int64 v108; // rax
  int i2; // r8d
  __int64 v110; // rdi
  int i5; // edx
  __int64 v112; // rdi
  int v113; // [rsp+30h] [rbp-58h]
  unsigned int v114; // [rsp+38h] [rbp-50h]
  _KSEMAPHORE *v115; // [rsp+38h] [rbp-50h]
  KIRQL OldIrql; // [rsp+40h] [rbp-48h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  __int64 v119; // [rsp+98h] [rbp+10h]
  char v120; // [rsp+A0h] [rbp+18h]
  int v121; // [rsp+B0h] [rbp+28h]
  bool v122; // [rsp+B0h] [rbp+28h]

  v119 = a2;
  v6 = (int)a4;
  v7 = a2;
  v8 = (int)a3;
  v9 = a1;
  if ( !a2 || *(_DWORD *)(a1 + 180) == 1 )
  {
    goto LABEL_3;
  }
  if ( a3 == 6 )
  {
    if ( a4 == 6 )
    {
      goto LABEL_3;
    }
  }
  else if ( a3 <= 5 && LOBYTE(ActivityAttributes[17 * (int)a3]) == 1 )
  {
    goto LABEL_3;
  }
  if ( a4 > 5 || LOBYTE(ActivityAttributes[17 * (int)a4]) != 1 )
  {
    v13 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 64));
    OldIrql = v13;
    if ( *(_BYTE *)(v9 + 125) != 1 )
    {
      v120 = 0;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v7);
      goto LABEL_27;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v9 + 64), v13);
  }
LABEL_3:
  CurrentIrql = KeGetCurrentIrql();
  OldIrql = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(v9 + 64), 0x1Fu) )
    {
      v11 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v9 + 64), CurrentIrql);
    }
    for ( LODWORD(v12) = *(_DWORD *)(v9 + 64);
          ((unsigned int)v12 & 0xBFFFFFFF) != 0x80000000;
          LODWORD(v12) = *(_DWORD *)(v9 + 64) )
    {
      if ( ((unsigned int)v12 & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 64), 0x40000000u);
      }
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v9 + 64), CurrentIrql);
  }
  *(_BYTE *)(v9 + 125) = 1;
  v120 = 1;
LABEL_27:
  v14 = 17 * v8;
  if ( (_DWORD)v8 == 6 || (v15 = HIDWORD(ActivityAttributes[v14 + 1]), v113 = v15, v15 < 2) )
  {
    v16 = *(_DWORD *)(v9 + 120);
    v15 = 2;
    v113 = 2;
    v121 = v16;
LABEL_30:
    if ( v7 )
    {
      v16 += *(_DWORD *)(v7 + 104);
      v121 = v16;
    }
LABEL_32:
    if ( (_DWORD)v8 == 6 )
    {
      goto LABEL_51;
    }
    goto LABEL_33;
  }
  v16 = *(_DWORD *)(v9 + 120);
  v121 = v16;
  if ( v15 == 2 )
  {
    goto LABEL_30;
  }
  if ( v15 != 3 || (v18 = *(_DWORD *)(v9 + 180), LODWORD(v12) = 0, !v18) )
  {
    v113 = HIDWORD(ActivityAttributes[v14 + 1]);
    goto LABEL_32;
  }
  do
  {
    v19 = (unsigned int)v12;
    LODWORD(v12) = (_DWORD)v12 + 1;
    v16 += *(_DWORD *)(208 * v19 + v9 + 296);
  }
  while ( (unsigned int)v12 < v18 );
  v14 = 17 * v8;
LABEL_33:
  v121 = v16;
  v113 = v15;
  if ( (unsigned int)v8 <= 5 && LOBYTE(ActivityAttributes[v14]) == 1 )
  {
    v17 = *(int **)(v9 + 8 * v8 + 72);
  }
  else
  {
    v17 = *(int **)(v7 + 8 * v8 + 56);
  }
  if ( (*v17 & 4) == 0 )
  {
    PopFxBugCheck(0x667uLL, (ULONG_PTR)v17, v8, *v17);
  }
  *v17 &= ~4u;
  guard_dispatch_icall_no_overrides(v9, v7, v8);
LABEL_51:
  if ( (_DWORD)v6 == 6 )
  {
    goto LABEL_70;
  }
  v20 = 17 * v6;
  v21 = HIDWORD(ActivityAttributes[17 * v6]);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      v22 = ActivityAttributes[v20 + 5];
      if ( v22 )
      {
        _mm_lfence();
        v38 = **(_DWORD **)(v9 + 72);
        if ( (v22 & v38) != 0 )
        {
          _mm_lfence();
          if ( (v38 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 72) &= 0xFFFFFFFC;
        }
      }
      v23 = ActivityAttributes[v20 + 7];
      if ( v23 )
      {
        _mm_lfence();
        v39 = **(_DWORD **)(v9 + 104);
        if ( (v23 & v39) != 0 )
        {
          _mm_lfence();
          if ( (v39 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 104) &= 0xFFFFFFFC;
        }
      }
      v24 = HIDWORD(ActivityAttributes[v20 + 7]);
      if ( !v24 )
      {
        goto LABEL_57;
      }
      _mm_lfence();
      v40 = **(_DWORD **)(v9 + 112);
      if ( (v24 & v40) == 0 )
      {
        goto LABEL_57;
      }
    }
    else
    {
      if ( v21 != 2 )
      {
        goto LABEL_57;
      }
      if ( *(_BYTE *)(v9 + 125) )
      {
        v95 = ActivityAttributes[v20 + 5];
        if ( v95 )
        {
          _mm_lfence();
          v105 = **(_DWORD **)(v9 + 72);
          if ( (v95 & v105) != 0 )
          {
            _mm_lfence();
            if ( (v105 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
            }
            **(_DWORD **)(v9 + 72) &= 0xFFFFFFFC;
          }
        }
      }
      v96 = HIDWORD(ActivityAttributes[v20 + 5]);
      if ( v96 )
      {
        _mm_lfence();
        v101 = **(_DWORD **)(v7 + 64);
        if ( (v96 & v101) != 0 )
        {
          _mm_lfence();
          if ( (v101 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 104));
          }
          **(_DWORD **)(v7 + 64) &= 0xFFFFFFFC;
        }
      }
      v97 = ActivityAttributes[v20 + 6];
      if ( v97 )
      {
        _mm_lfence();
        v102 = **(_DWORD **)(v7 + 72);
        if ( (v97 & v102) != 0 )
        {
          _mm_lfence();
          if ( (v102 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 104));
          }
          **(_DWORD **)(v7 + 72) &= 0xFFFFFFFC;
        }
      }
      v98 = HIDWORD(ActivityAttributes[v20 + 6]);
      if ( v98 )
      {
        _mm_lfence();
        v103 = **(_DWORD **)(v7 + 80);
        if ( (v98 & v103) != 0 )
        {
          _mm_lfence();
          if ( (v103 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 104));
          }
          **(_DWORD **)(v7 + 80) &= 0xFFFFFFFC;
        }
      }
      if ( !*(_BYTE *)(v9 + 125) )
      {
        goto LABEL_57;
      }
      v99 = ActivityAttributes[v20 + 7];
      if ( v99 )
      {
        _mm_lfence();
        v104 = **(_DWORD **)(v9 + 104);
        if ( (v99 & v104) != 0 )
        {
          _mm_lfence();
          if ( (v104 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 104) &= 0xFFFFFFFC;
        }
      }
      v100 = HIDWORD(ActivityAttributes[v20 + 7]);
      if ( !v100 )
      {
        goto LABEL_57;
      }
      _mm_lfence();
      v40 = **(_DWORD **)(v9 + 112);
      if ( (v100 & v40) == 0 )
      {
        goto LABEL_57;
      }
    }
    _mm_lfence();
    if ( (v40 & 2) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
    }
    **(_DWORD **)(v9 + 112) &= 0xFFFFFFFC;
  }
LABEL_57:
  v25 = (unsigned int)v6 <= 5 && LOBYTE(ActivityAttributes[v20]) == 1;
  v26 = v9 + 72;
  if ( !v25 )
  {
    v26 = v7 + 56;
  }
  for ( i = 0; i < 6; ++i )
  {
    v28 = *(_DWORD **)(v26 + 8LL * i);
    if ( v28 )
    {
      if ( (*((_DWORD *)&qword_140001010[v20] + i) & *v28) != 0 )
      {
        PopFxBugCheck(0x666uLL, v26, v6, i);
      }
    }
  }
  if ( v7 )
  {
    v29 = *(_DWORD **)(v7 + 8 * v6 + 56);
  }
  else
  {
    v29 = *(_DWORD **)(v9 + 8 * v6 + 72);
  }
  *v29 |= 1u;
  v29[1] = 0;
  guard_dispatch_icall_no_overrides(v9, v7, 0LL);
LABEL_70:
  v30 = (unsigned int **)(v9 + 72);
  v31 = v15;
  if ( !v7 && v15 == 2 )
  {
    v31 = 1;
  }
  _mm_lfence();
  v32 = *v30;
  v33 = 11LL;
  v34 = **v30;
  if ( (v34 & 1) != 0 )
  {
    v35 = 11LL;
    if ( !*((_BYTE *)v32 + 16) )
    {
      v35 = 8LL;
    }
    v36 = &ActivityAttributes[v35];
    for ( j = 0; j <= 0; ++j )
    {
      LODWORD(v12) = *((_DWORD *)v36 + j);
      if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * j + 72)) != 0 )
      {
        goto LABEL_104;
      }
    }
    LODWORD(v12) = *(_DWORD *)(v9 + 180);
    while ( !(_DWORD)v12 )
    {
      for ( k = 1; k <= 3; ++k )
      {
        v42 = *((_DWORD *)v36 + k);
        if ( v42 && (v42 & **(_DWORD **)(v9 + 8LL * k + 248)) != 0 )
        {
          goto LABEL_104;
        }
      }
      LODWORD(v12) = 1;
    }
    for ( m = 4; m <= 5; ++m )
    {
      LODWORD(v12) = *((_DWORD *)v36 + m);
      if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * m + 72)) != 0 )
      {
        goto LABEL_104;
      }
    }
    *v32 = v34 & 0xFFFFFFFC | 2;
    v32[2] = v32[1];
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
LABEL_104:
  if ( v31 == 2 )
  {
    v44 = *(_DWORD *)(v119 + 8);
    v114 = v44;
  }
  else
  {
    v44 = 0;
    if ( v31 != 3 )
    {
      v44 = *(_DWORD *)(v9 + 180);
    }
    v106 = *(_DWORD *)(v9 + 180) - 1;
    if ( v31 != 3 )
    {
      v106 = 0;
    }
    v114 = v106;
    if ( v44 > v106 )
    {
      goto LABEL_132;
    }
  }
  do
  {
    v45 = 1LL;
    v46 = v9 + 208LL * v44;
    do
    {
      v47 = *(_QWORD *)(v46 + 8 * v45 + 248);
      if ( (*(_DWORD *)v47 & 1) != 0 )
      {
        v48 = ActivityAttributes[17 * v45 + 1];
        if ( v48 )
        {
          v49 = 11LL;
          if ( !*(_BYTE *)(v47 + 16) )
          {
            v49 = 8LL;
          }
          v50 = &ActivityAttributes[17 * v45 + v49];
          for ( n = 0; n <= 0; ++n )
          {
            LODWORD(v12) = *((_DWORD *)v50 + n);
            if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * n + 72)) != 0 )
            {
              goto LABEL_130;
            }
          }
          if ( v48 == 2 )
          {
            v52 = *(_DWORD *)(v46 + 200);
            v53 = v52;
          }
          else if ( v48 == 3 )
          {
            v53 = 0;
            v52 = *(_DWORD *)(v9 + 180) - 1;
          }
          else
          {
            v53 = *(_DWORD *)(v9 + 180);
            v52 = 0;
          }
          while ( v53 <= v52 )
          {
            for ( ii = 1; ii <= 3; ++ii )
            {
              LODWORD(v12) = ii;
              v55 = *((_DWORD *)v50 + ii);
              if ( v55 && (v55 & **(_DWORD **)(v9 + 208LL * v53 + 8LL * ii + 248)) != 0 )
              {
                goto LABEL_130;
              }
            }
            ++v53;
          }
          for ( jj = 4; jj <= 5; ++jj )
          {
            LODWORD(v12) = *((_DWORD *)v50 + jj);
            if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * jj + 72)) != 0 )
            {
              goto LABEL_130;
            }
          }
        }
        *(_DWORD *)v47 = *(_DWORD *)v47 & 0xFFFFFFFC | 2;
        *(_DWORD *)(v47 + 8) = *(_DWORD *)(v47 + 4);
        _InterlockedIncrement((volatile signed __int32 *)(v46 + 296));
      }
LABEL_130:
      ++v45;
    }
    while ( v45 != 4 );
    ++v44;
  }
  while ( v44 <= v114 );
LABEL_132:
  _mm_lfence();
  v57 = *(unsigned int **)(v9 + 104);
  if ( (*v57 & 1) != 0 )
  {
    *v57 = *v57 & 0xFFFFFFFC | 2;
    v57[2] = v57[1];
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
  v58 = *(_QWORD *)(v9 + 112);
  if ( (*(_DWORD *)v58 & 1) != 0 )
  {
    if ( !*(_BYTE *)(v58 + 16) )
    {
      v33 = 8LL;
    }
    v59 = &ActivityAttributes[v33];
    for ( kk = 0; kk <= 0; ++kk )
    {
      LODWORD(v12) = *((_DWORD *)v59 + kk + 170);
      if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * kk + 72)) != 0 )
      {
        goto LABEL_157;
      }
    }
    for ( mm = 0; mm <= *(_DWORD *)(v9 + 180) - 1; ++mm )
    {
      for ( nn = 1; nn <= 3; ++nn )
      {
        LODWORD(v12) = nn;
        v63 = *((_DWORD *)v59 + nn + 170);
        if ( v63 && (v63 & **(_DWORD **)(v9 + 208LL * mm + 8LL * nn + 248)) != 0 )
        {
          goto LABEL_157;
        }
      }
    }
    for ( i1 = 4; i1 <= 5; ++i1 )
    {
      LODWORD(v12) = *((_DWORD *)v59 + i1 + 170);
      if ( (_DWORD)v12 && ((unsigned int)v12 & **(_DWORD **)(v9 + 8LL * i1 + 72)) != 0 )
      {
        goto LABEL_157;
      }
    }
    *(_DWORD *)v58 = *(_DWORD *)v58 & 0xFFFFFFFC | 2;
    *(_DWORD *)(v58 + 8) = *(_DWORD *)(v58 + 4);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
LABEL_157:
  v65 = v9 + 72;
  v66 = a6;
  started = 0;
  if ( !a6 )
  {
    goto LABEL_158;
  }
  LODWORD(v12) = *(_DWORD *)(v9 + 120);
  if ( (_DWORD)v12 )
  {
    for ( i2 = 0; i2 <= 0; ++i2 )
    {
      v110 = i2;
      if ( (**(_DWORD **)(v65 + 8LL * i2) & 0xA) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
        started = guard_dispatch_icall_no_overrides(v9, 0LL, a6);
        **(_DWORD **)(v9 + 8 * v110 + 72) &= ~2u;
        **(_DWORD **)(v9 + 8 * v110 + 72) &= ~8u;
        **(_DWORD **)(v9 + 8 * v110 + 72) |= 4u;
        goto LABEL_158;
      }
      v65 = v9 + 72;
    }
  }
  v68 = v121;
  if ( v119 && *(_DWORD *)(v119 + 104) )
  {
    for ( i3 = 1; i3 <= 3; ++i3 )
    {
      if ( (**(_DWORD **)(v119 + 8LL * i3 + 56) & 0xA) != 0 )
      {
        goto LABEL_234;
      }
    }
    i3 = 6;
LABEL_234:
    _InterlockedDecrement((volatile signed __int32 *)(v119 + 104));
    v87 = i3;
    started = guard_dispatch_icall_no_overrides(v9, v119, a6);
    **(_DWORD **)(v119 + 8 * v87 + 56) &= ~2u;
    **(_DWORD **)(v119 + 8 * v87 + 56) &= ~8u;
    **(_DWORD **)(v119 + 8 * v87 + 56) |= 4u;
LABEL_158:
    v68 = v121;
    goto LABEL_159;
  }
  if ( *(_BYTE *)(v9 + 125) == 1 )
  {
    for ( i4 = 0; ; ++i4 )
    {
      if ( i4 >= *(_DWORD *)(v9 + 180) )
      {
        v68 = v121;
        goto LABEL_229;
      }
      v83 = v9 + 208LL * i4;
      if ( *(_DWORD *)(v83 + 296) )
      {
        break;
      }
    }
    for ( i5 = 1; i5 <= 3; ++i5 )
    {
      if ( (**(_DWORD **)(v83 + 8LL * i5 + 248) & 0xA) != 0 )
      {
        goto LABEL_313;
      }
    }
    i5 = 6;
LABEL_313:
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 208LL * i4 + 296));
    v112 = i5;
    started = guard_dispatch_icall_no_overrides(v9, v83 + 192, a6);
    **(_DWORD **)(v83 + 8 * v112 + 248) &= ~2u;
    **(_DWORD **)(v83 + 8 * v112 + 248) &= ~8u;
    **(_DWORD **)(v83 + 8 * v112 + 248) |= 4u;
    goto LABEL_158;
  }
LABEL_229:
  v121 = v68;
  if ( (_DWORD)v12 )
  {
    LODWORD(v12) = 0;
    while ( (unsigned int)v12 < *(_DWORD *)(v9 + 180) )
    {
      if ( *(_DWORD *)(v9 + 208LL * (unsigned int)v12 + 296) )
      {
        goto LABEL_159;
      }
      LODWORD(v12) = (_DWORD)v12 + 1;
    }
    ReadyActivityType = PopPepGetReadyActivityType(v9 + 72, 4u, 5);
    started = PopPepStartActivity(v9, 0LL, v85, ReadyActivityType, v86, a6);
    goto LABEL_158;
  }
LABEL_159:
  if ( v113 )
  {
    v69 = *(_DWORD *)(v9 + 120);
    if ( v113 == 2 )
    {
      if ( v119 )
      {
        v69 += *(_DWORD *)(v119 + 104);
      }
    }
    else if ( v113 == 3 )
    {
      v107 = *(_DWORD *)(v9 + 180);
      LODWORD(v12) = 0;
      if ( v107 )
      {
        do
        {
          v108 = (unsigned int)v12;
          LODWORD(v12) = (_DWORD)v12 + 1;
          v69 += *(_DWORD *)(208 * v108 + v9 + 296);
        }
        while ( (unsigned int)v12 < v107 );
      }
    }
  }
  else
  {
    v69 = 0;
  }
  v70 = 0;
  v122 = 0;
  if ( (*(_QWORD *)(v9 + 24) & 1) == 0 && !v69 && !started && !*(_DWORD *)(v9 + 140) )
  {
    v70 = *(_BYTE *)(v9 + 136) != 0;
    v122 = v70;
  }
  if ( v69 > v68 )
  {
    v88 = *(_QWORD *)(v9 + 24) & 0x20LL;
    v89 = v69 - v68;
    if ( v89 )
    {
      v90 = (_KSEMAPHORE *)&unk_140F13720;
      if ( v88 )
      {
        v90 = &Semaphore;
      }
      v91 = &unk_140F13740;
      v115 = v90;
      if ( v88 )
      {
        v91 = &unk_140F13AC0;
      }
      while ( 1 )
      {
        KeReleaseSemaphore(v90, 0, 1, 0);
        v92 = 0LL;
        v93 = 1;
        while ( 1 )
        {
          _m_prefetchw(v91);
          if ( (_InterlockedOr((volatile signed __int32 *)v91, v93) & v93) == 0 )
          {
            break;
          }
LABEL_282:
          v92 = (unsigned int)(v92 + 1);
          v93 = __ROL4__(v93, 1);
          if ( (unsigned int)v92 >= 4 )
          {
            goto LABEL_245;
          }
        }
        v94 = (__int64 *)&unk_140F13750;
        if ( v88 )
        {
          v94 = (__int64 *)&unk_140F13AD0;
        }
        if ( !ExTryQueueWorkItem(&v94[5 * v92], 0x30u) )
        {
          break;
        }
LABEL_245:
        v90 = v115;
        if ( !--v89 )
        {
          v9 = a1;
          v70 = v122;
          v66 = a6;
          goto LABEL_169;
        }
      }
      _InterlockedAnd((volatile signed __int32 *)v91, ~v93);
      goto LABEL_282;
    }
  }
LABEL_169:
  if ( v120 == 1 )
  {
    for ( i6 = 0LL; (unsigned int)i6 < 6; i6 = (unsigned int)(i6 + 1) )
    {
      v12 = *(_DWORD **)(v9 + 8 * i6 + 72);
      if ( v12 && *v12 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 64), OldIrql);
        goto LABEL_183;
      }
    }
    if ( *(_BYTE *)(v9 + 136) )
    {
      *(_BYTE *)(v9 + 125) = 0;
    }
    v72 = (_DWORD *)(v9 + 64);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *v72 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v72, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)v119 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v119, retaddr);
    }
    v77 = (volatile signed __int32 *)(v9 + 64);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v77, 0xBFFFFFFF);
      _InterlockedDecrement(v77);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v77, retaddr);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), OldIrql);
  }
  __writecr8(OldIrql);
LABEL_183:
  if ( v70 )
  {
    started = 0;
    v73 = KeGetCurrentIrql();
    if ( v73 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 2;
      KiRaiseIrqlProcessIrqlFlags(v73, (int)v12);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v74 = 0;
      if ( _interlockedbittestandset((volatile signed __int32 *)(v9 + 64), 0x1Fu) )
      {
        v74 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v9 + 64), v73);
      }
      for ( i7 = *(_DWORD *)(v9 + 64); (i7 & 0xBFFFFFFF) != 0x80000000; i7 = *(_DWORD *)(v9 + 64) )
      {
        if ( (i7 & 0x40000000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v9 + 64), 0x40000000u);
        }
        if ( (++v74 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v74);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v9 + 64), v73);
    }
    v78 = (*(_BYTE *)(v9 + 24) & 1) == 0;
    *(_BYTE *)(v9 + 125) = 1;
    if ( v78 && !*(_DWORD *)(v9 + 140) && *(_BYTE *)(v9 + 136) && !**(_DWORD **)(v9 + 104) && !**(_DWORD **)(v9 + 112) )
    {
      v79 = *(_DWORD *)(v9 + 120);
      PopPepTriggerActivity(v9, 0LL, 4, 0);
      PopPepPromoteActivities(v9, 0LL, 1);
      if ( v66 && **(_DWORD **)(v9 + 104) == 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
        started = PopPepStartDevicePowerOffActivity(v80, 0LL, v66);
        **(_DWORD **)(v9 + 104) &= ~2u;
        **(_DWORD **)(v9 + 104) &= ~8u;
        **(_DWORD **)(v9 + 104) |= 4u;
      }
      else
      {
        PopPepRequestWork(v80, v79, *(_DWORD *)(v9 + 120));
      }
    }
    PopPepReleaseActivityLink(v9, 0LL, 1, v73);
  }
  return started;
}
