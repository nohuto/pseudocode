/*
 * XREFs of RtlpHpLfhSlotAllocateSlow
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     RtlHeapZero
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhSubsegmentPrefetchRange
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 */

_OWORD *__fastcall RtlpHpLfhSlotAllocateSlow(__int64 *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r10
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned int v7; // edx
  __int64 v8; // r13
  signed int v9; // r14d
  unsigned __int8 *v10; // r10
  unsigned int v11; // ecx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r12
  _BYTE *v15; // r8
  __int64 v16; // r11
  signed __int32 v17; // eax
  unsigned int v18; // r10d
  signed __int32 v19; // ett
  char v20; // r10
  _WORD *v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // ecx
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rax
  int v26; // r12d
  unsigned __int64 *v27; // r14
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // r8
  int v30; // edx
  unsigned __int16 v31; // ax
  unsigned __int64 *v32; // rcx
  unsigned __int64 **v33; // rax
  unsigned __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rbx
  __int64 *v37; // r8
  __int64 *v38; // rcx
  __int64 **v39; // rax
  __int64 *v40; // r8
  __int64 *v41; // rax
  _BYTE *v42; // rdi
  int v43; // r15d
  unsigned __int64 Subsegment; // rbx
  _OWORD *v45; // r14
  signed __int64 i; // rbx
  signed __int64 v47; // rax
  _QWORD *v48; // rcx
  unsigned __int64 **v49; // rax
  unsigned int v50; // ecx
  unsigned __int16 v51; // dx
  bool v52; // zf
  struct _KTHREAD *v53; // rcx
  struct _KTHREAD *v54; // rax
  AutoBoost *v55; // rax
  void *v56; // rdx
  AutoBoost *v57; // rdi
  unsigned int v58; // r14d
  unsigned __int8 *v59; // rcx
  __int64 v60; // r9
  __int64 v61; // rax
  int v62; // edx
  volatile signed __int16 *v63; // r8
  int v64; // ecx
  int v65; // ecx
  signed __int64 v66; // r10
  __int64 v67; // rax
  int v68; // edx
  volatile signed __int16 *v69; // r8
  int v70; // ecx
  int v71; // ecx
  int v72; // eax
  struct _KTHREAD *v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  struct _LIST_ENTRY *v76; // rcx
  unsigned __int64 v77; // rdx
  char *v78; // r8
  unsigned __int64 v79; // rdx
  _QWORD *v80; // rdx
  int v83; // edx
  struct _KTHREAD *v85; // r8
  int v86; // r14d
  int v87; // r15d
  struct _LIST_ENTRY *v88; // rcx
  unsigned __int64 v89; // rdx
  char *v90; // r9
  unsigned __int64 v91; // rdx
  int v92; // r13d
  unsigned __int8 v93; // r12
  __int64 v94; // r8
  signed __int64 *v95; // r8
  signed __int64 *v96; // r14
  signed __int64 v97; // rdx
  signed __int64 v102; // rax
  unsigned __int64 v103; // r14
  unsigned int v104; // edi
  char v105; // cl
  __int64 v106; // rdx
  __int64 v107; // rax
  signed __int16 *v108; // r15
  unsigned __int64 v109; // r12
  int v110; // edx
  unsigned __int64 v111; // r14
  unsigned __int8 v112; // r10
  int v113; // r13d
  volatile signed __int64 *v114; // r9
  signed __int16 v115; // ax
  signed __int16 v116; // tt
  unsigned int v117; // r8d
  unsigned int v118; // r14d
  unsigned int v119; // r12d
  __int64 *v120; // r11
  int v121; // eax
  unsigned __int64 v122; // rcx
  signed __int64 v124; // rax
  unsigned __int64 v125; // rdx
  signed __int64 v126; // rtt
  unsigned __int64 v128; // r9
  signed __int64 v129; // rax
  __int64 v130; // r10
  signed __int64 v131; // r8
  volatile signed __int64 *v132; // rsi
  __int64 v133; // rcx
  __int64 v134; // r15
  char v135; // al
  __int64 *v136; // r8
  unsigned __int8 v137; // si
  __int64 v138; // rax
  signed __int64 v140; // rdx
  _DWORD *v141; // rax
  _DWORD *v142; // rdi
  char v143; // dl
  struct _KTHREAD *v144; // rcx
  unsigned __int64 v145; // rcx
  unsigned __int64 *v146; // rax
  unsigned __int64 *v147; // rax
  __int64 v148; // rdi
  __int64 *v149; // r8
  __int64 *v150; // r8
  __int64 *v151; // rbx
  __int64 **v152; // rax
  __int64 v153; // r8
  unsigned __int64 v155; // rax
  unsigned int v156; // eax
  unsigned __int64 v158; // rcx
  unsigned __int64 *v159; // rax
  unsigned __int64 v160; // rax
  int v161; // eax
  unsigned __int64 *v162; // rax
  int v163; // edx
  char v164; // al
  __int64 v165; // r8
  char v166; // cl
  int v167; // r13d
  __int64 v168; // r8
  unsigned int v169; // r15d
  unsigned int v170; // r13d
  char v171; // r9
  __int64 v172; // rcx
  struct _KTHREAD *CurrentThread; // r9
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v175; // r8
  char *v176; // rdx
  unsigned __int64 v177; // r8
  unsigned __int8 v178; // al
  __int64 v179; // rcx
  __int64 v180; // r9
  _WORD *v182; // rcx
  int v183; // edx
  char v184; // cl
  __int64 v185; // r8
  char *v186; // r9
  int v187; // edx
  char *v188; // rcx
  signed __int16 v189; // ax
  __int64 v190; // r8
  __int64 v191; // rax
  __int64 v192; // rax
  int v193; // [rsp+40h] [rbp-89h] BYREF
  char v194; // [rsp+44h] [rbp-85h]
  unsigned int v195; // [rsp+48h] [rbp-81h] BYREF
  __int64 v196; // [rsp+50h] [rbp-79h] BYREF
  __int64 *v197; // [rsp+58h] [rbp-71h]
  int v198; // [rsp+60h] [rbp-69h]
  __int64 v199; // [rsp+68h] [rbp-61h]
  signed __int64 v200; // [rsp+70h] [rbp-59h]
  __int64 v201; // [rsp+78h] [rbp-51h]
  int v202; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v203; // [rsp+88h] [rbp-41h]
  unsigned __int64 v204; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int64 *v205; // [rsp+98h] [rbp-31h]
  int v206; // [rsp+A0h] [rbp-29h]
  _QWORD *v207; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int64 *v208; // [rsp+B0h] [rbp-19h]
  __int64 v209; // [rsp+B8h] [rbp-11h]
  signed __int16 *v210; // [rsp+C0h] [rbp-9h]
  unsigned __int64 v211; // [rsp+C8h] [rbp-1h]
  unsigned __int64 v212; // [rsp+D0h] [rbp+7h]
  void *retaddr; // [rsp+128h] [rbp+5Fh]
  signed __int64 v215; // [rsp+130h] [rbp+67h]
  unsigned __int16 v216; // [rsp+132h] [rbp+69h]
  unsigned __int8 v217; // [rsp+138h] [rbp+6Fh]
  __int64 v218; // [rsp+138h] [rbp+6Fh]

  v4 = *(unsigned __int16 *)(a2 + 2);
  v5 = *((unsigned int *)a1 + 19);
  v6 = a2;
  v197 = &v196;
  v196 = (__int64)&v196;
  v7 = ((unsigned int)v5 >> 13) & 0x3FFFF;
  v8 = (__int64)a1;
  v9 = 1;
  v10 = (unsigned __int8 *)&a1[8 * v4];
  _BitScanReverse(&v11, v7);
  v206 = 0;
  v201 = (__int64)v10;
  v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v11 - 2) + 8LL * (v7 ^ (1 << v11)) + 8)
                  + 8 * ((v5 >> 4) & 0x1FF));
  if ( !v12 )
  {
    v192 = RtlpHpLfhThreadDataInitializeSet(v8);
    v10 = (unsigned __int8 *)v201;
    v12 = v192;
  }
  v13 = (unsigned __int64)WORD1(v12) << 6;
  v14 = v13 + v8;
  v15 = (_BYTE *)(v13 + v8 + 250);
  v200 = v13 + v8;
  if ( *v15 )
  {
    __int2c();
  }
  v16 = *v10 >> 1;
  if ( (unsigned int)v16 >= 0x7D )
  {
    v22 = 0;
  }
  else
  {
    v17 = *(_DWORD *)(v14 + 252);
    while ( 1 )
    {
      v18 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v17;
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) == v17 )
      {
        break;
      }
      v19 = v17;
      v17 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(v14 + 252),
              *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20,
              v17);
      if ( v19 == v17 )
      {
        if ( v18 > 0x1E )
        {
          v182 = (_WORD *)(v13 + v8);
          if ( v14 < (unsigned __int64)v15 )
          {
            do
            {
              *v182++ = 0;
            }
            while ( v182 < (_WORD *)v15 );
          }
        }
        else
        {
          v178 = v18;
          v179 = 3LL;
          v180 = 1LL;
          while ( 1 )
          {
            if ( (v178 & 1) != 0 )
            {
              v180 *= v179;
            }
            if ( v178 < 2u )
            {
              break;
            }
            v178 >>= 1;
            v179 *= v179;
          }
          v20 = 2 * v18;
          v21 = (_WORD *)(v13 + v8);
          if ( v14 < (unsigned __int64)v15 )
          {
            do
            {
              *v21 = (v180 * (unsigned __int64)(unsigned __int16)*v21) >> v20;
              ++v21;
            }
            while ( v21 < (_WORD *)v15 );
          }
        }
        break;
      }
    }
    v22 = *(unsigned __int16 *)(v14 + 2 * v16);
    v10 = (unsigned __int8 *)v201;
  }
  v23 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v23 )
  {
    if ( v23 == 2 )
    {
      v9 = 2;
    }
    else if ( v23 != 1 )
    {
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
      v175 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
      v176 = (char *)Blink + v175;
      v177 = (unsigned __int64)Blink ^ v175;
      CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v177 ^ __ROL8__(Blink, 24) ^ (v177 << 16));
      CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v177, 37);
      v9 = BYTE4(v176) % 3u;
    }
  }
  else if ( (RtlpHpLfhPerfFlags & 1) == 0 || *(_BYTE *)(v8 + 74) == 1 || v22 < *((unsigned __int16 *)v10 + 38) )
  {
    v9 = 0;
  }
  else if ( v22 >= *((unsigned __int16 *)v10 + 39) )
  {
    v9 = ((*(_BYTE *)(v8 + 72) & 1) != 0) + 1;
  }
  v193 = v9;
  v24 = v8 + 192;
  if ( v13 == 192 && v9 >= 1 )
  {
    v218 = v12;
    if ( (*(_BYTE *)(v8 + 72) & 1) != 0 )
    {
      v141 = (_DWORD *)RtlpHpLfhContextMetadataAllocate((__int64 *)v8, 1);
      v142 = v141;
      if ( v141 )
      {
        memset_0(v141, 0, 0x100uLL);
        v142[63] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
        WORD1(v218) = ((unsigned __int64)v142 - v8) >> 6;
        if ( (int)RtlpHpEnvTlsSetValue(*(_DWORD *)(v8 + 76), v218) < 0 )
        {
          v14 = v8 + 192;
          v200 = v8 + 192;
          v143 = RtlpHpLfhContextLockExtension(v8);
          if ( v142 == (_DWORD *)v24 )
          {
            __int2c();
          }
          if ( *((_BYTE *)v142 + 250) )
          {
            __int2c();
          }
          *((_BYTE *)v142 + 250) = 1;
          *(_QWORD *)v142 = *(_QWORD *)(v8 + 144);
          *(_QWORD *)(v8 + 144) = v142;
          RtlpHpLfhContextUnlockExtension(v8, v143);
          goto LABEL_194;
        }
        v14 = (unsigned __int64)v142;
      }
      else
      {
        v14 = v8 + 192;
      }
    }
    else
    {
      v14 = v8 + 192;
    }
    v200 = v14;
LABEL_194:
    v193 = 1;
    goto LABEL_19;
  }
  if ( v9 != 2 )
  {
LABEL_19:
    if ( !*(_WORD *)(v6 + 4) )
    {
      goto LABEL_69;
    }
    v25 = RtlpHpLfhPrivateSlotShutdown(v8, v6, v12, 0);
    goto LABEL_21;
  }
  if ( *(_WORD *)(v6 + 4) )
  {
    goto LABEL_23;
  }
  v25 = RtlpHpLfhPrivateSlotCreate(v8, v12, v10);
  if ( v25 )
  {
LABEL_21:
    v6 = v25;
    goto LABEL_22;
  }
  v193 = 1;
