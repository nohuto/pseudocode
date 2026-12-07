/*
 * XREFs of RtlpHpLfhOwnerCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 */

void __fastcall RtlpHpLfhOwnerCompact(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned int v4; // r13d
  __int16 *v6; // r10
  __int16 *v7; // r14
  unsigned __int64 *v8; // r15
  char v9; // r12
  bool v10; // zf
  LONG *v11; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  unsigned __int64 v16; // rdi
  __int64 v17; // r12
  _WORD *v18; // rbx
  __int16 *v19; // r12
  __int64 v20; // rbx
  __int64 *v21; // r8
  __int64 *v22; // rax
  __int64 **v23; // rcx
  __int64 *v24; // r8
  __int64 *v25; // rax
  bool v26; // di
  __int64 v27; // rcx
  __int64 v28; // r14
  char v29; // al
  __int64 *v30; // r8
  unsigned __int8 v31; // di
  __int64 v32; // rax
  __int16 *v33; // rbx
  volatile signed __int64 *v34; // r14
  LONG *v35; // rcx
  struct _KTHREAD *v36; // rax
  AutoBoost *v37; // rbx
  __int64 v38; // r15
  unsigned __int8 *v39; // rdi
  unsigned int v40; // ecx
  char v41; // r13
  volatile signed __int64 *v42; // r10
  int v43; // r12d
  __int64 v44; // rsi
  __int64 v45; // r9
  __int64 v46; // r8
  unsigned __int64 v47; // rdx
  _WORD *v48; // rax
  __int16 *v49; // rcx
  unsigned int v50; // eax
  int v51; // r8d
  int v52; // eax
  unsigned int v53; // r14d
  unsigned int v54; // edx
  unsigned int v55; // ecx
  unsigned int v56; // eax
  int v57; // r13d
  unsigned int v58; // r14d
  void *v59; // rbx
  _WORD *v60; // r9
  __int64 *v61; // rbx
  int v62; // eax
  __int64 v63; // rax
  unsigned __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rbx
  unsigned int i; // edx
  __int64 v68; // rax
  __int16 v69; // r8
  __int64 j; // rdi
  _WORD *v71; // r14
  _WORD *v72; // rdi
  __int64 *v73; // r8
  __int64 *v74; // r8
  __int64 v75; // r15
  __int64 *v76; // rbx
  __int64 **v77; // rax
  __int64 v78; // r8
  __int64 v79; // r14
  _WORD *k; // r14
  __int16 v81; // cx
  _WORD *v82; // rax
  char v83; // cl
  unsigned int v84; // edi
  unsigned int v85; // ebx
  int v86; // r9d
  struct _KTHREAD *v88; // rcx
  __int64 v89; // r8
  KIRQL v90; // [rsp+30h] [rbp-D0h]
  KIRQL v91; // [rsp+30h] [rbp-D0h]
  __int64 v92; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v93; // [rsp+40h] [rbp-C0h]
  __int16 v94; // [rsp+48h] [rbp-B8h]
  __int16 *v95; // [rsp+50h] [rbp-B0h]
  __int64 v96; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 *v97; // [rsp+60h] [rbp-A0h]
  volatile signed __int64 *v98; // [rsp+68h] [rbp-98h]
  _DWORD v99[68]; // [rsp+70h] [rbp-90h] BYREF
  __int64 retaddr; // [rsp+1C8h] [rbp+C8h]

  v3 = 1LL;
  LODWORD(v98) = a3;
  v4 = a3;
  v6 = (__int16 *)a1;
  v95 = (__int16 *)a1;
  if ( (*a2 & 1) != 0 )
  {
    v66 = 0LL;
    v97 = a2;
    for ( i = 0; i < *(unsigned __int8 *)(a1 + 64); ++i )
    {
      v68 = 0LL;
      v69 = *(_WORD *)(a1 + 2 * (((unsigned __int64)i << 7) + ((unsigned __int64)*a2 >> 1)) + 1472);
      if ( (_DWORD)v66 )
      {
        while ( LOWORD(v99[v68 + 4]) != v69 )
        {
          v68 = (unsigned int)(v68 + 1);
          if ( (unsigned int)v68 >= (unsigned int)v66 )
          {
            goto LABEL_99;
          }
        }
        ++HIWORD(v99[v68 + 4]);
      }
      else
      {
LABEL_99:
        v99[v66 + 4] = 0;
        LOWORD(v99[v66 + 4]) = v69;
        HIWORD(v99[v66 + 4]) = 1;
        v66 = (unsigned int)(v66 + 1);
      }
    }
    v7 = 0LL;
    for ( j = 0LL; (unsigned int)j < (unsigned int)v66; j = (unsigned int)(j + 1) )
    {
      v7 = &v6[32 * (unsigned __int64)LOWORD(v99[j + 4])];
      RtlpHpLfhOwnerCompact(v6, v7, v4);
      v6 = v95;
    }
  }
  else
  {
    v7 = (__int16 *)a2;
    v3 = a1 + ((unsigned __int64)*((unsigned __int16 *)a2 + 1) << 6);
    v97 = (unsigned __int8 *)v3;
  }
  v8 = (unsigned __int64 *)(a2 + 24);
  if ( (unsigned __int64 *)*v8 != v8 || *((unsigned __int8 **)a2 + 5) != a2 + 40 )
  {
    v9 = 7;
    if ( v4 )
    {
      v9 = 3;
    }
    v10 = (*a2 & 1) == 0;
    v92 = (__int64)&v92;
    v93 = &v92;
    if ( v10 )
    {
      v90 = 0;
      if ( *((_WORD *)a2 + 2) )
      {
        goto LABEL_16;
      }
    }
    v11 = (LONG *)(a2 + 16);
    if ( *((_BYTE *)v6 + 65) )
    {
      v90 = ExAcquireSpinLockExclusive(v11);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v13 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v3);
      v15 = v13;
      if ( _interlockedbittestandset64((volatile signed __int32 *)a2 + 4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2 + 2, v13, (struct _KTHREAD *)(a2 + 16));
      }
      if ( v15 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v15, v14);
          v90 = -1;
          goto LABEL_16;
        }
        *((_BYTE *)v15 + 10) = 1;
      }
      v90 = -1;
    }
