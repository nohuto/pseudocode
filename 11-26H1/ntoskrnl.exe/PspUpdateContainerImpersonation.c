/*
 * XREFs of PspUpdateContainerImpersonation
 * Callers:
 *     IopProcessWorkItem
 *     NtSetInformationThread
 *     PsImpersonateContainerOfThread
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeCheckAndApplyBamQos
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateThreadQosGroupingSummaries
 *     KxWaitForLockChainValid
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall PspUpdateContainerImpersonation(ULONG_PTR BugCheckParameter1, _QWORD *Object)
{
  ULONG_PTR v2; // rsi
  _QWORD *v3; // r14
  ULONG_PTR v4; // r12
  __int64 CurrentIrql; // rdi
  unsigned int v6; // ebx
  LONG i; // edx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  ULONG_PTR v10; // rsi
  unsigned __int8 v11; // di
  unsigned int v12; // ebx
  ULONG_PTR v13; // r8
  char v14; // al
  __int64 v16; // r12
  ULONG_PTR v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 PrcbFlags; // rcx
  struct _KPRCB *v21; // r8
  signed __int32 *SchedulerAssist; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  volatile signed __int64 *v25; // rdi
  signed __int64 v26; // rbx
  bool v27; // cc
  signed __int64 BugCheckParameter4; // rbx
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  char v35; // al
  char v36; // cl
  int IsEnabledNoReportingNoInline; // eax
  int v38; // ecx
  int v39; // r9d
  unsigned int v40; // r8d
  char v41; // al
  int v42; // edx
  signed int v43; // eax
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v45; // ebx
  signed int *v46; // r10
  _QWORD *v47; // r8
  unsigned __int64 v48; // rax
  __int64 Next; // rcx
  unsigned __int8 Lock; // al
  unsigned __int8 v51; // dl
  unsigned __int8 v52; // cl
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // r15
  volatile signed __int64 *v54; // r9
  char v55; // r13
  __int64 v56; // rdi
  unsigned int ProcessorCount; // r14d
  _KPRCB *v58; // rbx
  unsigned int v59; // esi
  int v60; // ecx
  _KCORE_CONTROL_BLOCK *v61; // rax
  unsigned int v62; // edi
  struct _SINGLE_LIST_ENTRY *Prcbs; // rsi
  ULONG_PTR v64; // r13
  __int64 v65; // rbx
  _KPRCB *v66; // r8
  unsigned __int8 v67; // dl
  unsigned __int8 v68; // r8
  unsigned int v69; // r8d
  int v70; // edx
  struct _SINGLE_LIST_ENTRY v71; // [rsp+40h] [rbp-69h] BYREF
  _QWORD *v72; // [rsp+48h] [rbp-61h] BYREF
  struct _KPRCB *v73; // [rsp+50h] [rbp-59h] BYREF
  ULONG_PTR v74; // [rsp+58h] [rbp-51h]
  _QWORD v75[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v76; // [rsp+70h] [rbp-39h]
  volatile signed __int64 *v77; // [rsp+78h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE v78; // [rsp+80h] [rbp-29h] BYREF
  __int64 v79; // [rsp+98h] [rbp-11h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-9h] BYREF
  struct _KPRCB **v81; // [rsp+B0h] [rbp+7h]
  __int64 v82; // [rsp+B8h] [rbp+Fh]
  __int64 retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = *(_QWORD *)(BugCheckParameter1 + 1616);
  v3 = Object;
  v72 = Object;
  v4 = BugCheckParameter1;
  v74 = BugCheckParameter1;
  *(_QWORD *)&v78.OldIrql = v2;
  if ( !v2 )
  {
    if ( !Object )
    {
      return 3221225473LL;
    }
LABEL_3:
    ObfReferenceObjectWithTag(Object, 'tnoC');
    if ( !v2 )
    {
      goto LABEL_4;
    }
    goto LABEL_19;
  }
  if ( Object )
  {
    goto LABEL_3;
  }
LABEL_19:
  _m_prefetchw((const void *)(v4 + 1440));
  v8 = *(_DWORD *)(v4 + 1440);
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1440), v8 & 0xFEFFFFFF, v8);
  }
  while ( v9 != v8 );
  if ( (v8 & 0x1000000) != 0 )
  {
    KeSetThreadChargeOnlySchedulingGroup((struct _KTHREAD *)v4, 0LL);
  }
LABEL_4:
  CurrentIrql = KeGetCurrentIrql();
  v79 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
    if ( _interlockedbittestandset(&PspThreadWorkOnBehalfLock, 0x1Fu) )
    {
      v6 = ExpWaitForSpinLockExclusiveAndAcquire(&PspThreadWorkOnBehalfLock, CurrentIrql);
    }
    for ( i = PspThreadWorkOnBehalfLock;
          (PspThreadWorkOnBehalfLock & 0xBFFFFFFF) != 0x80000000;
          i = PspThreadWorkOnBehalfLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&PspThreadWorkOnBehalfLock, 0x40000000u);
      }
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, CurrentIrql);
  }
  *(_QWORD *)(v4 + 1616) = v3;
  if ( v3 )
  {
    v10 = *((char *)v3 + 195);
    v71.Next = 0LL;
    v11 = KeGetCurrentIrql();
    if ( v11 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v11, 2);
    }
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v4 + 64) );
    }
    v13 = *(char *)(v4 + 795);
    if ( (_BYTE)v13 != 32 )
    {
      v14 = *(_BYTE *)(v13 + v4 + 824);
      if ( !v14 )
      {
        KeBugCheckEx(0x157u, v4, v13, 2uLL, 0LL);
      }
      v35 = v14 - 1;
      *(_BYTE *)(v13 + v4 + 824) = v35;
      if ( !v35 )
      {
        *(_DWORD *)(v4 + 856) ^= 1 << v13;
      }
      *(_BYTE *)(v4 + 795) = 32;
    }
    if ( (_BYTE)v10 != 32 )
    {
      *(_BYTE *)(v4 + 795) = v10;
      v36 = *(_BYTE *)(v10 + v4 + 824);
      if ( v36 == -1 )
      {
        KeBugCheckEx(0x157u, v4, v10, 1uLL, 0LL);
      }
      *(_BYTE *)(v10 + v4 + 824) = v36 + 1;
      *(_DWORD *)(v4 + 856) |= 1 << v10;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v38 = *(char *)(v4 + 563);
    v39 = v38;
    if ( IsEnabledNoReportingNoInline )
    {
      if ( (char)v38 < 16 )
      {
        v41 = 0;
        v42 = v38 + (*(_WORD *)(v4 + 518) & 0xF);
        if ( v42 <= v38 )
        {
          v42 = *(char *)(v4 + 563);
        }
        if ( *(char *)(v4 + 870) > 0 )
        {
          v41 = *(_BYTE *)(v4 + 870);
        }
        v39 = v42 + v41;
        if ( v39 >= 16 )
        {
          v39 = 15;
        }
        v40 = *(unsigned __int16 *)(v4 + 518);
        if ( (unsigned __int8)(v40 >> 4) > v39 )
        {
          v39 = (unsigned __int8)(v40 >> 4);
        }
      }
      v43 = *(_DWORD *)(v4 + 856);
      if ( !v43 )
      {
        goto LABEL_108;
      }
    }
    else
    {
      v46 = (signed int *)(v4 + 856);
      if ( (char)v38 < 16 )
      {
        v70 = v38 + (*(_WORD *)(v4 + 518) & 0xF);
        if ( __OFSUB__(v70, v38) || v70 == v38 )
        {
          v70 = *(char *)(v4 + 563);
        }
        v39 = v38 + *(char *)(v4 + 870);
        if ( v39 <= v70 )
        {
          v39 = v70;
        }
        v69 = *(unsigned __int16 *)(v4 + 518);
        if ( (unsigned __int8)(v69 >> 4) > v39 )
        {
          v39 = (unsigned __int8)(v69 >> 4);
        }
        if ( v39 >= 16 && (*(_DWORD *)(v4 + 120) & 0x400000) == 0 )
        {
          v39 = 15;
        }
      }
      v43 = *v46;
      if ( !*v46 )
      {
LABEL_108:
        KiSetPriorityThread((struct _KTHREAD *)v4, &v71, v39);
        *(_QWORD *)(v4 + 64) = 0LL;
        if ( v71.Next )
        {
          KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v71, v11);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
          }
          __writecr8(v11);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v45 = 0;
        v73 = CurrentPrcb;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
        {
          do
          {
            if ( (++v45 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v45);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v4 + 64) );
        }
        v16 = *((unsigned __int8 *)v3 + 516);
        v17 = v74;
        LODWORD(v71.Next) = -16645372;
        WORD2(v71.Next) = 5;
        BYTE6(v71.Next) = 1;
        v18 = *(unsigned __int8 *)(v74 + 516);
        if ( (_BYTE)v16 == (_BYTE)v18 )
        {
          goto LABEL_44;
        }
        v51 = *((_BYTE *)&v71.Next + v16);
        if ( v51 != 0xFF )
        {
          v52 = *((_BYTE *)&v71.Next + v18);
          if ( v51 <= v52 && v52 != 0xFF )
          {
            goto LABEL_44;
          }
        }
        v76 = 0LL;
        v78.LockQueue = 0LL;
        CoreControlBlock = CurrentPrcb->CoreControlBlock;
        v54 = 0LL;
        v75[1] = CurrentPrcb;
        v77 = 0LL;
        v55 = (unsigned __int8)CurrentPrcb & 0xFE | 1;
        v56 = 0LL;
        ProcessorCount = CoreControlBlock->ProcessorCount;
        v75[0] = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL | 1;
        if ( (_BYTE)ProcessorCount )
        {
          do
          {
            v58 = CoreControlBlock->Prcbs[v56];
            v59 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&v58->PrcbLock, 0LL) )
            {
              do
              {
                if ( (++v59 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v59);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( v58->PrcbLock );
            }
            v56 = (unsigned int)(v56 + 1);
          }
          while ( (unsigned int)v56 < ProcessorCount );
          v17 = v74;
          CurrentPrcb = v73;
          v54 = v77;
        }
        *(_BYTE *)(v17 + 516) = v16;
        if ( CurrentPrcb->NextThread )
        {
LABEL_134:
          v75[0] = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v55 & 1) != 0 )
          {
            v48 = *(_QWORD *)(((unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            v47 = (_QWORD *)(v48 + 8);
            LODWORD(v48) = *(unsigned __int8 *)v48;
            if ( !(_DWORD)v48 )
            {
              goto LABEL_137;
            }
          }
          else
          {
            v47 = v75;
            LODWORD(v48) = 1;
          }
          do
          {
            v48 = (unsigned int)(v48 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v47[v48] + 48LL), 0LL);
          }
          while ( (_DWORD)v48 );
LABEL_137:
          v76 = 0LL;
          if ( v54 )
          {
            if ( (KiVelocityFlags & 0x200000) != 0 )
            {
              _m_prefetchw(&v78);
              Next = (__int64)v78.LockQueue.Next;
              if ( v78.LockQueue.Next )
              {
                goto LABEL_142;
              }
              if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                            (volatile signed __int64 *)v78.LockQueue.Lock,
                                            0LL,
                                            (signed __int64)&v78) != &v78 )
              {
                Next = KxWaitForLockChainValid(&v78);
LABEL_142:
                v78.LockQueue.Next = 0LL;
                Lock = (unsigned __int8)v78.LockQueue.Lock;
                if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                                 (volatile __int64 *)(Next + 8),
                                                 (__int64)v78.LockQueue.Lock)) & 4) != 0 )
                {
                  KeWakeAddressAll(Next + 8);
                }
              }
            }
            else
            {
              _InterlockedAnd64(v54, 0LL);
            }
          }
          v3 = v72;
LABEL_44:
          v4 = v74;
          *(_QWORD *)(v74 + 64) = 0LL;
          _disable();
          v19 = *(unsigned __int8 *)(v4 + 516);
          PrcbFlags = (unsigned __int8)CurrentPrcb->PrcbFlags.PrcbFlags;
          LODWORD(v71.Next) = -16645372;
          WORD2(v71.Next) = 5;
          BYTE6(v71.Next) = 1;
          if ( (_DWORD)v19 != (_DWORD)PrcbFlags )
          {
            v67 = *((_BYTE *)&v71.Next + v19);
            if ( v67 == 0xFF || (v68 = *((_BYTE *)&v71.Next + PrcbFlags), v67 > v68) || v68 == 0xFF )
            {
              KeCheckAndApplyBamQos(CurrentPrcb, v4);
            }
          }
          v21 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v21->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v29 = *SchedulerAssist;
            do
            {
              v30 = v29;
              v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
            }
            while ( v30 != v29 );
            if ( (v29 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v21);
            }
          }
          _enable();
          v2 = *(_QWORD *)&v78.OldIrql;
          LOBYTE(CurrentIrql) = v79;
          goto LABEL_47;
        }
        v60 = *(_DWORD *)(v17 + 120) >> 1;
        v71.Next = (struct _SINGLE_LIST_ENTRY *)CurrentPrcb;
        if ( (v60 & 1) != 0 )
        {
          v61 = CurrentPrcb->CoreControlBlock;
          v62 = v61->ProcessorCount;
          Prcbs = (struct _SINGLE_LIST_ENTRY *)v61->Prcbs;
          if ( !v61->ProcessorCount )
          {
LABEL_133:
            CurrentPrcb = v73;
            goto LABEL_134;
          }
        }
        else
        {
          Prcbs = &v71;
          v62 = 1;
        }
        v64 = v74;
        v65 = 0LL;
        do
        {
          v66 = (_KPRCB *)Prcbs[v65].Next;
          v66->PriorityState[64].AllFields ^= (*(_BYTE *)(v64 + 516) ^ v66->PriorityState[64].AllFields) & 7;
          KiUpdateThreadQosGroupingSummaries(v66);
          v65 = (unsigned int)(v65 + 1);
        }
        while ( (unsigned int)v65 < v62 );
        v55 = v75[0];
        v54 = v77;
        goto LABEL_133;
      }
    }
    _BitScanReverse((unsigned int *)&v43, v43);
    LODWORD(v73) = 0;
    if ( v39 < v43 )
    {
      v39 = v43;
    }
    goto LABEL_108;
  }
  if ( (KeGetCurrentThread()->MiscFlags & 4) != 0 )
  {
    *(_DWORD *)(v4 + 116) |= 0x10000u;
  }
  else
  {
    KiClearSystemPriority(v4, 0LL);
  }
LABEL_47:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    PspThreadWorkOnBehalfLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  if ( v3 )
  {
    v23 = *(_QWORD *)(v3[68] + 672LL);
    if ( v23 )
    {
      v24 = *(_QWORD *)(v23 + 1248);
      if ( v24 )
      {
        if ( KeSetThreadChargeOnlySchedulingGroup((struct _KTHREAD *)v4, v24) )
        {
          _InterlockedOr((volatile signed __int32 *)(v4 + 1440), 0x1000000u);
        }
      }
    }
  }
  LODWORD(v73) = 0;
  LODWORD(v72) = 0;
  if ( EtwpPsProvRegHandle )
  {
    if ( (v31 = *(_QWORD *)(EtwpPsProvRegHandle + 32), *(_DWORD *)(v31 + 96))
      && (unsigned __int8)(*(_BYTE *)(v31 + 100) - 1) > 2u
      && (*(_QWORD *)(v31 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v31 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v31 + 120)
      || *(_WORD *)(EtwpPsProvRegHandle + 102)
      && (v32 = *(_QWORD *)(EtwpPsProvRegHandle + 40), *(_DWORD *)(v32 + 96))
      && (unsigned __int8)(*(_BYTE *)(v32 + 100) - 1) > 2u
      && (*(_QWORD *)(v32 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v32 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v32 + 120) )
    {
      if ( v2 )
      {
        v33 = *(_DWORD *)(v2 + 1296);
      }
      else
      {
        v33 = 0;
      }
      LODWORD(v72) = v33;
      UserData.Ptr = (ULONGLONG)&v72;
      *(_QWORD *)&UserData.Size = 4LL;
      if ( v3 )
      {
        v34 = *((_DWORD *)v3 + 324);
      }
      else
      {
        v34 = 0;
      }
      LODWORD(v73) = v34;
      v82 = 4LL;
      v81 = &v73;
      EtwWriteEx(EtwpPsProvRegHandle, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
  if ( v2 )
  {
    v25 = (volatile signed __int64 *)(v2 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v2 - 48, -1, 0x746E6F43u);
    }
    v26 = _InterlockedExchangeAdd64(v25, 0xFFFFFFFFFFFFFFFFuLL);
    v27 = v26 <= 1;
    BugCheckParameter4 = v26 - 1;
    if ( v27 )
    {
      if ( *(_QWORD *)(v2 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v2 - 24) ^ BYTE1(v25))],
          v2,
          3uLL,
          *(_QWORD *)(v2 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v2, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v2 - 48);
    }
  }
  return 0LL;
}