LABEL_22:
  if ( *(_WORD *)(v6 + 4) )
  {
LABEL_23:
    v24 = v14;
    v203 = v14;
    v26 = 0;
    v198 = 0;
    v217 = 0;
    goto LABEL_24;
  }
LABEL_69:
  v52 = *(_BYTE *)(v8 + 65) == 0;
  v53 = (struct _KTHREAD *)(v6 + 16);
  v26 = 2;
  v203 = v8 + 192;
  v198 = 2;
  if ( v52 )
  {
    v54 = KeGetCurrentThread();
    --v54->SpecialApcDisable;
    v55 = (AutoBoost *)KeAbPreAcquire(v53, 0LL);
    v57 = v55;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 16), v55, (struct _KTHREAD *)(v6 + 16));
    }
    if ( v57 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v57, v56);
        v217 = -1;
        goto LABEL_24;
      }
      *((_BYTE *)v57 + 10) = 1;
    }
    v217 = -1;
  }
  else
  {
    v217 = ExAcquireSpinLockExclusive(&v53->Header.LockNV);
  }
LABEL_24:
  v27 = (unsigned __int64 *)(v6 + 24);
  while ( 1 )
  {
    if ( !*(_WORD *)(v6 + 4) )
    {
      _m_prefetchw((const void *)(v6 + 56));
      for ( i = *(_QWORD *)(v6 + 56); ; i = v47 )
      {
        if ( (i & 0xFFF) == 0 )
        {
          goto LABEL_26;
        }
        v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 56), i - 1, i);
        if ( i == v47 )
        {
          break;
        }
        v206 = 1;
      }
      v28 = i & 0xFFFFFFFFFFFFF000uLL;
      if ( v28 )
      {
        break;
      }
    }
