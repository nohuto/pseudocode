/*
 * XREFs of RtlpHpLfhSlotAllocateSlow
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlHeapZero
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextPrivateHeatMapCreate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhHeatMapDecayCounts
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpTlLogGCScheduled
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

_OWORD *__fastcall RtlpHpLfhSlotAllocateSlow(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned __int8 *v6; // r15
  int v7; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  unsigned int v13; // edx
  unsigned int v14; // ecx
  signed int v15; // r14d
  void *v16; // rax
  __int64 v17; // r13
  int v18; // r14d
  volatile signed __int32 *v19; // rdx
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 i; // rax
  unsigned __int64 *v22; // rdx
  signed __int64 j; // rbx
  signed __int64 v24; // rax
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r8
  int v27; // edx
  unsigned __int16 v28; // ax
  unsigned __int64 *v29; // rcx
  unsigned __int64 **v30; // rax
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // r9
  __int64 v34; // rax
  volatile signed __int16 *v35; // r8
  int k; // edx
  unsigned int v37; // ecx
  int v38; // ecx
  __int64 v39; // rax
  int v40; // edx
  volatile signed __int16 *v41; // r8
  unsigned int v42; // ecx
  int v43; // ecx
  int v44; // r10d
  __int64 v45; // r13
  __int64 v46; // r12
  struct _TEB *v47; // r8
  int v48; // r11d
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rdx
  volatile signed __int64 *v53; // r8
  volatile signed __int64 *v54; // rcx
  signed __int64 v55; // r9
  signed __int64 v56; // rax
  int v60; // r10d
  __int64 v61; // rdx
  signed __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  __int64 v64; // r13
  _OWORD *v65; // r13
  __int16 v66; // ax
  signed __int64 v67; // rax
  unsigned __int64 v68; // rdx
  signed __int64 v69; // rtt
  unsigned __int64 v70; // r9
  signed __int64 v71; // rax
  __int64 v72; // r10
  signed __int64 v73; // r8
  __int64 v74; // rcx
  __int64 **v75; // r8
  __int64 *v76; // rax
  struct _TEB *v78; // r9
  unsigned __int64 v79; // rcx
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // r8
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // rax
  __int16 v84; // cx
  _DWORD *v85; // r8
  unsigned int v89; // ecx
  __int16 v90; // ax
  _QWORD *v91; // rcx
  unsigned __int64 **v92; // rax
  signed __int32 v93; // eax
  __int64 v94; // rcx
  __int64 v95; // rdx
  signed __int32 v96; // ett
  __int64 *v100; // rbx
  __int64 **v101; // rax
  unsigned __int64 v102; // rcx
  unsigned __int64 *v103; // rax
  unsigned __int64 *v104; // rax
  unsigned __int64 v105; // rcx
  unsigned __int64 *v106; // rax
  unsigned __int64 v107; // rax
  __int64 v108; // r9
  int v109; // ebx
  __int64 *v110; // r8
  signed __int64 v111; // rdx
  int v112; // eax
  __int64 v113; // r8
  _QWORD *v114; // rax
  int v116; // ecx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // r9
  void **TlsExpansionSlots; // rdx
  __int64 v124; // rax
  struct _TEB *v125; // r9
  unsigned __int64 v126; // rcx
  unsigned __int64 v127; // r8
  unsigned __int64 v128; // rdx
  unsigned __int64 v129; // r8
  unsigned int v130; // [rsp+30h] [rbp-39h]
  int v131; // [rsp+34h] [rbp-35h]
  unsigned __int16 v132; // [rsp+3Ah] [rbp-2Fh]
  volatile signed __int64 *v133; // [rsp+40h] [rbp-29h]
  __int64 **v134; // [rsp+48h] [rbp-21h] BYREF
  __int64 **v135; // [rsp+50h] [rbp-19h]
  unsigned __int64 v136; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 *v137; // [rsp+60h] [rbp-9h]
  _QWORD *v138; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 *v139; // [rsp+70h] [rbp+7h]
  int v140; // [rsp+D0h] [rbp+67h]
  __int16 v141; // [rsp+D0h] [rbp+67h]
  unsigned __int8 v142; // [rsp+D0h] [rbp+67h]
  signed __int64 v143; // [rsp+D0h] [rbp+67h]
  unsigned __int16 v144; // [rsp+D2h] [rbp+69h]
  unsigned __int16 v145; // [rsp+D8h] [rbp+6Fh]
  int v146; // [rsp+D8h] [rbp+6Fh]
  unsigned int v147; // [rsp+D8h] [rbp+6Fh]
  unsigned __int64 Subsegment; // [rsp+D8h] [rbp+6Fh]
  int v149; // [rsp+DCh] [rbp+73h]
  char v151; // [rsp+E8h] [rbp+7Fh]

  v151 = a4;
  v4 = *(unsigned __int16 *)(a2 + 2);
  v135 = (__int64 **)&v134;
  v6 = (unsigned __int8 *)(a1 + (v4 << 6));
  v134 = (__int64 **)&v134;
  v7 = *(_DWORD *)(a1 + 76);
  v8 = a2;
  v131 = 0;
  if ( (v7 & 0xFFC0) == 0 )
  {
    v9 = __readgsqword(8 * (unsigned int)(unsigned __int16)v7 + 5248);
    goto LABEL_3;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v9 = (unsigned __int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v7 - 64];
LABEL_3:
    if ( v9 )
    {
      goto LABEL_4;
    }
  }
  v9 = RtlpHpLfhThreadDataInitializeSet(a1);
LABEL_4:
  v10 = (unsigned __int64)WORD1(v9) << 6;
  v11 = v10 + a1;
  if ( *(_BYTE *)(v10 + a1 + 250) )
  {
    NT_ASSERT("HeatMap->OnFreeList == 0");
  }
  v12 = *v6 >> 1;
  if ( (unsigned int)v12 < 0x7D )
  {
    v93 = *(_DWORD *)(v11 + 252);
    while ( 1 )
    {
      v94 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
      v95 = (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v93;
      if ( !(_DWORD)v95 )
      {
        break;
      }
      v96 = v93;
      v93 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 252), v94, v93);
      if ( v96 == v93 )
      {
        RtlpHpLfhHeatMapDecayCounts(v94, v95, (_WORD *)(v10 + a1), a4, v95);
        break;
      }
    }
    v13 = *(unsigned __int16 *)(v11 + 2 * v12);
  }
  else
  {
    v13 = 0;
  }
  v14 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v14 )
  {
    if ( v14 == 2 )
    {
      v15 = 2;
    }
    else if ( v14 == 1 )
    {
      v15 = 1;
    }
    else
    {
      v125 = NtCurrentTeb();
      v126 = v125->RngState[0];
      v127 = v125->RngState[1];
      v128 = v127 + v126;
      v129 = v126 ^ v127;
      v125->RngState[0] = v129 ^ __ROL8__(v126, 24) ^ (v129 << 16);
      v125->RngState[1] = __ROL8__(v129, 37);
      v15 = BYTE4(v128) % 3u;
    }
  }
  else if ( (RtlpHpLfhPerfFlags & 1) == 0 || *(_BYTE *)(a1 + 74) == 1 || v13 < *((unsigned __int16 *)v6 + 38) )
  {
    v15 = 0;
  }
  else if ( v13 < *((unsigned __int16 *)v6 + 39) )
  {
    v15 = 1;
  }
  else
  {
    v15 = ((*(_BYTE *)(a1 + 72) & 1) != 0) + 1;
  }
  v140 = v15;
  if ( v10 == 192 && v15 >= 1 )
  {
    v11 = RtlpHpLfhContextPrivateHeatMapCreate(a1, v9);
    v140 = 1;
    goto LABEL_13;
  }
  if ( v15 != 2 )
  {
LABEL_13:
    if ( !*(_WORD *)(v8 + 4) )
    {
      goto LABEL_16;
    }
    v16 = RtlpHpLfhPrivateSlotShutdown((_RTL_SRWLOCK *)a1, v8, v9, 0);
    goto LABEL_15;
  }
  if ( !*(_WORD *)(v8 + 4) )
  {
    v16 = RtlpHpLfhPrivateSlotCreate(a1, v9, v6);
    if ( v16 )
    {
LABEL_15:
      v8 = (unsigned __int64)v16;
      goto LABEL_16;
    }
    v140 = 1;
  }
LABEL_16:
  if ( *(_WORD *)(v8 + 4) )
  {
    v17 = v11;
    v18 = 0;
    goto LABEL_25;
  }
  v17 = a1 + 192;
  v18 = 2;
  v19 = (volatile signed __int32 *)(v8 + 16);
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        SchedulerSharedDataSlot[i] = v19;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v19, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)(v8 + 16), (__int64)v19);
  }
LABEL_25:
  v22 = (unsigned __int64 *)(v8 + 24);
  while ( 1 )
  {
    if ( !*(_WORD *)(v8 + 4) )
    {
      _m_prefetchw((const void *)(v8 + 56));
      for ( j = *(_QWORD *)(v8 + 56); ; j = v24 )
      {
        if ( (j & 0xFFF) == 0 )
        {
          goto LABEL_31;
        }
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 56), j - 1, j);
        if ( j == v24 )
        {
          break;
        }
        v131 = 1;
      }
      v25 = j & 0xFFFFFFFFFFFFF000uLL;
      if ( v25 )
      {
        goto LABEL_67;
      }
    }
LABEL_31:
    v25 = *v22;
    v139 = (unsigned __int64 *)&v138;
    v138 = &v138;
    v137 = &v136;
    v136 = (unsigned __int64)&v136;
    while ( (unsigned __int64 *)v25 != v22 )
    {
      v26 = *(_QWORD *)v25;
      v27 = *(unsigned __int16 *)(v25 + 18) + *(unsigned __int16 *)(v25 + 32);
      if ( v27 )
      {
        if ( v27 != *(unsigned __int16 *)(v25 + 34) )
        {
          v28 = *(_WORD *)(v25 + 18);
          if ( v28 && v28 >= *(_WORD *)(v25 + 32) )
          {
LABEL_37:
            RtlpHpLfhSubsegmentDelayFreeListProcess(a1, v25, _InterlockedExchange((volatile __int32 *)(v25 + 16), 0));
          }
          v22 = (unsigned __int64 *)(v8 + 24);
          goto LABEL_39;
        }
        v105 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 )
        {
          goto LABEL_147;
        }
        v106 = *(unsigned __int64 **)(v25 + 8);
        if ( *v106 != v25 )
        {
          goto LABEL_147;
        }
        *v106 = v105;
        *(_QWORD *)(v105 + 8) = v106;
        v107 = v136;
        if ( *(unsigned __int64 **)(v136 + 8) != &v136 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)v25 = v136;
        *(_QWORD *)(v25 + 8) = &v136;
        v22 = (unsigned __int64 *)(v8 + 24);
        *(_QWORD *)(v107 + 8) = v25;
        v136 = v25;
        v25 = v26;
      }
      else
      {
        v102 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 )
        {
          goto LABEL_147;
        }
        v103 = *(unsigned __int64 **)(v25 + 8);
        if ( *v103 != v25 )
        {
          goto LABEL_147;
        }
        *v103 = v102;
        *(_QWORD *)(v102 + 8) = v103;
        v104 = v139;
        if ( (_QWORD **)*v139 != &v138 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)(v25 + 8) = v139;
        *(_QWORD *)v25 = &v138;
        v22 = (unsigned __int64 *)(v8 + 24);
        *v104 = v25;
        v139 = (unsigned __int64 *)v25;
        v25 = v26;
      }
    }
    if ( (unsigned __int64 *)v136 == &v136 )
    {
      v25 = 0LL;
    }
    else
    {
      v25 = v136;
      if ( *(_WORD *)(v136 + 18) )
      {
        goto LABEL_37;
      }
    }
LABEL_39:
    if ( (unsigned __int64 *)v136 != &v136 )
    {
      v29 = *(unsigned __int64 **)(v8 + 32);
      *v29 = v136;
      v30 = (unsigned __int64 **)v137;
      *(_QWORD *)(v8 + 32) = v137;
      *v30 = v22;
      *(_QWORD *)(v136 + 8) = v29;
    }
    if ( v138 != &v138 )
    {
      v91 = *(_QWORD **)(v8 + 32);
      *v91 = v138;
      v92 = (unsigned __int64 **)v139;
      *(_QWORD *)(v8 + 32) = v139;
      *v92 = v22;
      v138[1] = v91;
    }
    if ( v25 )
    {
      break;
    }
    RtlpHpLfhOwnerRunMaintenance(a1, v8, (__int64 *)&v134, 0);
    v22 = (unsigned __int64 *)(v8 + 24);
    if ( !*(_BYTE *)(v8 + 1) )
    {
      if ( v18 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
        v18 = 0;
      }
      RtlpHpLfhContextSlotStandbyProcess(a1, 0);
      if ( v17 == v11 )
      {
        v109 = v140;
      }
      else
      {
        v109 = RtlpHpLfhHeatMapQuery(a1, v17, v6, v108);
        if ( v109 >= 1 )
        {
          v109 = 1;
        }
      }
      Subsegment = RtlpHpLfhBucketGetSubsegment(a1, (__int64)v6, v109);
      v110 = (__int64 *)Subsegment;
      if ( !Subsegment )
      {
        Subsegment = RtlpHpLfhSubsegmentCreate(a1, v6, v109);
        v110 = (__int64 *)Subsegment;
        if ( !Subsegment )
        {
          v65 = 0LL;
          goto LABEL_101;
        }
      }
      if ( !*(_WORD *)(v8 + 4) )
      {
        v18 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
        v110 = (__int64 *)Subsegment;
      }
      v112 = RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v8, v110, 0, 0);
      v22 = (unsigned __int64 *)(v8 + 24);
      if ( !v112 )
      {
        if ( *(_WORD *)(v113 + 32) != *(_WORD *)(v113 + 34) )
        {
          v114 = v135;
          if ( *v135 == (__int64 *)&v134 )
          {
            *(_QWORD *)(v113 + 8) = v135;
            *(_QWORD *)v113 = &v134;
            *v114 = v113;
            v135 = (__int64 **)v113;
            goto LABEL_25;
          }
LABEL_147:
          __fastfail(3u);
        }
        v124 = (__int64)v134;
        if ( v134[1] != (__int64 *)&v134 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)v113 = v134;
        *(_QWORD *)(v113 + 8) = &v134;
        *(_QWORD *)(v124 + 8) = v113;
        v134 = (__int64 **)v113;
        goto LABEL_25;
      }
    }
  }
  v31 = *(_WORD *)(v25 + 32);
  v32 = 4096;
  if ( v31 > 0x1000u )
  {
    v141 = 4096;
    *(_WORD *)(v25 + 32) = v31 - 4096;
    v33 = 4096;
    v145 = 4096;
    goto LABEL_47;
  }
  v145 = *(_WORD *)(v25 + 32);
  *(_WORD *)(v25 + 32) = 0;
  v33 = v31;
  v141 = v31;
  if ( v31 > 1u )
  {
    v32 = v31;
LABEL_47:
    *(_QWORD *)(v8 + 56) = (v32 - 1LL) ^ (v25 ^ (v32 - 1LL)) & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( v18 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
    v33 = v141;
    v18 = 0;
  }
  if ( *(_BYTE *)(v17 + 250) )
  {
    NT_ASSERT("HeatMap->OnFreeList == 0");
  }
  v34 = *v6 >> 1;
  if ( (unsigned int)v34 < 0x7D )
  {
    v35 = (volatile signed __int16 *)(v17 + 2 * v34);
    for ( k = *(unsigned __int16 *)v35; ; k = v38 )
    {
      v37 = v33 + k;
      if ( v37 >= 0xFFFF )
      {
        v37 = 0xFFFF;
      }
      if ( v37 == k )
      {
        break;
      }
      if ( v17 != a1 + 192 )
      {
        *v35 = v37;
        break;
      }
      v38 = (unsigned __int16)_InterlockedCompareExchange16(v35, v37, k);
      if ( v38 == k )
      {
        break;
      }
    }
  }
  if ( v11 != v17 )
  {
    if ( *(_BYTE *)(v11 + 250) )
    {
      NT_ASSERT("HeatMap->OnFreeList == 0");
    }
    v39 = *v6 >> 1;
    if ( (unsigned int)v39 < 0x7D )
    {
      v40 = *(unsigned __int16 *)(v11 + 2 * v39);
      v41 = (volatile signed __int16 *)(v11 + 2 * v39);
      while ( 1 )
      {
        v42 = v145 + v40;
        if ( v42 >= 0xFFFF )
        {
          v42 = 0xFFFF;
        }
        if ( v42 == v40 )
        {
          break;
        }
        if ( v11 != a1 + 192 )
        {
          *v41 = v42;
          break;
        }
        v43 = (unsigned __int16)_InterlockedCompareExchange16(v41, v42, v40);
        if ( v43 == v40 )
        {
          break;
        }
        v40 = v43;
      }
    }
  }
LABEL_67:
  if ( v18 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
  }
  v44 = *(unsigned __int8 *)(v25 + 24);
  v45 = 0x100000001LL;
  v46 = (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(v25 + 40) ^ (v25 >> 12));
  if ( !*(_WORD *)(v8 + 4) )
  {
    v47 = NtCurrentTeb();
    v48 = v25 + 64;
    v132 = ((unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
    if ( a3 >= (unsigned int)v46 )
    {
      v45 = 1LL;
    }
    v49 = v47->RngState[0];
    v50 = v47->RngState[1];
    v51 = v50 + v49;
    v52 = v49 ^ v50;
    v47->RngState[0] = __ROL8__(v49, 24) ^ v52 ^ (v52 << 16);
    v47->RngState[1] = __ROL8__(v52, 37);
    v130 = *(unsigned __int8 *)(v25 + 50);
    v142 = *(_BYTE *)(v25 + 39);
    v146 = BYTE4(v51);
    v53 = (volatile signed __int64 *)(v25 + 8 * (*(unsigned __int8 *)(v25 + 36) + 8LL));
    v54 = (volatile signed __int64 *)(v25 + 8 * ((unsigned int)(v44 - 8) + 7LL));
    v133 = v54;
LABEL_73:
    v55 = *v53;
    LODWORD(v56) = *v53;
    while ( 1 )
    {
      LODWORD(v56) = ~(_DWORD)v56;
      _RDX = (unsigned int)v56;
      if ( !(_DWORD)v56 )
      {
        if ( v53 == v54 )
        {
          v53 = (volatile signed __int64 *)(v25 + 64);
        }
        else
        {
          ++v53;
        }
        goto LABEL_73;
      }
      if ( (qword_1801C3EE8 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v146 * __popcnt((unsigned int)v56)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rcx, rdx
        }
        v60 = _RCX;
        v61 = v45 << _RCX;
      }
      else
      {
        if ( v53 == v54 || (_BYTE)v130 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64((unsigned __int64 *)&v56, (unsigned int)v56);
          LODWORD(v56) = v56 - _RCX + 1;
          if ( v130 < (unsigned int)v56 )
          {
            LODWORD(v56) = v130;
          }
          v116 = ((unsigned int)(v146 * v56) >> 8) + _RCX;
          _RDX = __ROR8__(_RDX, v116);
          __asm { tzcnt   r10, rdx }
          v60 = v116 + _R10;
          v146 = v116;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(v56, v146);
          __asm { tzcnt   r10, rax }
          v60 = ((_BYTE)v146 + (_BYTE)_R10) & 0x1F;
        }
        v61 = v45 << v60;
      }
      v62 = v55;
      v56 = _InterlockedCompareExchange64(v53, v55 | v61, v55);
      v55 = v56;
      if ( v56 == v62 )
      {
        break;
      }
      v54 = v133;
    }
    v63 = (unsigned int)(v60 + 4 * ((_DWORD)v53 - v48));
    *(_BYTE *)(v25 + 36) = v63 >> 5;
    v147 = v60 + 4 * ((_DWORD)v53 - v48);
    v64 = (unsigned int)v132 + (_DWORD)v63 * (_DWORD)v46;
    if ( v142 <= 1u )
    {
      if ( (unsigned int)v63 > *(unsigned __int16 *)(v25 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(a1, v25, v64, v46);
      }
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1, v25, v64) < 0 )
    {
      v65 = 0LL;
      if ( v147 != -1 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(v25 + 8 * ((unsigned __int64)v147 >> 5) + 64),
          __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v147 & 0x1F));
LABEL_90:
        v67 = *(_QWORD *)(v25 + 16);
        do
        {
          v149 = HIDWORD(v67);
          v143 = v67;
          if ( BYTE6(v67) == 1 )
          {
            BYTE6(v143) = 2;
          }
          WORD1(v143) = WORD1(v67) + 1;
          v68 = (unsigned __int64)*(unsigned __int16 *)(v25 + 44) << 6;
          v69 = v67;
          v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 16), v143, v67);
        }
        while ( v69 != v67 );
        if ( !*(_BYTE *)(v68 + a1 + 92) )
        {
          *(_BYTE *)(v68 + a1 + 92) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            if ( Timer )
            {
              if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 0x10) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v120, v119, v121, v122);
                }
              }
            }
          }
        }
        if ( BYTE2(v149) == 1 )
        {
          v70 = a1 + ((unsigned __int64)(unsigned __int16)v149 << 6);
          _m_prefetchw((const void *)(v70 + 8));
          v71 = *(_QWORD *)(v70 + 8);
          v72 = *(_QWORD *)(v25 + 24);
          *(_QWORD *)(v25 + 24) = v72 & 0xFFF | (v71 - (v71 & 0xFFF));
          v73 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 8), v71 & 0xFFF | v25, v71);
          if ( v71 != v73 )
          {
            do
            {
              v111 = v73;
              *(_QWORD *)(v25 + 24) = v72 ^ (v73 ^ v72) & 0xFFFFFFFFFFFFF000uLL;
              v73 = _InterlockedCompareExchange64((volatile signed __int64 *)(v70 + 8), v73 & 0xFFF | v25, v73);
            }
            while ( v73 != v111 );
          }
        }
        goto LABEL_101;
      }
LABEL_89:
      if ( v65 )
      {
        goto LABEL_101;
      }
      goto LABEL_90;
    }
    v65 = (_OWORD *)(v25 + v64);
    if ( (v151 & 2) != 0 )
    {
      RtlHeapZero(v65, (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( a3 < (unsigned int)v46 )
    {
      v66 = v46 - a3;
      if ( (_DWORD)v46 - a3 == 1 )
      {
        v66 = 0x8000;
      }
      *(_WORD *)((char *)v65 + v46 - 2) = v66;
    }
    goto LABEL_89;
  }
  v78 = NtCurrentTeb();
  v144 = ((unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
  if ( a3 >= (unsigned int)v46 )
  {
    v45 = 1LL;
  }
  v79 = v78->RngState[0];
  v80 = v78->RngState[1];
  v81 = v80 + v79;
  v82 = v79 ^ v80;
  v83 = __ROL8__(v79, 24) ^ (v82 << 16);
  v84 = BYTE4(v81);
  v78->RngState[1] = __ROL8__(v82, 37);
  v78->RngState[0] = v82 ^ v83;
  v85 = (_DWORD *)(v25 + 8 * (*(unsigned __int8 *)(v25 + 36) + 8LL));
  while ( *v85 == -1 )
  {
    if ( v85 == (_DWORD *)(v25 + 8 * ((unsigned int)(v44 - 8) + 7LL)) )
    {
      v85 = (_DWORD *)(v25 + 64);
    }
    else
    {
      v85 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(v84 * __popcnt((unsigned int)~*v85)) >> 8);
  __asm
  {
    pdep    rcx, rax, r10
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v85 |= v45 << _RDX;
  v89 = _RDX + 4 * ((_DWORD)v85 - (v25 + 64));
  *(_BYTE *)(v25 + 36) = v89 >> 5;
  v65 = (_OWORD *)(v25 + v144 + v89 * (unsigned int)v46);
  if ( (v151 & 2) != 0 )
  {
    RtlHeapZero((_OWORD *)(v25 + v144 + v89 * (unsigned int)v46), (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( a3 < (unsigned int)v46 )
  {
    v90 = v46 - a3;
    if ( (_DWORD)v46 - a3 == 1 )
    {
      v90 = 0x8000;
    }
    *(_WORD *)((char *)v65 + v46 - 2) = v90;
  }
LABEL_101:
  if ( v131 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(a1, v6);
  }
  v74 = (__int64)v134;
  if ( v134 != (__int64 **)&v134 )
  {
    do
    {
      v100 = *(__int64 **)v74;
      if ( *(_WORD *)(v74 + 32) == *(_WORD *)(v74 + 34) )
      {
        if ( v100[1] != v74 )
        {
          goto LABEL_147;
        }
        v101 = *(__int64 ***)(v74 + 8);
        if ( *v101 != (__int64 *)v74 )
        {
          goto LABEL_147;
        }
        *v101 = v100;
        v100[1] = (__int64)v101;
        RtlpHpLfhSubsegmentFree(a1, v74, (volatile signed __int64 *)v6);
      }
      else if ( (*(_BYTE *)(v74 + 51) & 1) != 0 )
      {
        *(_BYTE *)(v74 + 51) &= ~1u;
      }
      v74 = (__int64)v100;
    }
    while ( v100 != (__int64 *)&v134 );
    if ( v134 != (__int64 **)&v134 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v6 + 2);
      v75 = v134;
      do
      {
        if ( v75[1] != (__int64 *)&v134 )
        {
          goto LABEL_147;
        }
        v76 = *v75;
        if ( (__int64 **)(*v75)[1] != v75 )
        {
          goto LABEL_147;
        }
        v134 = (__int64 **)*v75;
        v76[1] = (__int64)&v134;
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v6, (__int64 *)v75, 0, 0);
        v75 = v134;
      }
      while ( v134 != (__int64 **)&v134 );
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6 + 2);
    }
  }
  return v65;
}
