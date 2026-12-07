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
  __int64 v9; // rbx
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
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // r9
  unsigned __int64 v51; // rdx
  volatile signed __int64 *v52; // r8
  volatile signed __int64 *v53; // rcx
  signed __int64 v54; // r9
  __int64 v55; // rax
  int v59; // r10d
  __int64 v60; // rdx
  signed __int64 v61; // rcx
  unsigned int v62; // edx
  __int64 v63; // r13
  _OWORD *v64; // r13
  __int16 v65; // ax
  signed __int64 v66; // rax
  unsigned __int64 v67; // rdx
  signed __int64 v68; // rtt
  unsigned __int64 v69; // r9
  signed __int64 v70; // rax
  __int64 v71; // r10
  signed __int64 v72; // r8
  __int64 v73; // rcx
  __int64 **v74; // r8
  __int64 *v75; // rax
  struct _TEB *v77; // r9
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // rdx
  unsigned __int64 v80; // r8
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // rax
  __int16 v83; // cx
  _DWORD *v84; // r8
  unsigned int v88; // ecx
  __int16 v89; // ax
  _QWORD *v90; // rcx
  unsigned __int64 **v91; // rax
  signed __int32 v92; // eax
  __int64 v93; // rcx
  __int64 v94; // rdx
  signed __int32 v95; // ett
  __int64 *v99; // rbx
  __int64 **v100; // rax
  unsigned __int64 v101; // rcx
  unsigned __int64 *v102; // rax
  unsigned __int64 *v103; // rax
  unsigned __int64 v104; // rcx
  unsigned __int64 *v105; // rax
  unsigned __int64 v106; // rax
  __int64 v107; // r9
  int v108; // ebx
  __int64 *v109; // r8
  signed __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // r8
  _QWORD *v113; // rax
  int v115; // ecx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // r9
  void **TlsExpansionSlots; // rdx
  __int64 v123; // rax
  struct _TEB *v124; // r9
  unsigned __int64 v125; // rcx
  unsigned __int64 v126; // r8
  unsigned __int64 v127; // rdx
  unsigned __int64 v128; // r8
  unsigned int v129; // [rsp+30h] [rbp-39h]
  int v130; // [rsp+34h] [rbp-35h]
  unsigned __int16 v131; // [rsp+3Ah] [rbp-2Fh]
  volatile signed __int64 *v132; // [rsp+40h] [rbp-29h]
  __int64 **v133; // [rsp+48h] [rbp-21h] BYREF
  __int64 **v134; // [rsp+50h] [rbp-19h]
  unsigned __int64 v135; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 *v136; // [rsp+60h] [rbp-9h]
  _QWORD *v137; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 *v138; // [rsp+70h] [rbp+7h]
  int v139; // [rsp+D0h] [rbp+67h]
  __int16 v140; // [rsp+D0h] [rbp+67h]
  unsigned __int8 v141; // [rsp+D0h] [rbp+67h]
  signed __int64 v142; // [rsp+D0h] [rbp+67h]
  unsigned __int16 v143; // [rsp+D2h] [rbp+69h]
  unsigned __int16 v144; // [rsp+D8h] [rbp+6Fh]
  int v145; // [rsp+D8h] [rbp+6Fh]
  unsigned int v146; // [rsp+D8h] [rbp+6Fh]
  unsigned __int64 Subsegment; // [rsp+D8h] [rbp+6Fh]
  int v148; // [rsp+DCh] [rbp+73h]
  char v150; // [rsp+E8h] [rbp+7Fh]

  v150 = a4;
  v4 = *(unsigned __int16 *)(a2 + 2);
  v134 = (__int64 **)&v133;
  v6 = (unsigned __int8 *)(a1 + (v4 << 6));
  v133 = (__int64 **)&v133;
  v7 = *(_DWORD *)(a1 + 76);
  v8 = a2;
  v130 = 0;
  if ( (v7 & 0xFFC0) == 0 )
  {
    v9 = __readgsqword(8 * (unsigned int)(unsigned __int16)v7 + 5248);
    goto LABEL_3;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v9 = (__int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v7 - 64];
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
    v92 = *(_DWORD *)(v11 + 252);
    while ( 1 )
    {
      v93 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
      v94 = (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v92;
      if ( !(_DWORD)v94 )
      {
        break;
      }
      v95 = v92;
      v92 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 252), v93, v92);
      if ( v95 == v92 )
      {
        RtlpHpLfhHeatMapDecayCounts(v93, v94, (_WORD *)(v10 + a1), a4, v94);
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
      v124 = NtCurrentTeb();
      v125 = v124->RngState[0];
      v126 = v124->RngState[1];
      v127 = v126 + v125;
      v128 = v125 ^ v126;
      v124->RngState[0] = v128 ^ __ROL8__(v125, 24) ^ (v128 << 16);
      v124->RngState[1] = __ROL8__(v128, 37);
      v15 = BYTE4(v127) % 3u;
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
  v139 = v15;
  if ( v10 == 192 && v15 >= 1 )
  {
    v11 = RtlpHpLfhContextPrivateHeatMapCreate(a1, v9);
    v139 = 1;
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
    v139 = 1;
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
        v130 = 1;
      }
      v25 = j & 0xFFFFFFFFFFFFF000uLL;
      if ( v25 )
      {
        goto LABEL_67;
      }
    }
LABEL_31:
    v25 = *v22;
    v138 = (unsigned __int64 *)&v137;
    v137 = &v137;
    v136 = &v135;
    v135 = (unsigned __int64)&v135;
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
        v104 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 )
        {
          goto LABEL_147;
        }
        v105 = *(unsigned __int64 **)(v25 + 8);
        if ( *v105 != v25 )
        {
          goto LABEL_147;
        }
        *v105 = v104;
        *(_QWORD *)(v104 + 8) = v105;
        v106 = v135;
        if ( *(unsigned __int64 **)(v135 + 8) != &v135 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)v25 = v135;
        *(_QWORD *)(v25 + 8) = &v135;
        v22 = (unsigned __int64 *)(v8 + 24);
        *(_QWORD *)(v106 + 8) = v25;
        v135 = v25;
        v25 = v26;
      }
      else
      {
        v101 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 )
        {
          goto LABEL_147;
        }
        v102 = *(unsigned __int64 **)(v25 + 8);
        if ( *v102 != v25 )
        {
          goto LABEL_147;
        }
        *v102 = v101;
        *(_QWORD *)(v101 + 8) = v102;
        v103 = v138;
        if ( (_QWORD **)*v138 != &v137 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)(v25 + 8) = v138;
        *(_QWORD *)v25 = &v137;
        v22 = (unsigned __int64 *)(v8 + 24);
        *v103 = v25;
        v138 = (unsigned __int64 *)v25;
        v25 = v26;
      }
    }
    if ( (unsigned __int64 *)v135 == &v135 )
    {
      v25 = 0LL;
    }
    else
    {
      v25 = v135;
      if ( *(_WORD *)(v135 + 18) )
      {
        goto LABEL_37;
      }
    }