LABEL_26:
    v28 = *v27;
    v208 = (unsigned __int64 *)&v207;
    v207 = &v207;
    v205 = &v204;
    v204 = (unsigned __int64)&v204;
    while ( (unsigned __int64 *)v28 != v27 )
    {
      v29 = *(_QWORD *)v28;
      v30 = *(unsigned __int16 *)(v28 + 18) + *(unsigned __int16 *)(v28 + 32);
      if ( v30 )
      {
        if ( v30 != *(unsigned __int16 *)(v28 + 34) )
        {
          v31 = *(_WORD *)(v28 + 18);
          if ( v31 && v31 >= *(_WORD *)(v28 + 32) )
          {
            goto LABEL_32;
          }
          goto LABEL_33;
        }
        v158 = *(_QWORD *)v28;
        if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
        {
          goto LABEL_212;
        }
        v159 = *(unsigned __int64 **)(v28 + 8);
        if ( *v159 != v28 )
        {
          goto LABEL_212;
        }
        *v159 = v158;
        *(_QWORD *)(v158 + 8) = v159;
        v160 = v204;
        if ( *(unsigned __int64 **)(v204 + 8) != &v204 )
        {
          goto LABEL_212;
        }
        *(_QWORD *)v28 = v204;
        *(_QWORD *)(v28 + 8) = &v204;
        *(_QWORD *)(v160 + 8) = v28;
        v204 = v28;
      }
      else
      {
        v145 = *(_QWORD *)v28;
        if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
        {
          goto LABEL_212;
        }
        v146 = *(unsigned __int64 **)(v28 + 8);
        if ( *v146 != v28 )
        {
          goto LABEL_212;
        }
        *v146 = v145;
        *(_QWORD *)(v145 + 8) = v146;
        v147 = v208;
        if ( (_QWORD **)*v208 != &v207 )
        {
          goto LABEL_212;
        }
        *(_QWORD *)(v28 + 8) = v208;
        *(_QWORD *)v28 = &v207;
        *v147 = v28;
        v208 = (unsigned __int64 *)v28;
      }
      v28 = v29;
    }
    if ( (unsigned __int64 *)v204 == &v204 )
    {
      v28 = 0LL;
    }
    else
    {
      v28 = v204;
      if ( *(_WORD *)(v204 + 18) )
      {
LABEL_32:
        v199 = 0LL;
        LODWORD(v199) = _InterlockedExchange((volatile __int32 *)(v28 + 16), 0);
        RtlpHpLfhSubsegmentDelayFreeListProcess(v8, v28, v199);
      }
    }