LABEL_16:
    if ( !(*a2 & 1) && (v9 & 4) != 0 )
    {
      v63 = _InterlockedExchange64((volatile __int64 *)v7 + 7, 0LL);
      v96 = v63;
      v64 = v63 & 0xFFFFFFFFFFFFF000uLL;
      if ( (v63 & 0xFFF) == 0 )
      {
        v64 = 0LL;
      }
      v65 = v63 & 0xFFF;
      if ( v65 )
      {
        *(_WORD *)(v64 + 32) += v65;
      }
    }
    v16 = *v8;
    if ( (unsigned __int64 *)*v8 != v8 )
    {
      do
      {
        v17 = *(_QWORD *)v16;
        if ( *(unsigned __int16 *)(v16 + 18) + *(unsigned __int16 *)(v16 + 32)
          || ((*a2 & 1) != 0 || (v16 ^ *((_QWORD *)a2 + 7)) - 1 > 0xFFE)
          && !(unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)v95, (char *)a2, (__int64 *)v16, 1, 2) )
        {
          if ( *(_WORD *)(v16 + 18)
            || (v18 = (_WORD *)(v16 + 34),
                *(unsigned __int16 *)(v16 + 18) + *(unsigned __int16 *)(v16 + 32) == *(unsigned __int16 *)(v16 + 34)) )
          {
            v18 = (_WORD *)(v16 + 34);
            if ( *(_WORD *)(v16 + 18) )
            {
              v49 = v95;
              v50 = _InterlockedExchange((volatile __int32 *)(v16 + 16), 0);
              v96 = v50;
              RtlpHpLfhSubsegmentDelayFreeListProcess((__int64)v49, v16, v50);
            }
          }
          if ( *(_WORD *)(v16 + 32) == *v18 )
          {
            RtlpHpLfhOwnerMoveSubsegment((__int64)v95, (char *)a2, (__int64 *)v16, 3, 2);
            v78 = v92;
            if ( *(__int64 **)(v92 + 8) != &v92 )
            {
              goto LABEL_105;
            }
            *(_QWORD *)v16 = v92;
            *(_QWORD *)(v16 + 8) = &v92;
            *(_QWORD *)(v78 + 8) = v16;
            v92 = v16;
          }
          else if ( !v4
                 && *(_BYTE *)(v16 + 39) == 1
                 && *(_BYTE *)(v16 + 38)
                 && ((*a2 & 1) != 0 || (v16 ^ *((_QWORD *)a2 + 7)) - 1 > 0xFFE) )
          {
            v51 = *(unsigned __int8 *)(v16 + 38);
            LODWORD(v96) = 0;
            v3 = 4096LL;
            v52 = (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(v16 + 40) ^ (v16 >> 12));
            v53 = 4096 << v51;
            v99[0] = 0;
            LODWORD(v96) = 0;
            v54 = 2 * v52;
            if ( ((2 * v52 - 1) & (2 * v52)) != 0 )
            {
              _BitScanReverse(&v55, v54);
              v54 = 1 << (v55 + 1);
            }
            if ( v54 <= 0x1000 )
            {
              v54 = 4096;
            }
            v56 = v53 >> 6;
            if ( v54 > v53 >> 6 )
            {
              v56 = v54;
            }
            if ( v56 >= v53 )
            {
              v56 = 4096 << v51;
            }
            _BitScanForward((unsigned int *)&v57, v56 >> 12);
            if ( v57 != v51 )
            {
              v58 = v53 >> 12 >> v57;
              if ( v58 * *(unsigned __int16 *)(v16 + 32) >= (unsigned __int16)*v18 )
              {
                LODWORD(v96) = 0;
                if ( (unsigned int)RtlpHpLfhSubsegmentReformatCheck((__int64)v95, v16, &v96, v99) )
                {
                  LOBYTE(v94) = v57;
                  HIBYTE(v94) = v58;
                  *(_WORD *)(v16 + 38) = v94;
                  v59 = (void *)(v16 + 8LL * *(unsigned __int8 *)(v16 + 24));
                  memset_0(v59, 0, 2LL * v58);
                  v60 = v59;
                  v61 = (__int64 *)v95;
                  RtlpHpLfhSubsegmentConstructCommitState((__int64)v95, v16, (unsigned __int64 *)(v16 + 64), v60);
                  v62 = RtlpHpLfhSubsegmentCountEmptyUnits(v16);
                  if ( v62 )
                  {
                    RtlpHpLfhContextUpdateFreeCommitCount(
                      v61,
                      v16,
                      (unsigned __int64)(unsigned int)(v62 << 12 << *(_BYTE *)(v16 + 38)) >> 12);
                  }
                }
              }
            }
          }
        }
        v4 = (unsigned int)v98;
        v16 = v17;
      }
      while ( (unsigned __int64 *)v17 != v8 );
    }
    v19 = v95;
    v20 = _InterlockedExchange64((volatile __int64 *)a2 + 1, 0LL);
    if ( v20 )
    {
      while ( 1 )
      {
        v75 = *(_QWORD *)(v20 + 24);
        if ( *(_WORD *)(v20 + 18)
          || (v71 = (_WORD *)(v20 + 32),
              v72 = (_WORD *)(v20 + 34),
              *(unsigned __int16 *)(v20 + 18) + *(unsigned __int16 *)(v20 + 32) == *(unsigned __int16 *)(v20 + 34)) )
        {
          v72 = (_WORD *)(v20 + 34);
          v71 = (_WORD *)(v20 + 32);
          if ( *(_WORD *)(v20 + 18) )
          {
            v98 = 0LL;
            LODWORD(v98) = _InterlockedExchange((volatile __int32 *)(v20 + 16), 0);
            RtlpHpLfhSubsegmentDelayFreeListProcess((__int64)v19, v20, (int)v98);
          }
        }
        if ( *v71 == *v72 )
        {
          RtlpHpLfhOwnerMoveSubsegment((__int64)v19, (char *)a2, (__int64 *)v20, 3, 2);
          v89 = v92;
          if ( *(__int64 **)(v92 + 8) != &v92 )
          {
            goto LABEL_105;
          }
          *(_QWORD *)v20 = v92;
          *(_QWORD *)(v20 + 8) = &v92;
          *(_QWORD *)(v89 + 8) = v20;
          v92 = v20;
        }
        else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)v19, (char *)a2, (__int64 *)v20, 0, 2) )
        {
          RtlpHpLfhOwnerMoveSubsegment((__int64)v19, (char *)a2, v73, 3, 2);
          v74 = v93;
          if ( (__int64 *)*v93 != &v92 )
          {
            goto LABEL_105;
          }
          *(_QWORD *)(v20 + 8) = v93;
          *(_QWORD *)v20 = &v92;
          *v74 = v20;
          v93 = (__int64 *)v20;
        }
        v20 = v75 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v75 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          goto LABEL_26;
        }
      }
    }
    do
    {
LABEL_26:
      if ( (__int64 *)v92 == &v92 )
      {
        goto LABEL_33;
      }
      v21 = v93;
      if ( *((_WORD *)v93 + 16) == *((_WORD *)v93 + 17) )
      {
        goto LABEL_33;
      }
      v22 = (__int64 *)*v93;
      if ( *(__int64 **)(*v93 + 8) != v93 )
      {
        goto LABEL_105;
      }
      v23 = (__int64 **)v93[1];
      if ( *v23 != v93 )
      {
        goto LABEL_105;
      }
      *v23 = v22;
      v22[1] = (__int64)v23;
    }
    while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)v19, (char *)a2, v21, 0, 2) );
    v25 = v93;
    if ( (__int64 *)*v93 != &v92 )
    {
LABEL_105:
      __fastfail(3u);
    }
    v24[1] = (__int64)v93;
    *v24 = (__int64)&v92;
    *v25 = (__int64)v24;
    v93 = v24;