LABEL_39:
    if ( (unsigned __int64 *)v135 != &v135 )
    {
      v29 = *(unsigned __int64 **)(v8 + 32);
      *v29 = v135;
      v30 = (unsigned __int64 **)v136;
      *(_QWORD *)(v8 + 32) = v136;
      *v30 = v22;
      *(_QWORD *)(v135 + 8) = v29;
    }
    if ( v137 != &v137 )
    {
      v90 = *(_QWORD **)(v8 + 32);
      *v90 = v137;
      v91 = (unsigned __int64 **)v138;
      *(_QWORD *)(v8 + 32) = v138;
      *v91 = v22;
      v137[1] = v90;
    }
    if ( v25 )
    {
      break;
    }
    RtlpHpLfhOwnerRunMaintenance(a1, v8, (__int64 *)&v133, 0);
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
        v108 = v139;
      }
      else
      {
        v108 = RtlpHpLfhHeatMapQuery(a1, v17, v6, v107);
        if ( v108 >= 1 )
        {
          v108 = 1;
        }
      }
      Subsegment = RtlpHpLfhBucketGetSubsegment(a1, (__int64)v6, v108);
      v109 = (__int64 *)Subsegment;
      if ( !Subsegment )
      {
        Subsegment = RtlpHpLfhSubsegmentCreate(a1, v6, v108);
        v109 = (__int64 *)Subsegment;
        if ( !Subsegment )
        {
          v64 = 0LL;
          goto LABEL_101;
        }
      }
      if ( !*(_WORD *)(v8 + 4) )
      {
        v18 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
        v109 = (__int64 *)Subsegment;
      }
      v111 = RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v8, v109, 0, 0);
      v22 = (unsigned __int64 *)(v8 + 24);
      if ( !v111 )
      {
        if ( *(_WORD *)(v112 + 32) != *(_WORD *)(v112 + 34) )
        {
          v113 = v134;
          if ( *v134 == (__int64 *)&v133 )
          {
            *(_QWORD *)(v112 + 8) = v134;
            *(_QWORD *)v112 = &v133;
            *v113 = v112;
            v134 = (__int64 **)v112;
            goto LABEL_25;
          }
LABEL_147:
          __fastfail(3u);
        }
        v123 = (__int64)v133;
        if ( v133[1] != (__int64 *)&v133 )
        {
          goto LABEL_147;
        }
        *(_QWORD *)v112 = v133;
        *(_QWORD *)(v112 + 8) = &v133;
        *(_QWORD *)(v123 + 8) = v112;
        v133 = (__int64 **)v112;
        goto LABEL_25;
      }
    }
  }
  v31 = *(_WORD *)(v25 + 32);
  v32 = 4096;
  if ( v31 > 0x1000u )
  {
    v140 = 4096;
    *(_WORD *)(v25 + 32) = v31 - 4096;
    v33 = 4096;
    v144 = 4096;
    goto LABEL_47;
  }
  v144 = *(_WORD *)(v25 + 32);
  *(_WORD *)(v25 + 32) = 0;
  v33 = v31;
  v140 = v31;
  if ( v31 > 1u )
  {
    v32 = v31;
LABEL_47:
    *(_QWORD *)(v8 + 56) = (v32 - 1LL) ^ (v25 ^ (v32 - 1LL)) & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( v18 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 16));
    v33 = v140;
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
        v42 = v144 + v40;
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
    v131 = ((unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
    if ( a3 >= (unsigned int)v46 )
    {
      v45 = 1LL;
    }
    v48 = v47->RngState[0];
    v49 = v47->RngState[1];
    v50 = v49 + v48;
    v51 = v48 ^ v49;
    v47->RngState[0] = __ROL8__(v48, 24) ^ v51 ^ (v51 << 16);
    v47->RngState[1] = __ROL8__(v51, 37);
    v129 = *(unsigned __int8 *)(v25 + 50);
    v141 = *(_BYTE *)(v25 + 39);
    v145 = BYTE4(v50);
    v52 = (volatile signed __int64 *)(v25 + 8 * (*(unsigned __int8 *)(v25 + 36) + 8LL));
    v53 = (volatile signed __int64 *)(v25 + 8 * ((unsigned int)(v44 - 8) + 7LL));
    v132 = v53;
LABEL_73:
    v54 = *v52;
    LODWORD(v55) = *v52;
    while ( 1 )
    {
      LODWORD(v55) = ~(_DWORD)v55;
      _RDX = (unsigned int)v55;
      if ( !(_DWORD)v55 )
      {
        if ( v52 == v53 )
        {
          v52 = (volatile signed __int64 *)(v25 + 64);
        }
        else
        {
          ++v52;
        }
        goto LABEL_73;
      }
      if ( (qword_1801C3EE8 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v145 * __popcnt((unsigned int)v55)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rcx, rdx
        }
        v59 = _RCX;
        v60 = v45 << _RCX;
      }
      else
      {
        if ( v52 == v53 || (_BYTE)v129 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64((unsigned __int64 *)&v55, (unsigned int)v55);
          LODWORD(v55) = v55 - _RCX + 1;
          if ( v129 < (unsigned int)v55 )
          {
            LODWORD(v55) = v129;
          }
          v115 = ((unsigned int)(v145 * v55) >> 8) + _RCX;
          _RDX = __ROR8__(_RDX, v115);
          __asm { tzcnt   r10, rdx }
          v59 = v115 + _R10;
          v145 = v115;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(v55, v145);
          __asm { tzcnt   r10, rax }
          v59 = ((_BYTE)v145 + (_BYTE)_R10) & 0x1F;
        }
        v60 = v45 << v59;
      }
      v61 = v54;
      v55 = _InterlockedCompareExchange64(v52, v54 | v60, v54);
      v54 = v55;
      if ( v55 == v61 )
      {
        break;
      }
      v53 = v132;
    }
    v62 = v59 + 4 * ((_DWORD)v52 - (v25 + 64));
    *(_BYTE *)(v25 + 36) = (unsigned __int64)v62 >> 5;
    v146 = v62;
    v63 = v131 + v62 * (unsigned int)v46;
    if ( v141 <= 1u )
    {
      if ( v62 > *(unsigned __int16 *)(v25 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(a1, v25, v63, v46);
      }
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1, v25, v63, v55) < 0 )
    {
      v64 = 0LL;
      if ( v146 != -1 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(v25 + 8 * ((unsigned __int64)v146 >> 5) + 64),
          __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v146 & 0x1F));
LABEL_90:
        v66 = *(_QWORD *)(v25 + 16);
        do
        {
          v148 = HIDWORD(v66);
          v142 = v66;
          if ( BYTE6(v66) == 1 )
          {
            BYTE6(v142) = 2;
          }
          WORD1(v142) = WORD1(v66) + 1;
          v67 = (unsigned __int64)*(unsigned __int16 *)(v25 + 44) << 6;
          v68 = v66;
          v66 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 16), v142, v66);
        }
        while ( v68 != v66 );
        if ( !*(_BYTE *)(v67 + a1 + 92) )
        {
          *(_BYTE *)(v67 + a1 + 92) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            if ( Timer )
            {
              if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 0x10) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v119, v118, v120, v121);
                }
              }
            }
          }
        }
        if ( BYTE2(v148) == 1 )
        {
          v69 = a1 + ((unsigned __int64)(unsigned __int16)v148 << 6);
          _m_prefetchw((const void *)(v69 + 8));
          v70 = *(_QWORD *)(v69 + 8);
          v71 = *(_QWORD *)(v25 + 24);
          *(_QWORD *)(v25 + 24) = v71 & 0xFFF | (v70 - (v70 & 0xFFF));
          v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v69 + 8), v70 & 0xFFF | v25, v70);
          if ( v70 != v72 )
          {
            do
            {
              v110 = v72;
              *(_QWORD *)(v25 + 24) = v71 ^ (v72 ^ v71) & 0xFFFFFFFFFFFFF000uLL;
              v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v69 + 8), v72 & 0xFFF | v25, v72);
            }
            while ( v72 != v110 );
          }
        }
        goto LABEL_101;
      }