LABEL_33:
    if ( (unsigned __int64 *)v204 != &v204 )
    {
      v32 = *(unsigned __int64 **)(v6 + 32);
      *v32 = v204;
      v33 = (unsigned __int64 **)v205;
      *(_QWORD *)(v6 + 32) = v205;
      *v33 = v27;
      *(_QWORD *)(v204 + 8) = v32;
    }
    if ( v207 != &v207 )
    {
      v48 = *(_QWORD **)(v6 + 32);
      *v48 = v207;
      v49 = (unsigned __int64 **)v208;
      *(_QWORD *)(v6 + 32) = v208;
      *v49 = v27;
      v207[1] = v48;
    }
    if ( v28 )
    {
      v50 = *(unsigned __int16 *)(v28 + 32);
      v51 = 4096;
      if ( (unsigned __int16)v50 > 0x1000u )
      {
        *(_WORD *)(v28 + 32) = v50 - 4096;
        goto LABEL_80;
      }
      *(_WORD *)(v28 + 32) = 0;
      if ( v50 <= 1 )
      {
        v58 = v50;
      }
      else
      {
        v51 = v50;
LABEL_80:
        v58 = v51;
        *(_QWORD *)(v6 + 56) = (v51 - 1LL) ^ (v28 ^ (v51 - 1LL)) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( v26 )
      {
        RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v6 + 16), *(unsigned __int8 *)(v8 + 65), v217);
        v26 = 0;
        v198 = 0;
      }
      if ( *(_BYTE *)(v24 + 250) )
      {
        __int2c();
      }
      v59 = (unsigned __int8 *)v201;
      v60 = v8 + 192;
      v61 = *(unsigned __int8 *)v201 >> 1;
      if ( (unsigned int)v61 < 0x7D )
      {
        v62 = *(unsigned __int16 *)(v24 + 2 * v61);
        v63 = (volatile signed __int16 *)(v24 + 2 * v61);
        while ( 1 )
        {
          v64 = v58 + v62;
          if ( v58 + v62 >= 0xFFFF )
          {
            v64 = 0xFFFF;
          }
          if ( v64 == v62 )
          {
            break;
          }
          if ( v24 != v60 )
          {
            *v63 = v64;
            break;
          }
          v65 = (unsigned __int16)_InterlockedCompareExchange16(v63, v64, v62);
          if ( v65 == v62 )
          {
            break;
          }
          v62 = v65;
        }
        v59 = (unsigned __int8 *)v201;
      }
      v66 = v200;
      if ( v200 != v24 )
      {
        if ( *(_BYTE *)(v200 + 250) )
        {
          __int2c();
        }
        v67 = *v59 >> 1;
        if ( (unsigned int)v67 < 0x7D )
        {
          v68 = *(unsigned __int16 *)(v200 + 2 * v67);
          v69 = (volatile signed __int16 *)(v200 + 2 * v67);
          while ( 1 )
          {
            v70 = v58 + v68;
            if ( v58 + v68 >= 0xFFFF )
            {
              v70 = 0xFFFF;
            }
            if ( v70 == v68 )
            {
              break;
            }
            if ( v66 != v60 )
            {
              *v69 = v70;
              goto LABEL_103;
            }
            v71 = (unsigned __int16)_InterlockedCompareExchange16(v69, v70, v68);
            if ( v71 == v68 )
            {
              goto LABEL_103;
            }
            v68 = v71;
          }
        }
      }
      break;
    }
    v34 = *v27;
    if ( (unsigned __int64 *)*v27 != v27 )
    {
      do
      {
        v35 = *(_QWORD *)v34;
        if ( *(unsigned __int16 *)(v34 + 18) + *(unsigned __int16 *)(v34 + 32)
          || ((*(_BYTE *)v6 & 1) != 0 || (v34 ^ *(_QWORD *)(v6 + 56)) - 1 > 0xFFE)
          && !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, (__int64 *)v34, 1, 2) )
        {
          if ( *(unsigned __int16 *)(v34 + 18) + *(unsigned __int16 *)(v34 + 32) == *(unsigned __int16 *)(v34 + 34)
            && *(_WORD *)(v34 + 18) )
          {
            v199 = 0LL;
            LODWORD(v199) = _InterlockedExchange((volatile __int32 *)(v34 + 16), 0);
            RtlpHpLfhSubsegmentDelayFreeListProcess(v8, v34, v199);
          }
          if ( *(_WORD *)(v34 + 32) == *(_WORD *)(v34 + 34) )
          {
            RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, (__int64 *)v34, 3, 2);
            v165 = v196;
            if ( *(__int64 **)(v196 + 8) != &v196 )
            {
              goto LABEL_212;
            }
            *(_QWORD *)v34 = v196;
            *(_QWORD *)(v34 + 8) = &v196;
            *(_QWORD *)(v165 + 8) = v34;
            v196 = v34;
          }
        }
        v34 = v35;
      }
      while ( (unsigned __int64 *)v35 != v27 );
    }
    v36 = _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
    if ( !v36 )
    {
      goto LABEL_44;
    }
    do
    {
      v148 = *(_QWORD *)(v36 + 24);
      if ( *(unsigned __int16 *)(v36 + 18) + *(unsigned __int16 *)(v36 + 32) == *(unsigned __int16 *)(v36 + 34)
        && *(_WORD *)(v36 + 18) )
      {
        v199 = 0LL;
        LODWORD(v199) = _InterlockedExchange((volatile __int32 *)(v36 + 16), 0);
        RtlpHpLfhSubsegmentDelayFreeListProcess(v8, v36, v199);
      }
      if ( *(_WORD *)(v36 + 32) == *(_WORD *)(v36 + 34) )
      {
        RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, (__int64 *)v36, 3, 2);
        v190 = v196;
        if ( *(__int64 **)(v196 + 8) != &v196 )
        {
          goto LABEL_212;
        }
        *(_QWORD *)v36 = v196;
        *(_QWORD *)(v36 + 8) = &v196;
        *(_QWORD *)(v190 + 8) = v36;
        v196 = v36;
      }
      else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, (__int64 *)v36, 0, 2) )
      {
        RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, v149, 3, 2);
        v150 = v197;
        if ( (__int64 *)*v197 != &v196 )
        {
          goto LABEL_212;
        }
        *(_QWORD *)(v36 + 8) = v197;
        *(_QWORD *)v36 = &v196;
        *v150 = v36;
        v197 = (__int64 *)v36;
      }
      v36 = v148 & 0xFFFFFFFFFFFFF000uLL;
    }
    while ( (v148 & 0xFFFFFFFFFFFFF000uLL) != 0 );
    do
    {
LABEL_44:
      if ( (__int64 *)v196 == &v196 )
      {
        goto LABEL_50;
      }
      v37 = v197;
      v38 = (__int64 *)*v197;
      if ( *(__int64 **)(*v197 + 8) != v197 )
      {
        goto LABEL_212;
      }
      v39 = (__int64 **)v197[1];
      if ( *v39 != v197 )
      {
        goto LABEL_212;
      }
      *v39 = v38;
      v38[1] = (__int64)v39;
    }
    while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, v37, 0, 2) );
    v41 = v197;
    if ( (__int64 *)*v197 != &v196 )
    {
LABEL_212:
      __fastfail(3u);
    }
    v40[1] = (__int64)v197;
    *v40 = (__int64)&v196;
    *v41 = (__int64)v40;
    v197 = v40;