LABEL_33:
    if ( (*a2 & 1) != 0 || !*((_WORD *)a2 + 2) )
    {
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)a2 + 2, *((unsigned __int8 *)v19 + 65), v90);
    }
    v26 = (*a2 & 1) == 0 && *((_WORD *)a2 + 2);
    v27 = v92;
    v28 = (__int64)v97;
    if ( (__int64 *)v92 != &v92 )
    {
      do
      {
        v76 = *(__int64 **)v27;
        if ( v26 || *(_WORD *)(v27 + 32) != *(_WORD *)(v27 + 34) )
        {
          if ( (*(_BYTE *)(v27 + 51) & 1) != 0 )
          {
            *(_BYTE *)(v27 + 51) &= ~1u;
          }
        }
        else
        {
          if ( v76[1] != v27 )
          {
            goto LABEL_105;
          }
          v77 = *(__int64 ***)(v27 + 8);
          if ( *v77 != (__int64 *)v27 )
          {
            goto LABEL_105;
          }
          *v77 = v76;
          v76[1] = (__int64)v77;
          RtlpHpLfhSubsegmentFree((__int64 *)v19, v27, v28);
        }
        v27 = (__int64)v76;
      }
      while ( v76 != &v92 );
    }
    if ( (__int64 *)v92 != &v92 )
    {
      v29 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(v28 + 16), *((unsigned __int8 *)v19 + 65));
      v30 = (__int64 *)v92;
      v31 = v29;
      do
      {
        if ( (__int64 *)v30[1] != &v92 )
        {
          goto LABEL_105;
        }
        v32 = *v30;
        if ( *(__int64 **)(*v30 + 8) != v30 )
        {
          goto LABEL_105;
        }
        v92 = *v30;
        *(_QWORD *)(v32 + 8) = &v92;
        RtlpHpLfhOwnerMoveSubsegment((__int64)v19, (char *)v28, v30, 0, 0);
        v30 = (__int64 *)v92;
      }
      while ( (__int64 *)v92 != &v92 );
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)(v28 + 16), *((unsigned __int8 *)v19 + 65), v31);
    }
    if ( (*a2 & 1) == 0 && *((_WORD *)a2 + 2) )
    {
      return;
    }
    v33 = v95;
    v34 = (volatile signed __int64 *)(a2 + 16);
    v98 = (volatile signed __int64 *)(a2 + 16);
    v35 = (LONG *)(a2 + 16);
    if ( *((_BYTE *)v95 + 65) )
    {
      v91 = ExAcquireSpinLockShared(v35);
    }
    else
    {
      v36 = KeGetCurrentThread();
      --v36->SpecialApcDisable;
      v37 = (AutoBoost *)KeAbPreAcquire((__int64)v35, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v3);
      if ( _InterlockedCompareExchange64(v34, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)a2 + 2, 0, v37, (struct _KLOCK_ENTRIES *)(a2 + 16));
      }
      if ( v37 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v37 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v37 + 10) = 1;
        }
      }
      v33 = v95;
      v91 = -1;
    }
    v38 = *((_QWORD *)a2 + 3);
    v39 = a2 + 24;
    v97 = a2 + 24;
    if ( (unsigned __int8 *)v38 == a2 + 24 )
    {
LABEL_131:
      if ( *((_BYTE *)v33 + 65) )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd((volatile signed __int32 *)v34, 0xBFFFFFFF);
          _InterlockedDecrement((volatile signed __int32 *)v34);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)v34, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v91);
        }
        __writecr8(v91);
      }
      else
      {
        if ( _InterlockedCompareExchange64(v34, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)v34);
        }
        KeAbPostRelease((ULONG_PTR)v34);
        v88 = KeGetCurrentThread();
        v10 = v88->SpecialApcDisable++ == -1;
        if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v88->ApcState.ApcListHead[0].Flink != &v88->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      return;
    }
