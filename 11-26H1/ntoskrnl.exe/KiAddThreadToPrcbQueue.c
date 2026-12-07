/*
 * XREFs of KiAddThreadToPrcbQueue
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiGroupSchedulingGenerationEnd
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAcquireSpinLockAtDpcLevel
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 *     KiIsThreadExemptFromForcePark
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleSoftParkElectionIfNecessary
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

int *__fastcall KiAddThreadToPrcbQueue(__int64 a1, __int64 a2, int a3, int a4, char a5, int *a6)
{
  __int64 v7; // r15
  __int64 v10; // rcx
  _WORD *v11; // rdx
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // rax
  _WORD *v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // esi
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  __int64 v38; // rax
  _WORD *v39; // rcx
  __int64 v40; // rcx
  unsigned int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  volatile __int64 *v45; // rcx
  unsigned __int8 v46; // al
  int *result; // rax
  bool v48; // bl
  _QWORD *v49; // rax
  _QWORD *v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int128 v53; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v54; // [rsp+78h] [rbp+10h] BYREF

  v7 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0
    && (unsigned int)KiReadGuestSchedulerAssistPriority(a2, 0LL) != *(_DWORD *)(a2 + 1024) )
  {
    v48 = 0;
    KeAcquireSpinLockAtDpcLevel(&KiUpdateVpThreadPriorityLock);
    v49 = (_QWORD *)(a2 + 1008);
    if ( *(_QWORD *)(a2 + 1008) == 1LL )
    {
      v50 = (_QWORD *)qword_140F27F98;
      v48 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
      if ( *(__int64 **)qword_140F27F98 != &KiUpdateVpThreadPriorityListHead )
      {
        goto LABEL_15;
      }
      *v49 = &KiUpdateVpThreadPriorityListHead;
      *(_QWORD *)(a2 + 1016) = v50;
      *v50 = v49;
      qword_140F27F98 = a2 + 1008;
    }
    KxReleaseSpinLock(&KiUpdateVpThreadPriorityLock);
    if ( v48 )
    {
      KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
    }
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x2000) != 0 && (v10 = *(_QWORD *)(a1 + 36608)) != 0 )
  {
    v11 = *(_WORD **)(a2 + 576);
    v12 = 0;
    v13 = *(unsigned __int8 *)(a1 + 208);
    if ( (unsigned __int16)v13 >= *v11 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)&v11[4 * v13 + 4];
    }
    if ( (v10 & v14) == v10 && !a5 )
    {
      v15 = *(_QWORD *)(a1 + 36616);
      v16 = (_QWORD *)(v15 + 16 * (v7 + 4));
      v53 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v53 + 1) = v15;
        *(_QWORD *)&v53 = 0LL;
        v17 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v15, (__int64)&v53);
        if ( v17 )
        {
          KxWaitForLockOwnerShip((__int64)&v53, v17);
        }
      }
      else
      {
        v54 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v54);
          }
          while ( *(_QWORD *)v15 );
        }
      }
      v18 = (_QWORD *)(a2 + 216);
      if ( !a4 )
      {
        v19 = (_QWORD *)v16[1];
        if ( (_QWORD *)*v19 != v16 )
        {
          goto LABEL_15;
        }
        *v18 = v16;
        *(_QWORD *)(a2 + 224) = v19;
        *v19 = v18;
        v16[1] = v18;
LABEL_45:
        *(_DWORD *)(v15 + 8) |= 1 << v7;
        *(_DWORD *)(a2 + 536) |= 0x80000000;
        v34 = *(_DWORD *)(v15 + 12);
        *(_DWORD *)(v15 + 12) = v34 + 1;
        if ( !v34 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v15 + 720) + 392LL), *(_QWORD *)(v15 + 712));
        }
        v35 = *(unsigned int *)(a2 + 84);
        *(_DWORD *)(a2 + 1784) = v35;
        *(_QWORD *)(v15 + 16) += v35;
        v36 = *(_DWORD *)(a2 + 84);
        *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
        *(_DWORD *)(a2 + 1788) = v36;
        v37 = *(_DWORD *)(a2 + 80);
        if ( v37 <= v36 )
        {
          v37 = v36;
        }
        *(_BYTE *)(a2 + 1830) = v37 >= KiDynamicHeteroCpuPolicyExpectedCycles;
        *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
        v38 = *(unsigned __int16 *)(v15 + 710);
        *(_OWORD *)(a2 + 1800) = 0LL;
        v39 = *(_WORD **)(a2 + 576);
        *(_WORD *)(a2 + 1808) = v38;
        if ( (unsigned __int16)v38 >= *v39 )
        {
          v40 = 0LL;
        }
        else
        {
          v40 = *(_QWORD *)&v39[4 * v38 + 4];
        }
        *(_QWORD *)(a2 + 1800) = v40;
        if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
        {
          *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
        }
        v41 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 768), 0LL) )
        {
          do
          {
            if ( (++v41 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v41);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v15 + 768) );
        }
        *(_QWORD *)(a2 + 1792) = *(_QWORD *)(v15 + 776);
        ++*(_DWORD *)(v15 + 784);
        *(_QWORD *)(v15 + 792) += *(unsigned int *)(a2 + 1788);
        *(_QWORD *)(v15 + 1760) |= *(_QWORD *)(a2 + 1800);
        v42 = *(unsigned __int8 *)(a2 + 1829)
            + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
        *(_QWORD *)(v15 + 8 * v42 + 864) += *(unsigned int *)(a2 + 1788);
        if ( KeSoftParkedQueueThreshold )
        {
          if ( *(_QWORD *)(v15 + 792) > (unsigned __int64)(unsigned int)KeSoftParkedQueueThreshold )
          {
            v43 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                               + 64 * (unsigned __int64)*(unsigned __int16 *)(v15 + 710)
                                               + *(unsigned __int8 *)(v15 + 705))]
                            + 192);
            if ( (~*(_QWORD *)(v43 + 80) & *(_QWORD *)(v43 + 96)) != 0LL && !*(_BYTE *)(v15 + 788) )
            {
              *(_BYTE *)(v15 + 788) = 1;
              KiInsertQueueDpc(v15 + 800, 0LL, 0LL, 0LL, 0);
            }
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 768), 0LL);
        if ( KiForceParkingConfiguration && (*(_BYTE *)(a1 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue(a1, v15);
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(&v53);
          v44 = v53;
          if ( (_QWORD)v53 )
          {
            goto LABEL_70;
          }
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v53 + 1),
                             0LL,
                             (signed __int64)&v53) != &v53 )
          {
            v44 = KxWaitForLockChainValid((__int64 *)&v53);
LABEL_70:
            *(_QWORD *)&v53 = 0LL;
            v45 = (volatile __int64 *)(v44 + 8);
            v46 = BYTE8(v53);
            if ( ((v46 ^ (unsigned __int8)_InterlockedExchange64(v45, *((__int64 *)&v53 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll((unsigned __int64)v45);
            }
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v15, 0LL);
        }
        v12 = 1;
        goto LABEL_73;
      }
      v20 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) == v16 )
      {
        *v18 = v20;
        *(_QWORD *)(a2 + 224) = v16;
        *(_QWORD *)(v20 + 8) = v18;
        *v16 = v18;
        _bittestandreset((signed __int32 *)(a1 + 33884), v7);
        goto LABEL_45;
      }
LABEL_15:
      __fastfail(3u);
    }
  }
  else
  {
    v12 = 0;
  }
  v21 = (_QWORD *)(a2 + 216);
  v22 = (_QWORD *)(a1 + 16 * (v7 + 2124));
  if ( a4 )
  {
    v33 = *v22;
    if ( *(_QWORD **)(*v22 + 8LL) != v22 )
    {
      goto LABEL_15;
    }
    *v21 = v33;
    *(_QWORD *)(a2 + 224) = v22;
    *(_QWORD *)(v33 + 8) = v21;
    *v22 = v21;
    _bittestandset((signed __int32 *)(a1 + 33884), v7);
  }
  else
  {
    v23 = (_QWORD *)v22[1];
    if ( (_QWORD *)*v23 != v22 )
    {
      goto LABEL_15;
    }
    *v21 = v22;
    *(_QWORD *)(a2 + 224) = v23;
    *v23 = v21;
    v22[1] = v21;
  }
  *(_DWORD *)(a1 + 33880) |= 1 << v7;
  v24 = *(_DWORD *)(a1 + 34548);
  *(_DWORD *)(a1 + 34548) = v24 + 1;
  if ( !v24 && !*(_QWORD *)(a1 + 33968) )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), *(_QWORD *)(a1 + 200));
  }
  v25 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v25;
  *(_QWORD *)(a1 + 34552) += v25;
  v26 = *(_QWORD *)(a1 + 36616);
  v27 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
  *(_DWORD *)(a2 + 1788) = v27;
  v28 = *(_DWORD *)(a2 + 80);
  if ( v28 <= v27 )
  {
    v28 = v27;
  }
  *(_BYTE *)(a2 + 1830) = v28 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
  v29 = *(unsigned __int16 *)(v26 + 710);
  *(_OWORD *)(a2 + 1800) = 0LL;
  v30 = *(_WORD **)(a2 + 576);
  *(_WORD *)(a2 + 1808) = v29;
  if ( (unsigned __int16)v29 >= *v30 )
  {
    v31 = 0LL;
  }
  else
  {
    v31 = *(_QWORD *)&v30[4 * v29 + 4];
  }
  *(_QWORD *)(a2 + 1800) = v31;
  if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
  }
  v32 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 768), 0LL) )
  {
    do
    {
      if ( (++v32 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v32);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v26 + 768) );
  }
  *(_QWORD *)(a2 + 1792) = *(_QWORD *)(v26 + 776);
  ++*(_DWORD *)(v26 + 784);
  *(_QWORD *)(v26 + 792) += *(unsigned int *)(a2 + 1788);
  *(_QWORD *)(v26 + 1760) |= *(_QWORD *)(a2 + 1800);
  v51 = *(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828);
  v52 = *(unsigned __int8 *)(a2 + 1829) + 8 * v51;
  *(_QWORD *)(v26 + 8 * v52 + 864) += *(unsigned int *)(a2 + 1788);
  KiScheduleSoftParkElectionIfNecessary(v26, v51);
  _InterlockedAnd64((volatile signed __int64 *)(v26 + 768), 0LL);
  if ( KiForceParkingConfiguration && (*(_BYTE *)(a1 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue((_QWORD *)a1);
  }
LABEL_73:
  result = a6;
  *a6 = v12;
  return result;
}
