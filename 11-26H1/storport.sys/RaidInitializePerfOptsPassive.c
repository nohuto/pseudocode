/*
 * XREFs of RaidInitializePerfOptsPassive
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     memset_0
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAllocatePool
 */

__int64 __fastcall RaidInitializePerfOptsPassive(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v2; // r15
  unsigned int v3; // edi
  __int64 v4; // r14
  _PROCESSOR_NUMBER v5; // esi
  _SLIST_ENTRY *Pool; // r13
  void *v7; // rcx
  unsigned int v9; // r12d
  PVOID v10; // rax
  __int64 v11; // rsi
  _DWORD *v12; // rsi
  KIRQL v13; // r13
  USHORT ActiveGroupCount; // ax
  __int64 v15; // r12
  PVOID v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r13
  ULONG v19; // ebx
  ULONG ActiveProcessorCount; // r14d
  unsigned __int64 v21; // rdi
  int v22; // edi
  unsigned int v23; // eax
  size_t v24; // r15
  __int64 v25; // r12
  _WORD *v26; // r13
  int v27; // esi
  char *v28; // rax
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // r10
  unsigned int v31; // r9d
  char *v32; // r8
  char v33; // r11
  unsigned __int16 i; // cx
  void *v35; // r9
  __int64 v36; // rdi
  char *v37; // rdi
  void *v38; // r15
  char *v39; // rax
  char *v40; // rax
  ULONG v41; // r13d
  char *v42; // rbx
  char v43; // di
  unsigned int v44; // esi
  char v45; // r15
  NTSTATUS v46; // eax
  char v47; // r11
  int EfficiencyClass; // r10d
  char *v49; // rax
  __int64 v50; // rcx
  char *v51; // rdi
  __int64 v52; // rdx
  unsigned __int64 v53; // r9
  unsigned int v54; // r13d
  unsigned int v55; // r12d
  __int64 v56; // r8
  __int64 v57; // rcx
  char v58; // al
  unsigned __int64 v59; // r10
  unsigned int v60; // edx
  unsigned int v61; // r8d
  unsigned int v62; // r9d
  char v63; // bl
  unsigned int v64; // r13d
  __int64 v65; // r15
  __int64 v66; // rsi
  __int64 v67; // rdi
  char v68; // cl
  char v69; // cl
  char v70; // al
  __int64 v71; // rcx
  _BYTE *v72; // rsi
  unsigned int v73; // r13d
  char *v74; // r9
  unsigned int v75; // ebx
  char v76; // r15
  unsigned int v77; // eax
  unsigned int v78; // r11d
  __int64 v79; // rdi
  unsigned int v80; // r10d
  __int64 v81; // r8
  __int64 v82; // rax
  char v83; // r8
  USHORT v84; // si
  size_t v85; // r12
  _GROUP_AFFINITY *v86; // r15
  unsigned __int64 Mask; // rdx
  unsigned __int16 v88; // r9
  int v89; // edi
  unsigned __int16 j; // r8
  __int64 v91; // rax
  unsigned int v92; // ecx
  unsigned int v93; // r8d
  char v94; // r9
  __int64 v95; // r10
  char v96; // r11
  __int64 v97; // rdx
  _BYTE *v98; // rax
  __int64 v99; // rcx
  unsigned int v100; // r8d
  unsigned int v101; // r11d
  int v102; // r9d
  unsigned int v103; // eax
  unsigned int v104; // r8d
  __int64 v105; // r10
  USHORT v106; // r12
  ULONG v107; // r13d
  char *v108; // rbx
  char *v109; // r15
  unsigned int v110; // edi
  ULONG v111; // eax
  int v112; // esi
  unsigned int v113; // r11d
  int v114; // r9d
  unsigned int k; // r8d
  __int64 v116; // r10
  unsigned int v117; // r15d
  ULONG v118; // edi
  ULONG v119; // eax
  int v120; // r11d
  char *v121; // r13
  char *v122; // r8
  unsigned int v123; // ebx
  unsigned __int16 v124; // r9
  int v125; // r10d
  __int64 v126; // rsi
  __int64 v127; // rdi
  int v128; // ecx
  unsigned int v129; // edx
  signed __int32 v130[8]; // [rsp+0h] [rbp-100h] BYREF
  char *v131; // [rsp+20h] [rbp-E0h]
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v133; // [rsp+2Ch] [rbp-D4h]
  _BYTE *v134; // [rsp+30h] [rbp-D0h]
  ULONG Length; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v136; // [rsp+3Ch] [rbp-C4h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v138; // [rsp+44h] [rbp-BCh]
  char *v139; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  _WORD *v141; // [rsp+58h] [rbp-A8h]
  int v142; // [rsp+60h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE v143; // [rsp+68h] [rbp-98h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+80h] [rbp-80h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v145; // [rsp+D0h] [rbp-30h] BYREF
  char v147; // [rsp+170h] [rbp+70h]
  KIRQL v148; // [rsp+178h] [rbp+78h]
  unsigned int v149; // [rsp+178h] [rbp+78h]
  USHORT v150; // [rsp+178h] [rbp+78h]
  unsigned __int16 v151; // [rsp+180h] [rbp+80h]
  USHORT v152; // [rsp+188h] [rbp+88h]
  int v153; // [rsp+188h] [rbp+88h]
  ULONG v154; // [rsp+188h] [rbp+88h]

  v1 = *(_WORD *)(a1 + 4724);
  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 4728);
  ProcNumber = 0;
  v4 = a1;
  *(_QWORD *)&v143.OldIrql = 0LL;
  v131 = 0LL;
  ProcessorNumber = 0;
  v5 = 0;
  v151 = v1;
  *(_WORD *)(a1 + 4724) = 0;
  v143.LockQueue = 0LL;
  if ( (int)v3 < 1 )
  {
    v3 = -v3;
  }
  *(_DWORD *)(a1 + 4728) = 1;
  if ( v3 > 1 && (*(char *)(a1 + 110) >= 0 || !*(_QWORD *)(a1 + 4736)) )
  {
    Pool = (_SLIST_ENTRY *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 32LL * v3, 0x54436152u, *(void **)(a1 + 8));
    if ( !Pool
      || (v9 = KeQueryHighestNodeNumber() + 1,
          v10 = RaidAllocatePool(
                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                  (unsigned __int64)v9 << 6,
                  0x54436152u,
                  *(void **)(v4 + 8)),
          (*(_QWORD *)(v4 + 4736) = v10) == 0LL) )
    {
      v5 = (_PROCESSOR_NUMBER)-1073741670;
      goto LABEL_8;
    }
    if ( v9 )
    {
      v11 = v9;
      do
      {
        InitializeSListHead((PSLIST_HEADER)(v2 + *(_QWORD *)(v4 + 4736)));
        v2 += 64LL;
        --v11;
      }
      while ( v11 );
      LODWORD(v2) = 0;
    }
    v12 = (_DWORD *)&Pool[1].Next + 1;
    do
    {
      *v12 = v2;
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(v4 + 4736) + ((unsigned __int64)((unsigned int)v2 % v9) << 6)),
        Pool);
      LODWORD(v2) = v2 + 1;
      v12 += 8;
      Pool += 2;
    }
    while ( (unsigned int)v2 < v3 );
    RaidAdapterAcquireStartIoLock(v4, &v143);
    *(_DWORD *)(v4 + 4728) = v3;
    RaidAdapterReleaseStartIoLock(v4, &v143);
    LOWORD(v2) = 0;
    v5 = ProcessorNumber;
  }
  if ( (v1 & 1) == 0 )
  {
    goto LABEL_8;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&g_RaidDPCRedirectionInitLock);
  v148 = v13;
  if ( _InterlockedIncrement(&g_RaidPerfRedirectRefCount) == 1 )
  {
    ActiveGroupCount = KeQueryActiveGroupCount();
    v15 = ActiveGroupCount;
    v152 = ActiveGroupCount;
    if ( *(char *)(v4 + 110) < 0 && (v16 = g_RaidPerProcessorState) != 0LL )
    {
      v17 = (unsigned int)v15;
    }
    else
    {
      v17 = v15;
      v16 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v15 << 13, 0x72446152u, *(void **)(v4 + 8));
      g_RaidPerProcessorState = v16;
    }
    if ( !v16
      || (*(char *)(v4 + 110) >= 0 || !g_RaidDPCRedirectionProcessors)
      && (g_RaidDPCRedirectionProcessors = RaidAllocatePool(
                                             POOL_FLAG_NON_PAGED,
                                             4 * v17,
                                             0x72446152u,
                                             *(void **)(v4 + 8))) == 0LL )
    {
      v5 = (_PROCESSOR_NUMBER)-1073741670;
      if ( _InterlockedExchangeAdd(&g_RaidPerfRedirectRefCount, 0xFFFFFFFF) == 1 )
      {
        if ( g_RaidPerProcessorState )
        {
          ExFreePoolWithTag(g_RaidPerProcessorState, 'rDaR');
          g_RaidPerProcessorState = 0LL;
        }
        if ( g_RaidDPCRedirectionProcessors )
        {
          ExFreePoolWithTag(g_RaidDPCRedirectionProcessors, 'rDaR');
          g_RaidDPCRedirectionProcessors = 0LL;
        }
        g_RaidPerfRedirectGroupCount = 0;
      }
      KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v13);
      goto LABEL_8;
    }
    if ( (_WORD)v15 )
    {
      v18 = 0LL;
      do
      {
        ProcNumber.Group = v2;
        ProcNumber.Reserved = 0;
        v19 = 0;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(v2);
        if ( ActiveProcessorCount )
        {
          do
          {
            v21 = (unsigned __int64)(((unsigned __int16)v2 << 6) + v19) << 7;
            ProcNumber.Number = v19;
            KeInitializeDpc(
              (PRKDPC)((char *)g_RaidPerProcessorState + v21),
              (PKDEFERRED_ROUTINE)RaidpAdapterRedirectDpcRoutine,
              (char *)g_RaidPerProcessorState + v21);
            KeSetImportanceDpc((PRKDPC)((char *)g_RaidPerProcessorState + v21), MediumHighImportance);
            KeSetTargetProcessorDpcEx((PKDPC)((char *)g_RaidPerProcessorState + v21), &ProcNumber);
            InitializeSListHead((PSLIST_HEADER)((char *)g_RaidPerProcessorState + v21 + 64));
            InitializeSListHead((PSLIST_HEADER)((char *)g_RaidPerProcessorState + v21 + 80));
            ++v19;
            *(_DWORD *)((char *)g_RaidPerProcessorState + v21 + 96) = 0;
          }
          while ( v19 < ActiveProcessorCount );
          LOWORD(v15) = v152;
        }
        LOWORD(v2) = v2 + 1;
        *(_DWORD *)((char *)g_RaidDPCRedirectionProcessors + v18) = ActiveProcessorCount;
        v18 += 4LL;
      }
      while ( (unsigned __int16)v2 < (unsigned __int16)v15 );
      v1 = v151;
      v5 = ProcessorNumber;
      v4 = a1;
      v13 = v148;
    }
    _InterlockedOr(v130, 0);
    g_RaidPerfRedirectGroupCount = (unsigned __int16)v15;
  }
  *(_WORD *)(v4 + 4724) |= 1u;
  KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v13);
  if ( (v1 & 2) == 0 || (v1 & 0xFFFC) == 0 )
  {
LABEL_8:
    v7 = *(void **)(v4 + 4744);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'rDaR');
      *(_QWORD *)(v4 + 4744) = 0LL;
      *(_WORD *)(v4 + 4726) = 0;
    }
    return *(unsigned int *)&v5;
  }
  v22 = v1 >> 2;
  v23 = v22 + 281;
  if ( (((_BYTE)v22 + 24) & 1) == 0 )
  {
    v23 = v22 + 280;
  }
  v24 = v23;
  LODWORD(v25) = 0;
  v141 = RaidAllocatePool(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v23, 0x72446152u, *(void **)(v4 + 8));
  v26 = v141;
  if ( !v141 )
  {
LABEL_49:
    v5 = (_PROCESSOR_NUMBER)-1073741670;
    goto LABEL_8;
  }
  v27 = v22 + 5;
  if ( (((_BYTE)v22 + 4) & 1) == 0 )
  {
    v27 = v22 + 4;
  }
  v153 = v27;
  v28 = (char *)RaidAllocatePool(
                  POOL_FLAG_NON_PAGED,
                  v27 * (unsigned int)*(unsigned __int16 *)(v4 + 4726),
                  0x72446152u,
                  *(void **)(v4 + 8));
  P = v28;
  if ( !v28 )
  {
    ExFreePoolWithTag(v26, 'rDaR');
    goto LABEL_49;
  }
  v29 = 0;
  if ( *(_WORD *)(v4 + 4726) )
  {
    do
    {
      v30 = 0;
      v31 = 0;
      v32 = &v28[v29 * v27];
      *(_WORD *)v32 = v29;
      do
      {
        v33 = *(_BYTE *)((v29 << 6) + v31 + *(_QWORD *)(v4 + 4744));
        if ( v33 != -1 )
        {
          for ( i = 0; i < v30; ++i )
          {
            if ( v32[i + 4] == v33 )
            {
              goto LABEL_62;
            }
          }
          v32[v30 + 4] = v33;
          ++*((_WORD *)v32 + 1);
          ++v30;
        }
LABEL_62:
        ++v31;
      }
      while ( v31 < 0x40 );
      ++v29;
    }
    while ( v29 < *(_WORD *)(v4 + 4726) );
    v1 = v151;
    v26 = v141;
  }
  if ( !g_HeterogenousCPU || (*(_BYTE *)(v4 + 4435) & 0x10) == 0 )
  {
    v84 = 0;
    if ( KeQueryHighestNodeNumber() != -1 )
    {
      v85 = v24;
      v86 = (_GROUP_AFFINITY *)(v26 + 132);
      do
      {
        memset_0(v26, 0, v85);
        KeQueryNodeActiveAffinity(v84, v86, v26);
        if ( *v26 )
        {
          Mask = v86->Mask;
          v88 = 0;
          v89 = 0;
          for ( j = 0; Mask; Mask >>= 1 )
          {
            if ( (Mask & 1) != 0 )
            {
              v91 = v88++;
              *(_DWORD *)&v26[2 * v91 + 2] = j;
            }
            ++j;
          }
          LOWORD(v92) = *v26;
          v93 = 0;
          if ( *v26 )
          {
            do
            {
              v94 = 0;
              v95 = *(_QWORD *)(v4 + 4744);
              v96 = *(_BYTE *)(((unsigned __int16)v26[136] << 6) + *(_DWORD *)&v26[2 * v93 + 2] + v95);
              if ( v96 == -1 )
              {
                ++v89;
              }
              else
              {
                v97 = *((unsigned int *)v26 + 65);
                if ( !(_DWORD)v97 )
                {
                  goto LABEL_175;
                }
                v98 = v26 + 140;
                v99 = (unsigned int)v97;
                do
                {
                  if ( v96 == *v98 )
                  {
                    v94 = 1;
                  }
                  ++v98;
                  --v99;
                }
                while ( v99 );
                v95 = *(_QWORD *)(v4 + 4744);
                if ( !v94 )
                {
LABEL_175:
                  *((_BYTE *)v26 + v97 + 280) = *(_BYTE *)(((unsigned __int16)v26[136] << 6)
                                                         + *(_DWORD *)&v26[2 * v93 + 2]
                                                         + v95);
                  ++*((_DWORD *)v26 + 65);
                }
              }
              v92 = (unsigned __int16)*v26;
              ++v93;
            }
            while ( v93 < v92 );
            v86 = (_GROUP_AFFINITY *)(v26 + 132);
          }
          v100 = *((_DWORD *)v26 + 65);
          LOWORD(v101) = 0;
          if ( v100 )
          {
            if ( v89 )
            {
              v102 = 0;
              v103 = (v100 + v89 - 1) / v100;
              v104 = 0;
              if ( (_WORD)v92 )
              {
                do
                {
                  v105 = *(_QWORD *)(v4 + 4744);
                  if ( *(_BYTE *)(((unsigned __int16)v26[136] << 6) + *(_DWORD *)&v26[2 * v104 + 2] + v105) == 0xFF )
                  {
                    ++v102;
                    *(_BYTE *)(((unsigned __int16)v26[136] << 6) + *(_DWORD *)&v26[2 * v104 + 2] + v105) = *((_BYTE *)v26 + (unsigned __int16)v101 + 280);
                    if ( v102 == v103 )
                    {
                      v102 = 0;
                      v101 = ((unsigned int)(unsigned __int16)v101 + 1) % *((_DWORD *)v26 + 65);
                    }
                  }
                  ++v104;
                }
                while ( v104 < (unsigned __int16)*v26 );
                v86 = (_GROUP_AFFINITY *)(v26 + 132);
              }
            }
          }
        }
        ++v84;
      }
      while ( v84 < (unsigned int)KeQueryHighestNodeNumber() + 1 );
      v1 = v151;
    }
    ExFreePoolWithTag(v26, 'rDaR');
    v26 = 0LL;
    v106 = 0;
    v150 = 0;
    if ( !*(_WORD *)(v4 + 4726) )
    {
LABEL_212:
      v38 = 0LL;
      goto LABEL_213;
    }
    v107 = v1;
    v108 = (char *)P;
    Length = v107;
    while ( 1 )
    {
      v109 = &v108[v106 * v153];
      if ( !*((_WORD *)v109 + 1) )
      {
        break;
      }
      v110 = *((unsigned __int16 *)v109 + 1);
      v111 = (v110 + KeQueryActiveProcessorCountEx(v106) - 1) / v110;
      if ( v111 != 1 )
      {
        v112 = v106 << 6;
        LOWORD(v113) = 0;
        v114 = 0;
        for ( k = 0; k < 0x40; ++k )
        {
          v116 = *(_QWORD *)(v4 + 4744);
          if ( *(_BYTE *)(v112 + k + v116) == 0xFF )
          {
            ++v114;
            *(_BYTE *)(v112 + k + v116) = v109[(unsigned __int16)v113 + 4];
            if ( v114 == v111 - 1 )
            {
              v114 = 0;
              v113 = ((unsigned int)(unsigned __int16)v113 + 1) % *((unsigned __int16 *)v109 + 1);
            }
          }
        }
LABEL_209:
        v108 = (char *)P;
        v107 = Length;
      }
      v150 = ++v106;
      if ( v106 >= *(_WORD *)(v4 + 4726) )
      {
        v1 = v151;
        v26 = 0LL;
        goto LABEL_212;
      }
    }
    LOWORD(v117) = 0;
    v118 = v107 >> 2;
    v119 = KeQueryActiveProcessorCountEx(v106);
    v120 = v153;
    v121 = (char *)P;
    v122 = v108;
    v136 = (v118 + v119 - 1) / v118;
    v123 = v136;
    v124 = 0;
    v125 = 0;
    v126 = v106 << 6;
    v127 = 64LL;
    do
    {
      if ( *(_BYTE *)(v126 + *(_QWORD *)(v4 + 4744)) == 0xFF )
      {
        if ( !*((_WORD *)v122 + 1) )
        {
          v128 = (unsigned __int16)v117;
          do
          {
            v129 = (v128 + 1) % (unsigned int)*(unsigned __int16 *)(v4 + 4726);
            v128 = (unsigned __int16)v129;
            LOWORD(v117) = v129;
            v122 = &v121[(unsigned __int16)v129 * v153];
          }
          while ( !*((_WORD *)v122 + 1) );
          v4 = a1;
          v123 = v136;
          v120 = v153;
        }
        ++v125;
        *(_BYTE *)(v126 + *(_QWORD *)(v4 + 4744)) = v122[v124 + 4];
        if ( v125 == v123 )
        {
          ++v124;
          v125 = 0;
          if ( v124 == *((_WORD *)v122 + 1) )
          {
            v117 = ((unsigned int)(unsigned __int16)v117 + 1) % *(unsigned __int16 *)(v4 + 4726);
            v122 = &v121[v120 * v117];
            v124 = 0;
          }
        }
      }
      v126 = (unsigned int)(v126 + 1);
      --v127;
    }
    while ( v127 );
    v106 = v150;
    goto LABEL_209;
  }
  v136 = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( v1 >> 2 >= v136 )
  {
    v38 = 0LL;
    goto LABEL_213;
  }
  ProcessorNumber = 0;
  memset_0(&Information, 0, sizeof(Information));
  memset_0(&v145, 0, sizeof(v145));
  v35 = *(void **)(v4 + 8);
  Length = 80;
  v36 = 1024LL;
  if ( g_MaximumProcessorCount )
  {
    v36 = (unsigned int)g_MaximumProcessorCount;
  }
  v133 = 0;
  v138 = 0;
  v149 = 0;
  v147 = 0;
  v131 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 56LL * (unsigned int)v36, 0x72446152u, v35);
  if ( !v131 )
  {
    v5 = (_PROCESSOR_NUMBER)-1073741670;
    v37 = 0LL;
    v38 = 0LL;
LABEL_214:
    ExFreePoolWithTag(v26, 'rDaR');
    goto LABEL_216;
  }
  v39 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(2 * v36), 0x72446152u, *(void **)(v4 + 8));
  v134 = v39;
  v38 = v39;
  if ( !v39 )
  {
    v37 = v131;
    v5 = (_PROCESSOR_NUMBER)-1073741670;
    goto LABEL_214;
  }
  v40 = &v39[v36];
  v154 = 0;
  v139 = v40;
  if ( v136 )
  {
    v41 = 0;
    v42 = v40;
    while ( 1 )
    {
      v43 = 0;
      if ( KeGetProcessorNumberFromIndex(v41, &ProcessorNumber) < 0
        || KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationProcessorModule, &Information, &Length) < 0 )
      {
        goto LABEL_132;
      }
      v44 = 0;
      v45 = 0;
      v46 = KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationProcessorCore, &v145, &Length);
      v47 = 0;
      EfficiencyClass = 0;
      if ( v46 >= 0 )
      {
        EfficiencyClass = v145.Processor.EfficiencyClass;
      }
      v142 = EfficiencyClass;
      if ( (_DWORD)v25 )
      {
        v49 = v131 + 40;
        v50 = (unsigned int)v25;
        do
        {
          if ( *((_WORD *)v49 + 4) == Information.Processor.GroupMask[0].Group
            && *(_QWORD *)v49 == Information.Processor.GroupMask[0].Mask )
          {
            v43 = 1;
          }
          v49 += 56;
          --v50;
        }
        while ( v50 );
        if ( v43 )
        {
LABEL_132:
          v51 = v131;
          goto LABEL_133;
        }
      }
      v51 = v131;
      v52 = 56LL * (unsigned int)v25;
      v131[v52 + 33] = -1;
      v53 = Information.Processor.GroupMask[0].Mask;
      if ( !Information.Processor.GroupMask[0].Mask )
      {
        goto LABEL_131;
      }
      v54 = v138;
      v55 = v149;
      do
      {
        while ( !_bittest64((const __int64 *)&v53, v44) )
        {
          ++v44;
        }
        v56 = *(_QWORD *)(v4 + 4744);
        v53 &= ~(1LL << v44);
        if ( *(_BYTE *)(v44 + (Information.Processor.GroupMask[0].Group << 6) + v56) == 0xFF )
        {
          if ( !v45 )
          {
            v45 = 1;
            if ( v51[v52 + 33] == -1 )
            {
              v51[v52 + 33] = EfficiencyClass;
            }
          }
        }
        else
        {
          if ( v51[v52 + 33] == -1 )
          {
            v51[v52 + 33] = EfficiencyClass;
            v56 = *(_QWORD *)(v4 + 4744);
          }
          v57 = (unsigned __int8)v51[v52 + 32];
          if ( (unsigned __int8)v57 < 0x20u )
          {
            v51[v52 + v57] = *(_BYTE *)(v44 + (Information.Processor.GroupMask[0].Group << 6) + v56);
            ++v51[v52 + 32];
            v58 = *(_BYTE *)(v44 + (Information.Processor.GroupMask[0].Group << 6) + *(_QWORD *)(v4 + 4744));
            if ( (_BYTE)EfficiencyClass )
            {
              v42[v55++] = v58;
            }
            else
            {
              v134[v54++] = v58;
            }
          }
        }
        ++v44;
      }
      while ( v53 );
      v149 = v55;
      LODWORD(v25) = v133;
      v138 = v54;
      v41 = v154;
      if ( !v45 )
      {
        goto LABEL_131;
      }
      v59 = Information.Processor.GroupMask[0].Mask;
      v60 = 0;
      v61 = 0;
      v62 = 0;
      if ( !Information.Processor.GroupMask[0].Mask )
      {
        goto LABEL_128;
      }
      v63 = v142;
      v64 = v138;
      v65 = 56LL * v133;
      do
      {
        while ( !_bittest64((const __int64 *)&v59, v62) )
        {
          ++v62;
        }
        v66 = *(_QWORD *)(v4 + 4744);
        v59 &= ~(1LL << v62);
        v67 = v62 + (Information.Processor.GroupMask[0].Group << 6);
        if ( *(_BYTE *)(v67 + v66) != 0xFF )
        {
          goto LABEL_122;
        }
        if ( v131[v65 + 32] )
        {
          v68 = v131[v65 + v60];
          if ( v68 != -1 )
          {
            *(_BYTE *)(v67 + v66) = v68;
            v51 = v131;
            v60 = (v60 + 1) % (unsigned __int8)v131[v65 + 32];
            goto LABEL_123;
          }
        }
        else
        {
          if ( v63 )
          {
            if ( v149 )
            {
              if ( v61 <= v60 )
              {
                v61 = v60;
              }
              v69 = v139[v60];
              v60 = (v60 + 1) % v149;
              goto LABEL_121;
            }
          }
          else if ( v64 )
          {
            if ( v61 <= v60 )
            {
              v61 = v60;
            }
            v69 = v134[v60];
            v60 = (v60 + 1) % v64;
LABEL_121:
            *(_BYTE *)(v67 + v66) = v69;
            goto LABEL_122;
          }
          v47 = 1;
        }
LABEL_122:
        v51 = v131;
LABEL_123:
        ++v62;
      }
      while ( v59 );
      LODWORD(v25) = v133;
      v41 = v154;
      v42 = v139;
      if ( v47 )
      {
        v70 = v147;
        if ( !v147 )
        {
          v70 = 1;
        }
        v147 = v70;
      }
