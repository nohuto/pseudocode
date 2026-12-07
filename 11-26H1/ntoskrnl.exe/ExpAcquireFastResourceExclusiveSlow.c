/*
 * XREFs of ExpAcquireFastResourceExclusiveSlow
 * Callers:
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceWithFlags
 * Callees:
 *     __security_check_cookie
 *     ExpWaitForFastResource
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeAddressAll
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

void __fastcall ExpAcquireFastResourceExclusiveSlow(signed __int64 *a1, __int64 a2, void *a3, AutoBoost *a4, char a5)
{
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rcx
  struct AutoBoost::_AB_THREAD_ENTRY *v11; // rdx
  signed __int64 v12; // r8
  signed __int64 v13; // rtt
  signed __int64 v14; // rax
  _QWORD *v15; // rcx
  char v16; // di
  KSPIN_LOCK *v17; // rcx
  char v18; // r15
  int v19; // r12d
  bool v20; // di
  int v21; // r15d
  char v22; // cl
  struct _KPRCB **v23; // rdx
  _KTHREAD *v24; // rax
  struct _KPRCB *v25; // rcx
  __int64 v26; // rcx
  volatile __int64 *v27; // rcx
  unsigned __int8 v28; // al
  char v29; // r13
  struct _KTHREAD *v30; // r8
  __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  unsigned __int8 v33; // al
  bool v34; // r12
  unsigned __int64 v35; // r15
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  signed __int32 LockNV; // eax
  signed __int32 v43; // ett
  KSPIN_LOCK *v44; // r8
  _QWORD *v45; // rax
  signed __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  signed __int32 v49[8]; // [rsp+0h] [rbp-100h] BYREF
  __int128 v50; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v51; // [rsp+30h] [rbp-D0h]
  PVOID Object; // [rsp+38h] [rbp-C8h]
  __int128 v53; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v54; // [rsp+50h] [rbp-B0h]
  __int128 v55; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v58[33]; // [rsp+88h] [rbp-78h] BYREF
  __int64 retaddr; // [rsp+1D8h] [rbp+D8h]

  Object = a3;
  v53 = 0LL;
  v51 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v50 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *((_QWORD *)&v50 + 1) = a1 + 6;
  *(_QWORD *)&v50 = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64(a1 + 6, (__int64)&v50);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&v50, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v50, a1 + 6);
  }
  _m_prefetchw(a1);
  v9 = *a1;
  do
  {
    v10 = 1LL;
    v11 = (struct AutoBoost::_AB_THREAD_ENTRY *)(v9 | 2);
    v12 = v9;
    if ( v9 )
    {
      v10 = v9 | 2;
    }
    if ( v10 == v9 )
    {
      break;
    }
    v13 = v9;
    v9 = _InterlockedCompareExchange64(a1, v10, v9);
  }
  while ( v13 != v9 );
  if ( v12 )
  {
    v53 = 0uLL;
    *((_QWORD *)&v55 + 1) = &v55;
    *(_QWORD *)&v55 = &v55;
    v14 = a1[2];
    *((_QWORD *)&v54 + 1) = 393217LL;
    *(_QWORD *)&v54 = Object;
    *(_QWORD *)&v56 = a4;
    if ( v14 )
    {
      v15 = *(_QWORD **)(v14 + 8);
      if ( *v15 != v14 )
      {
        goto LABEL_29;
      }
      *((_QWORD *)&v53 + 1) = *(_QWORD *)(v14 + 8);
      v11 = (struct AutoBoost::_AB_THREAD_ENTRY *)&v53;
      *(_QWORD *)&v53 = v14;
      *v15 = &v53;
      *(_QWORD *)(v14 + 8) = &v53;
    }
    else
    {
      *((_QWORD *)&v53 + 1) = &v53;
      *(_QWORD *)&v53 = &v53;
      a1[2] = (signed __int64)&v53;
    }
    if ( a4 )
    {
      KeAbPreWait(a4, v11);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v50, retaddr);
      goto LABEL_41;
    }
    _m_prefetchw(&v50);
    v26 = v50;
    if ( !(_QWORD)v50 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v50 + 1), 0LL, (signed __int64)&v50) == &v50 )
      {
LABEL_41:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v29 = 0;
        ExpWaitForFastResource((__int64)a1, (__int64)&v53, 0x10224u);
        if ( a4 )
        {
          KeAbPreAcquire((struct _KTHREAD *)a1, a4);
        }
        goto LABEL_45;
      }
      v26 = KxWaitForLockChainValid((__int64 *)&v50);
    }
    *(_QWORD *)&v50 = 0LL;
    v27 = (volatile __int64 *)(v26 + 8);
    v28 = BYTE8(v50);
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64(v27, *((__int64 *)&v50 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v49, 0);
      KiWakeAddressAll((unsigned __int64)v27);
    }
    goto LABEL_41;
  }
  v29 = 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v50, retaddr);
    goto LABEL_45;
  }
  _m_prefetchw(&v50);
  v31 = v50;
  if ( !(_QWORD)v50 )
  {
    if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v50 + 1), 0LL, (signed __int64)&v50) == &v50 )
    {
      goto LABEL_45;
    }
    v31 = KxWaitForLockChainValid((__int64 *)&v50);
  }
  v32 = v31 + 8;
  *(_QWORD *)&v50 = 0LL;
  v33 = BYTE8(v50);
  if ( ((v33 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v31 + 8), *((__int64 *)&v50 + 1))) & 4) != 0 )
  {
    _InterlockedOr(v49, 0);
    v34 = KeDisableInterrupts();
    memset_0(&v57, 0, 0x108uLL);
    v35 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v32 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v35 )
    {
LABEL_56:
      if ( v34 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v38 = *SchedulerAssist;
          do
          {
            v39 = v38;
            v38 = _InterlockedCompareExchange(SchedulerAssist, v38 & 0xFFDFFFFF, v38);
          }
          while ( v39 != v38 );
          if ( (v38 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
      }
      goto LABEL_45;
    }
    v57 = 2097153LL;
    memset_0(v58, 0, 0x100uLL);
    while ( 1 )
    {
      v40 = *(_QWORD *)(v35 + 8);
      v41 = *(_QWORD *)(v35 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v35 + 24), 1) )
      {
        v47 = *(_QWORD *)(v40 + 200);
        v48 = *(unsigned __int8 *)(v40 + 208);
        if ( (unsigned __int16)v57 > (unsigned __int16)v48 )
        {
          goto LABEL_97;
        }
        if ( WORD1(v57) > (unsigned __int16)v48 )
        {
          break;
        }
      }
LABEL_70:
      v35 = v41;
      if ( !v41 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v57);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v57);
        }
        goto LABEL_56;
      }
    }
    LOWORD(v57) = v48 + 1;
LABEL_97:
    v58[v48] |= v47;
    goto LABEL_70;
  }
LABEL_45:
  v23 = (struct _KPRCB **)(a1 + 8);
  v16 = 13;
  v30 = (struct _KTHREAD *)1;
  if ( (a5 & 0x10) == 0 )
  {
    v16 = 1;
  }
  if ( !v29 )
  {
    v16 = 15;
    if ( (a5 & 0x10) == 0 )
    {
      v16 = 3;
    }
  }
  v17 = (KSPIN_LOCK *)Object;
  v18 = v16;
  v19 = v16 & 2;
  v20 = (v16 & 8) != 0;
  v21 = v18 & 4;
  a1[10] = (unsigned __int64)Object | (v21 != 0);
  *((_DWORD *)a1 + 24) = 1;
  if ( a4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)a4 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)a4 + 10) = 1;
    }
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v22 = (16 * *((_BYTE *)a4 + 36)) | (4 * *((_BYTE *)a4 - 48 * (*((_BYTE *)a4 + 36) & 0x7F) - 1)) & 0xC | 3;
      v23 = (struct _KPRCB **)(a1 + 8);
    }
    else
    {
      v22 = (2 * (*((_BYTE *)a4 + 8) & 0x3F)) | 1;
    }
    *((_BYTE *)a1 + 100) = v22;
    v17 = (KSPIN_LOCK *)Object;
  }
  if ( v19 )
  {
    _disable();
  }
  if ( v21 )
  {
    KeAcquireSpinLockAtDpcLevel(v17 + 217);
    v44 = (KSPIN_LOCK *)Object;
    v45 = (char *)Object + 1744;
    v46 = *((_QWORD *)Object + 218);
    if ( *(PVOID *)(v46 + 8) != (char *)Object + 1744 )
    {
LABEL_29:
      __fastfail(3u);
    }
    a1[9] = (signed __int64)v45;
    a1[8] = v46;
    *(_QWORD *)(v46 + 8) = a1 + 8;
    *v45 = a1 + 8;
    KxReleaseSpinLock(v44 + 217);
  }
  else
  {
    v24 = (_KTHREAD *)(v17 + 215);
    v25 = (struct _KPRCB *)v17[215];
    if ( v25->CurrentThread != v24 )
    {
      goto LABEL_29;
    }
    *v23 = v25;
    a1[9] = (signed __int64)v24;
    v25->CurrentThread = (_KTHREAD *)v23;
    *(_QWORD *)&v24->Header.Lock = v23;
  }
  if ( v19 )
  {
    v25 = KeGetCurrentPrcb();
    v30 = (struct _KTHREAD *)v25->SchedulerAssist;
    if ( v30 )
    {
      _m_prefetchw(v30);
      LockNV = v30->Header.LockNV;
      do
      {
        v43 = LockNV;
        LockNV = _InterlockedCompareExchange(&v30->Header.Lock, LockNV & 0xFFDFFFFF, LockNV);
      }
      while ( v43 != LockNV );
      if ( (LockNV & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v25);
      }
    }
    _enable();
  }
  if ( v21 )
  {
    if ( v20 && a4 )
    {
      KeAbMarkCrossThreadReleasable((AutoBoost *)v25, (struct _KTHREAD *)a4, v30, a4);
    }
    ObfReferenceObjectWithTag(Object, 'tlfD');
  }
  if ( v29 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