LABEL_50:
    if ( !*(_BYTE *)(v6 + 1) )
    {
      v42 = (_BYTE *)(v8 + 65);
      if ( v26 )
      {
        RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v6 + 16), (unsigned __int8)*v42, v217);
        v26 = 0;
        v198 = 0;
      }
      RtlpHpLfhContextSlotStandbyProcess(v8, 0);
      if ( v24 == v200 )
      {
        v43 = v193;
      }
      else
      {
        v43 = RtlpHpLfhHeatMapQuery(v8, v24, (unsigned __int8 *)v201);
        if ( v43 >= 1 )
        {
          v43 = 1;
        }
      }
      Subsegment = RtlpHpLfhBucketGetSubsegment(v8, v201, v43);
      if ( !Subsegment )
      {
        Subsegment = RtlpHpLfhSubsegmentCreate(v8, (unsigned __int8 *)v201, v43);
        if ( !Subsegment )
        {
          v45 = 0LL;
          goto LABEL_161;
        }
      }
      if ( !*(_WORD *)(v6 + 4) )
      {
        v183 = (unsigned __int8)*v42;
        v26 = 2;
        v198 = 2;
        v217 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(v6 + 16), v183);
      }
      v161 = RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v6, (__int64 *)Subsegment, 0, 0);
      v24 = v203;
      if ( !v161 )
      {
        if ( *(_WORD *)(Subsegment + 32) == *(_WORD *)(Subsegment + 34) )
        {
          v191 = v196;
          if ( *(__int64 **)(v196 + 8) != &v196 )
          {
            goto LABEL_212;
          }
          *(_QWORD *)Subsegment = v196;
          *(_QWORD *)(Subsegment + 8) = &v196;
          *(_QWORD *)(v191 + 8) = Subsegment;
          v196 = Subsegment;
        }
        else
        {
          v162 = (unsigned __int64 *)v197;
          if ( (__int64 *)*v197 != &v196 )
          {
            goto LABEL_212;
          }
          *(_QWORD *)(Subsegment + 8) = v197;
          *(_QWORD *)Subsegment = &v196;
          *v162 = Subsegment;
          v197 = (__int64 *)Subsegment;
        }
      }
    }
  }