LABEL_128:
      v71 = 56LL * (unsigned int)v25;
      if ( !v51[v71 + 32] && !v47 )
      {
        v51[v71 + 32] = v61 + 1;
      }
LABEL_131:
      *(_WORD *)&v51[56 * (unsigned int)v25 + 48] = Information.Processor.GroupMask[0].Group;
      *(_QWORD *)&v51[56 * (unsigned int)v25 + 40] = Information.Processor.GroupMask[0].Mask;
      LODWORD(v25) = v25 + 1;
      v133 = v25;
LABEL_133:
      v154 = ++v41;
      if ( v41 >= v136 )
      {
        v1 = v151;
        v26 = v141;
        if ( v147 )
        {
          v72 = 0LL;
          if ( (_DWORD)v25 )
          {
            v73 = v138;
            v74 = v51 + 40;
            v25 = (unsigned int)v25;
            v75 = 0;
            while ( *(v74 - 8) )
            {
LABEL_156:
              v74 += 56;
              if ( !--v25 )
              {
                v1 = v151;
                v26 = v141;
                goto LABEL_158;
              }
            }
            v76 = -1;
            if ( *(v74 - 7) == 1 )
            {
              v77 = v149;
              if ( v149 )
              {
                goto LABEL_143;
              }
            }
            if ( v73 )
            {
              v72 = v134;
              v78 = v73;
              goto LABEL_145;
            }
            v77 = v149;
            if ( v149 )
            {
LABEL_143:
              v72 = v139;
              v78 = v77;
            }
            else
            {
              v76 = 0;
              v78 = 1;
            }
LABEL_145:
            v79 = *(_QWORD *)v74;
            v80 = 0;
            while ( v79 )
            {
              while ( !_bittest64(&v79, v80) )
              {
                ++v80;
              }
              v81 = *(_QWORD *)(v4 + 4744);
              v79 &= ~(1LL << v80);
              v82 = v80 + (*((unsigned __int16 *)v74 + 4) << 6);
              if ( *(_BYTE *)(v82 + v81) == 0xFF )
              {
                if ( v76 == -1 )
                {
                  *(_BYTE *)(v80 + (*((unsigned __int16 *)v74 + 4) << 6) + v81) = v72[v75];
                  v83 = v75 + 1;
                  if ( v75 + 1 <= (unsigned __int8)*(v74 - 8) )
                  {
                    v83 = *(v74 - 8);
                  }
                  *(v74 - 8) = v83;
                  v75 = (v75 + 1) % v78;
                }
                else
                {
                  *(_BYTE *)(v82 + v81) = v76;
                  *(v74 - 8) = 1;
                }
              }
              ++v80;
            }
            goto LABEL_156;
          }
        }
LABEL_158:
        v38 = v134;
        break;
      }
    }
  }
LABEL_213:
  v37 = v131;
  *(_WORD *)(v4 + 4724) = v1 & 0xFFFC ^ (*(_WORD *)(v4 + 4724) & 1 | 2);
  v5 = 0;
  if ( v26 )
  {
    goto LABEL_214;
  }
LABEL_216:
  ExFreePoolWithTag(P, 'rDaR');
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 'rDaR');
  }
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 'rDaR');
  }
  return *(unsigned int *)&v5;
}