LABEL_56:
    LOBYTE(v40) = *(_BYTE *)(v38 + 39);
    if ( (unsigned __int8)v40 < 2u )
    {
      goto LABEL_129;
    }
    v41 = -1;
    v42 = (volatile signed __int64 *)(v38 + 56);
    v43 = 0;
    LODWORD(v44) = 1;
    while ( 1 )
    {
      v45 = 8LL * *(unsigned __int8 *)(v38 + 24);
      v46 = v45 + v38;
      v47 = v45 + v38 + 2LL * (unsigned __int8)v40;
      v48 = (_WORD *)(v45 + v38 + 2LL * (unsigned int)v44);
      if ( *v48 )
      {
        if ( (unsigned __int64)v48 >= v47 )
        {
          goto LABEL_126;
        }
        while ( *v48 )
        {
          if ( (unsigned __int64)++v48 >= v47 )
          {
            goto LABEL_126;
          }
        }
        v44 = ((__int64)v48 - v46) >> 1;
      }
      else
      {
        v81 = *(v48 - 1);
        v82 = v48 - 1;
        if ( !v81 )
        {
          while ( !*--v82 )
          {
            ;
          }
        }
        v48 = v82 + 1;
      }
      for ( k = (_WORD *)(v38 + (v45 | 2) + 2LL * (unsigned int)v44); (unsigned __int64)k < v47; ++k )
      {
        if ( *k )
        {
          break;
        }
      }
      v44 = ((__int64)v48 - v46) >> 1;
      if ( (_DWORD)v44 == -1 )
      {
LABEL_126:
        if ( v43 )
        {
          RtlpHpReleaseLockExclusive(v42, *((unsigned __int8 *)v33 + 65), v41);
        }
        v39 = v97;
LABEL_129:
        v38 = *(_QWORD *)v38;
        if ( (unsigned __int8 *)v38 == v39 )
        {
          v34 = v98;
          goto LABEL_131;
        }
        goto LABEL_56;
      }
      v79 = k - v48;
      if ( (_DWORD)v79 )
      {
        if ( !v43 )
        {
          v43 = 2;
          v41 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)v42, *((unsigned __int8 *)v33 + 65));
          v42 = (volatile signed __int64 *)(v38 + 56);
          goto LABEL_125;
        }
        v83 = *(_BYTE *)(v38 + 38);
        v84 = (_DWORD)v44 << 12 << v83;
        v85 = (_DWORD)v79 << 12 << v83;
        guard_dispatch_icall_no_overrides(*(_QWORD *)v95, v38 + v84, v85);
        v86 = v85;
        v33 = v95;
        RtlpHpLfhSubsegmentDecBlockCounts(v95, v38, v84, v86);
        v42 = (volatile signed __int64 *)(v38 + 56);
      }
      LODWORD(v44) = v79 + v44;
LABEL_125:
      v40 = *(unsigned __int8 *)(v38 + 39);
      if ( (unsigned int)v44 >= v40 )
      {
        goto LABEL_126;
      }
    }
  }
}