LABEL_103:
  if ( v26 )
  {
    RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v6 + 16), *(unsigned __int8 *)(v8 + 65), v217);
    v26 = 0;
    v198 = 0;
  }
  v72 = qword_140E278C8 ^ *(_DWORD *)(v28 + 40) ^ (v28 >> 12);
  if ( !*(_WORD *)(v6 + 4) )
  {
    v85 = KeGetCurrentThread();
    v86 = *(unsigned __int8 *)(v28 + 24);
    v202 = qword_140E278C8 ^ *(_DWORD *)(v28 + 40) ^ (v28 >> 12);
    v87 = (unsigned __int16)v72;
    v88 = v85[1].SchedulerApc.ApcListEntry.Blink;
    v89 = (unsigned __int64)v85[1].SchedulerApc.Reserved[0];
    v90 = (char *)v88 + v89;
    v91 = (unsigned __int64)v88 ^ v89;
    v92 = BYTE4(v90);
    v85[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v91 ^ __ROL8__(v88, 24) ^ (v91 << 16));
    v85[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v91, 37);
    v93 = *(_BYTE *)(v28 + 39);
    v94 = *(unsigned __int8 *)(v28 + 36) + 8LL;
    v195 = *(unsigned __int8 *)(v28 + 50);
    v95 = (signed __int64 *)(v28 + 8 * v94);
    v96 = (signed __int64 *)(v28 + 8 * ((unsigned int)(v86 - 8) + 7LL));
LABEL_114:
    v97 = *v95;
    do
    {
      _RDX = ~v97;
      if ( !_RDX )
      {
        if ( v95 == v96 )
        {
          v95 = (signed __int64 *)(v28 + 64);
        }
        else
        {
          ++v95;
        }
        goto LABEL_114;
      }
      if ( (qword_140E278E8 & 4) != 0 )
      {
        _RAX = 1LL << ((unsigned __int16)(v92 * __popcnt(_RDX)) >> 8);
        __asm
        {
          pdep    r10, rax, rdx
          tzcnt   r9, r10
        }
      }
      else
      {
        if ( v95 == v96 || (_BYTE)v195 != 64 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64(&v155, _RDX);
          LODWORD(v200) = _RCX;
          v156 = v155 - _RCX + 1;
          if ( v195 < v156 )
          {
            v156 = v195;
          }
          v92 = _RCX + ((v156 * v92) >> 8);
          _RDX = __ROR8__(_RDX, v92);
          __asm { tzcnt   r9, rdx }
          LODWORD(_R9) = v92 + _R9;
        }
        else
        {
          _RDX = __ROR8__(_RDX, v92);
          __asm { tzcnt   r9, rdx }
          LODWORD(_R9) = ((_BYTE)v92 + (_BYTE)_R9) & 0x3F;
        }
        _R10 = 1LL << _R9;
      }
      _m_prefetchw(v95);
      v97 = *v95;
      do
      {
        v102 = _InterlockedCompareExchange64(v95, _R10 | v97, v97);
        v52 = v97 == v102;
        v97 = v102;
      }
      while ( !v52 );
    }
    while ( (_R10 & v102) != 0 );
    v103 = (unsigned int)(_R9 + 8 * ((_DWORD)v95 - (v28 + 64)));
    *(_BYTE *)(v28 + 36) = v103 >> 6;
    v212 = v103;
    v104 = HIWORD(v202) + v103 * v87;
    LODWORD(v199) = v104;
    if ( v93 <= 1u )
    {
      if ( (unsigned int)v103 > *(unsigned __int16 *)(v28 + 48) )
      {
        v8 = (__int64)a1;
        RtlpHpLfhSubsegmentPrefetch((__int64)a1, v28, v104, v87);
        goto LABEL_145;
      }
    }
    else
    {
      v105 = *(_BYTE *)(v28 + 38);
      v195 = 0;
      LODWORD(v200) = v104 >> 12;
      v106 = v104 >> 12 >> v105;
      v107 = *(unsigned __int8 *)(v28 + 24);
      v202 = 0;
      LOBYTE(v193) = -1;
      v211 = v28 + 8 * v107;
      v108 = (signed __int16 *)(v211 + 2 * v106);
      _m_prefetchw(v108);
      LODWORD(v203) = (v104 + (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(v28 + 40) ^ (v28 >> 12)) - 1) >> 12;
      v210 = &v108[((unsigned int)v203 >> v105) - (unsigned int)v106 + 1];
      if ( v108 < v210 )
      {
        v109 = (unsigned __int64)v210;
        v110 = 0;
        v111 = v211;
        v112 = -1;
        v193 = 0;
        v113 = 0;
        v194 = -1;
        v195 = -1;
        LODWORD(v209) = 0;
LABEL_127:
        v114 = (volatile signed __int64 *)(v28 + 56);
        do
        {
          v115 = *v108;
          while ( v115 > 0 )
          {
            v116 = v115;
            v115 = _InterlockedCompareExchange16(v108, v115 + 1, v115);
            if ( v116 == v115 )
            {
              v117 = v195;
              goto LABEL_132;
            }
          }
          if ( !v110 )
          {
            v163 = *((unsigned __int8 *)a1 + 65);
            v193 = 1;
            v164 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(v28 + 56), v163);
            v110 = 1;
            v112 = v164;
            v194 = v164;
            goto LABEL_127;
          }
          v117 = v195;
          if ( v115 )
          {
            ++v113;
            v172 = (__int64)((__int64)v108 - v111) >> 1;
            v209 = v172;
            if ( v195 == -1 )
            {
              v117 = v172;
            }
            v195 = v117;
          }
          else
          {
            --v113;
          }
          *v108 = v115 + 1;
LABEL_132:
          ++v108;
        }
        while ( (unsigned __int64)v108 < v109 );
        v118 = v212;
        v104 = v199;
        v119 = v203;
        v120 = a1;
        if ( v113 )
        {
          v121 = (v113 << 12 << *(_BYTE *)(v28 + 38)) / 4096;
          _InterlockedAdd64((__int64 *)((char *)a1 + *((__int16 *)a1 + 33) + 24), v121);
          if ( v121 > 0 )
          {
            v122 = (unsigned __int64)*(unsigned __int16 *)(v28 + 44) << 6;
            if ( !*((_BYTE *)a1 + v122 + 92) )
            {
              *((_BYTE *)a1 + v122 + 92) = 1;
              if ( !(*(_BYTE *)(*(_QWORD *)(*a1 + 56) + 1LL) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD *)(*a1 + 56));
                v117 = v195;
                v114 = (volatile signed __int64 *)(v28 + 56);
                v112 = v194;
                v120 = a1;
              }
            }
          }
          v110 = v193;
        }
        if ( v117 == -1 )
        {
          if ( v110 )
          {
            RtlpHpReleaseLockExclusive(v114, *((unsigned __int8 *)v120 + 65), v112);
          }
        }
        else
        {
          v166 = *(_BYTE *)(v28 + 38);
          v167 = v209 - v117;
          LOBYTE(v193) = v112;
          v168 = v117 << 12 << v166;
          v195 = v167 + 1;
          v169 = v168;
          v170 = (v167 + 1) << 12 << v166;
          if ( (int)guard_dispatch_icall_no_overrides(*v120, v28 + v168, v170, &v202) < 0 )
          {
            v184 = *(_BYTE *)(v28 + 38);
            v185 = (unsigned int)v200 >> v184;
            v186 = (char *)(v28 + 8LL * *(unsigned __int8 *)(v28 + 24) + 2 * v185);
            _m_prefetchw(v186);
            v187 = 0;
            v188 = &v186[2 * ((v119 >> v184) - (unsigned int)v185) + 2];
            if ( v186 >= v188 )
            {
              v8 = (__int64)a1;
            }
            else
            {
              do
              {
                v189 = _InterlockedDecrement16((volatile signed __int16 *)v186);
                if ( v189 )
                {
                  if ( v189 == -1 )
                  {
                    --v187;
                  }
                }
                else
                {
                  ++v187;
                }
                v186 += 2;
              }
              while ( v186 < v188 );
              v8 = (__int64)a1;
              if ( v187 )
              {
                RtlpHpLfhContextUpdateFreeCommitCount(a1, v28, (v187 << 12 << *(_BYTE *)(v28 + 38)) / 4096);
              }
            }
            v42 = (_BYTE *)(v8 + 65);
            RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v28 + 56), *(unsigned __int8 *)(v8 + 65), v194);
            if ( v118 != -1 )
            {
              _InterlockedAnd64(
                (volatile signed __int64 *)(v28 + 8 * ((unsigned __int64)v118 >> 6) + 64),
                __ROL8__(-2LL, v118 & 0x3F));
              v45 = 0LL;
              goto LABEL_149;
            }
            v45 = 0LL;
LABEL_148:
            if ( v45 )
            {
LABEL_160:
              v26 = v198;
              goto LABEL_161;
            }
LABEL_149:
            v124 = *(_QWORD *)(v28 + 16);
            do
            {
              v200 = v124;
              v215 = v124;
              if ( BYTE6(v124) == 1 )
              {
                BYTE6(v215) = 2;
              }
              WORD1(v215) = WORD1(v124) + 1;
              v125 = (unsigned __int64)*(unsigned __int16 *)(v28 + 44) << 6;
              v126 = v124;
              v124 = _InterlockedCompareExchange64((volatile signed __int64 *)(v28 + 16), v215, v124);
            }
            while ( v126 != v124 );
            if ( !*(_BYTE *)(v125 + v8 + 92) )
            {
              *(_BYTE *)(v125 + v8 + 92) = 1;
              if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v8 + 56LL) + 1LL) == 1
                   ? ExpHpGCScheduledNonPaged
                   : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)v8 + 56LL));
              }
            }
            if ( BYTE6(v200) == 1 )
            {
              v128 = v8 + ((unsigned __int64)WORD2(v200) << 6);
              _m_prefetchw((const void *)(v128 + 8));
              v129 = *(_QWORD *)(v128 + 8);
              v130 = *(_QWORD *)(v28 + 24);
              *(_QWORD *)(v28 + 24) = v130 & 0xFFF | (v129 - (v129 & 0xFFF));
              v131 = _InterlockedCompareExchange64((volatile signed __int64 *)(v128 + 8), v129 & 0xFFF | v28, v129);
              if ( v129 != v131 )
              {
                do
                {
                  v140 = v131;
                  *(_QWORD *)(v28 + 24) = v130 ^ (v131 ^ v130) & 0xFFFFFFFFFFFFF000uLL;
                  v131 = _InterlockedCompareExchange64((volatile signed __int64 *)(v128 + 8), v131 & 0xFFF | v28, v131);
                }
                while ( v131 != v140 );
              }
            }
            goto LABEL_160;
          }
          RtlpHpLfhSubsegmentIncBlockCounts((__int64)a1, v28, v169, v170, &v195, 1, (char *)&v193);
          v171 = 3;
          if ( !v202 )
          {
            v171 = 2;
          }
          RtlpHpLfhSubsegmentPrefetchRange(v28, v169, v170, v171);
        }
      }
    }
    v8 = (__int64)a1;