LABEL_89:
      if ( v64 )
      {
        goto LABEL_101;
      }
      goto LABEL_90;
    }
    v64 = (_OWORD *)(v25 + v63);
    if ( (v150 & 2) != 0 )
    {
      RtlHeapZero(v64, (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( a3 < (unsigned int)v46 )
    {
      v65 = v46 - a3;
      if ( (_DWORD)v46 - a3 == 1 )
      {
        v65 = 0x8000;
      }
      *(_WORD *)((char *)v64 + v46 - 2) = v65;
    }
    goto LABEL_89;
  }
  v77 = NtCurrentTeb();
  v143 = ((unsigned int)qword_1801C3EC8 ^ *(_DWORD *)(v25 + 40) ^ (unsigned int)(v25 >> 12)) >> 16;
  if ( a3 >= (unsigned int)v46 )
  {
    v45 = 1LL;
  }
  v78 = v77->RngState[0];
  v79 = v77->RngState[1];
  v80 = v79 + v78;
  v81 = v78 ^ v79;
  v82 = __ROL8__(v78, 24) ^ (v81 << 16);
  v83 = BYTE4(v80);
  v77->RngState[1] = __ROL8__(v81, 37);
  v77->RngState[0] = v81 ^ v82;
  v84 = (_DWORD *)(v25 + 8 * (*(unsigned __int8 *)(v25 + 36) + 8LL));
  while ( *v84 == -1 )
  {
    if ( v84 == (_DWORD *)(v25 + 8 * ((unsigned int)(v44 - 8) + 7LL)) )
    {
      v84 = (_DWORD *)(v25 + 64);
    }
    else
    {
      v84 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(v83 * __popcnt((unsigned int)~*v84)) >> 8);
  __asm
  {
    pdep    rcx, rax, r10
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v84 |= v45 << _RDX;
  v88 = _RDX + 4 * ((_DWORD)v84 - (v25 + 64));
  *(_BYTE *)(v25 + 36) = v88 >> 5;
  v64 = (_OWORD *)(v25 + v143 + v88 * (unsigned int)v46);
  if ( (v150 & 2) != 0 )
  {
    RtlHeapZero((_OWORD *)(v25 + v143 + v88 * (unsigned int)v46), (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( a3 < (unsigned int)v46 )
  {
    v89 = v46 - a3;
    if ( (_DWORD)v46 - a3 == 1 )
    {
      v89 = 0x8000;
    }
    *(_WORD *)((char *)v64 + v46 - 2) = v89;
  }
LABEL_101:
  if ( v130 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(a1, v6);
  }
  v73 = (__int64)v133;
  if ( v133 != (__int64 **)&v133 )
  {
    do
    {
      v99 = *(__int64 **)v73;
      if ( *(_WORD *)(v73 + 32) == *(_WORD *)(v73 + 34) )
      {
        if ( v99[1] != v73 )
        {
          goto LABEL_147;
        }
        v100 = *(__int64 ***)(v73 + 8);
        if ( *v100 != (__int64 *)v73 )
        {
          goto LABEL_147;
        }
        *v100 = v99;
        v99[1] = (__int64)v100;
        RtlpHpLfhSubsegmentFree(a1, v73, (volatile signed __int64 *)v6);
      }
      else if ( (*(_BYTE *)(v73 + 51) & 1) != 0 )
      {
        *(_BYTE *)(v73 + 51) &= ~1u;
      }
      v73 = (__int64)v99;
    }
    while ( v99 != (__int64 *)&v133 );
    if ( v133 != (__int64 **)&v133 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v6 + 2);
      v74 = v133;
      do
      {
        if ( v74[1] != (__int64 *)&v133 )
        {
          goto LABEL_147;
        }
        v75 = *v74;
        if ( (__int64 **)(*v74)[1] != v74 )
        {
          goto LABEL_147;
        }
        v133 = (__int64 **)*v74;
        v75[1] = (__int64)&v133;
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v6, (__int64 *)v74, 0, 0);
        v74 = v133;
      }
      while ( v133 != (__int64 **)&v133 );
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6 + 2);
    }
  }
  return v64;
}