LABEL_145:
    v45 = (_OWORD *)(v28 + v104);
    if ( (a4 & 2) != 0 )
    {
      RtlHeapZero((_OWORD *)(v28 + v104), (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    v42 = (_BYTE *)(v8 + 65);
    goto LABEL_148;
  }
  v73 = KeGetCurrentThread();
  v216 = ((unsigned int)qword_140E278C8 ^ *(_DWORD *)(v28 + 40) ^ (unsigned int)(v28 >> 12)) >> 16;
  v74 = *(unsigned __int8 *)(v28 + 24) - 8;
  v75 = (unsigned __int16)v72;
  v76 = v73[1].SchedulerApc.ApcListEntry.Blink;
  v77 = (unsigned __int64)v73[1].SchedulerApc.Reserved[0];
  v78 = (char *)v76 + v77;
  v79 = (unsigned __int64)v76 ^ v77;
  v73[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v79, 37);
  v73[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v79 ^ __ROL8__(v76, 24) ^ (v79 << 16));
  v80 = (_QWORD *)(v28 + 8 * (*(unsigned __int8 *)(v28 + 36) + 8LL));
  while ( *v80 == -1LL )
  {
    if ( v80 == (_QWORD *)(v28 + 8 * (v74 + 7LL)) )
    {
      v80 = (_QWORD *)(v28 + 64);
    }
    else
    {
      ++v80;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(BYTE4(v78) * (unsigned __int16)__popcnt(~*v80)) >> 8);
  __asm { pdep    rcx, rax, r10 }
  *v80 |= _RCX;
  v83 = (_DWORD)v80 - (v28 + 64);
  __asm { tzcnt   rax, rcx }
  *(_BYTE *)(v28 + 36) = (unsigned int)(_RAX + 8 * v83) >> 6;
  v45 = (_OWORD *)(v28 + ((_DWORD)_RAX + 8 * v83) * v75 + (unsigned int)v216);
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(v45, (a3 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v42 = (_BYTE *)(v8 + 65);
LABEL_161:
  if ( v26 )
  {
    v132 = (volatile signed __int64 *)(v6 + 16);
    if ( v26 == 2 )
    {
      RtlpHpReleaseLockExclusive(v132, (unsigned __int8)*v42, v217);
    }
    else if ( *v42 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd((volatile signed __int32 *)v132, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)v132);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v132, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v217);
      }
      __writecr8(v217);
    }
    else
    {
      if ( _InterlockedCompareExchange64(v132, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v132);
      }
      KeAbPostRelease((ULONG_PTR)v132);
      v144 = KeGetCurrentThread();
      v52 = v144->SpecialApcDisable++ == -1;
      if ( v52 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v144->ApcState.ApcListHead[0].Flink != &v144->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  if ( v206 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(v8, (volatile signed __int8 *)v201);
  }
  v133 = v196;
  if ( (__int64 *)v196 != &v196 )
  {
    do
    {
      v151 = *(__int64 **)v133;
      if ( *(_WORD *)(v133 + 32) == *(_WORD *)(v133 + 34) )
      {
        if ( v151[1] != v133 )
        {
          goto LABEL_212;
        }
        v152 = *(__int64 ***)(v133 + 8);
        if ( *v152 != (__int64 *)v133 )
        {
          goto LABEL_212;
        }
        v153 = v201;
        *v152 = v151;
        v151[1] = (__int64)v152;
        RtlpHpLfhSubsegmentFree((__int64 *)v8, v133, v153);
      }
      else if ( (*(_BYTE *)(v133 + 51) & 1) != 0 )
      {
        *(_BYTE *)(v133 + 51) &= ~1u;
      }
      v133 = (__int64)v151;
    }
    while ( v151 != &v196 );
    if ( (__int64 *)v196 != &v196 )
    {
      v134 = v201;
      v135 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(v201 + 16), (unsigned __int8)*v42);
      v136 = (__int64 *)v196;
      v137 = v135;
      do
      {
        if ( (__int64 *)v136[1] != &v196 )
        {
          goto LABEL_212;
        }
        v138 = *v136;
        if ( *(__int64 **)(*v136 + 8) != v136 )
        {
          goto LABEL_212;
        }
        v196 = *v136;
        *(_QWORD *)(v138 + 8) = &v196;
        RtlpHpLfhOwnerMoveSubsegment(v8, (char *)v134, v136, 0, 0);
        v136 = (__int64 *)v196;
      }
      while ( (__int64 *)v196 != &v196 );
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v134 + 16), (unsigned __int8)*v42, v137);
    }
  }
  return v45;
}
