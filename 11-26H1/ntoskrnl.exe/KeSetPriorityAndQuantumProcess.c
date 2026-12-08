/*
 * XREFs of KeSetPriorityAndQuantumProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspSetProcessPriorityByClass
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 * Callees:
 *     EtwTracePriority
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessWriteBuffers
 *     KeSetQuantumProcess
 *     KeYieldProcessorEx
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetForegroundBoost
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeSetPriorityAndQuantumProcess(__int64 a1, unsigned int a2, char a3, int a4, int a5)
{
  __int64 result; // rax
  int v9; // r14d
  __int64 CurrentIrql; // rax
  char v11; // si
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  int v14; // r13d
  char v15; // r12
  int v16; // eax
  int v17; // r12d
  int v18; // esi
  char v19; // al
  char v20; // r14
  unsigned __int64 updated; // rax
  struct _KPRCB *v22; // rcx
  unsigned __int64 v23; // r14
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v25; // rcx
  int v26; // ecx
  volatile signed __int32 *v27; // rcx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  int v30; // r14d
  unsigned int v31; // r8d
  int v32; // esi
  unsigned int v33; // edx
  char v34; // al
  unsigned __int64 v35; // rax
  struct _KPRCB *v36; // rcx
  unsigned __int64 v37; // r14
  signed __int32 *v38; // r8
  unsigned __int64 v39; // rcx
  volatile signed __int32 *v40; // rcx
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  unsigned int v43; // [rsp+30h] [rbp-50h] BYREF
  int v44; // [rsp+34h] [rbp-4Ch] BYREF
  int v45; // [rsp+38h] [rbp-48h]
  int v46; // [rsp+3Ch] [rbp-44h]
  unsigned int v47; // [rsp+40h] [rbp-40h]
  unsigned int v48; // [rsp+44h] [rbp-3Ch]
  struct _SINGLE_LIST_ENTRY v49; // [rsp+48h] [rbp-38h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+50h] [rbp-30h]
  _KTHREAD *CurrentThread; // [rsp+58h] [rbp-28h]
  _QWORD *v52; // [rsp+60h] [rbp-20h]
  PEX_SPIN_LOCK SpinLock; // [rsp+68h] [rbp-18h]
  __int64 v54; // [rsp+70h] [rbp-10h]
  char v55; // [rsp+C0h] [rbp+40h]
  char v56; // [rsp+C8h] [rbp+48h]

  result = (unsigned int)*(char *)(a1 + 144);
  if ( (_DWORD)result != a2 || a4 != a5 )
  {
    if ( (_UNKNOWN *)a1 == &unk_140FCAF40 )
    {
      return result;
    }
    v49.Next = 0LL;
    v9 = 1;
    v45 = DWORD1(PerfGlobalGroupMask[0]);
    if ( a2 )
    {
      v9 = a2;
    }
    CurrentIrql = KeGetCurrentIrql();
    v54 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = CurrentPrcb->CurrentThread;
    SpinLock = (PEX_SPIN_LOCK)(a1 + 64);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    v11 = a3;
    if ( a3 )
    {
      *(_BYTE *)(a1 + 145) = a3;
    }
    if ( a5 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 0xDu);
    }
    else if ( a4 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 0xDu);
    }
    v55 = *(_BYTE *)(a1 + 144);
    v48 = v55;
    *(_BYTE *)(a1 + 144) = v9;
    KeFlushProcessWriteBuffers(1);
    v12 = (_QWORD *)(a1 + 48);
    v13 = *(_QWORD **)(a1 + 48);
    v52 = v12;
    if ( v13 == v12 )
    {
LABEL_52:
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
      KiProcessDeferredReadyList(CurrentPrcb, &v49, v54);
      return v48;
    }
    v45 &= 0x2000u;
    v14 = 0;
    v15 = 0;
    v44 = 0;
    v46 = 0;
    v56 = 0;
    v47 = v9 - v48;
    if ( v9 < 16 )
    {
      while ( 1 )
      {
        if ( v11 )
        {
          *((_BYTE *)v13 - 109) = v11;
        }
        v43 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v13 - 174, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v43);
          }
          while ( *(v13 - 87) );
        }
        if ( a5 )
        {
          KiSetForegroundBoost((__int64)(v13 - 95));
        }
        else if ( a4 )
        {
          KiClearForegroundBoost((__int64)(v13 - 95));
        }
        v16 = *((char *)v13 - 197);
        if ( *((char *)v13 - 197) <= v55 || (char)v16 < 16 )
        {
          break;
        }
        *(v13 - 87) = 0LL;
LABEL_51:
        v13 = (_QWORD *)*v13;
        if ( v13 == v52 )
        {
          goto LABEL_52;
        }
      }
      v17 = *((char *)v13 - 197);
      v18 = v16 + v47;
      if ( (int)(v16 + v47) >= 16 )
      {
        v18 = 15;
        v43 = 15;
      }
      else
      {
        if ( v18 <= 0 )
        {
          v18 = 1;
        }
        v43 = v18;
      }
      v19 = *((_BYTE *)v13 - 115);
      if ( v19 )
      {
        if ( v55 < 16 )
        {
          v20 = 0;
          goto LABEL_48;
        }
        if ( v19 <= 0 )
        {
          v18 = 1;
          v43 = 1;
        }
        else
        {
          v18 = 15;
          v43 = 15;
        }
      }
      if ( v13 - 95 != (_QWORD *)CurrentThread || CurrentPrcb->NestingLevel )
      {
        v23 = *(v13 - 86);
      }
      else
      {
        _disable();
        updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)(v13 - 95), 0LL);
        v22 = KeGetCurrentPrcb();
        v23 = updated;
        SchedulerAssist = (signed __int32 *)v22->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v28 = *SchedulerAssist;
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
          }
          while ( v29 != v28 );
          if ( (v28 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v22);
          }
        }
        _enable();
      }
      v25 = v23 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)(v13 - 95));
      if ( (*(_DWORD *)(v13 - 80) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)v13 - 160, 5u);
      }
      v20 = 0;
      *(v13 - 91) = v25;
      if ( v18 != v17 )
      {
        KiSetBasePriorityAndClearDecrement((__int64)(v13 - 95), &v43);
        v20 = 1;
      }
      v26 = KiComputeThreadPriority((struct _KTHREAD *)(v13 - 95), 0, 0);
      v44 = v26;
      if ( v26 != *((char *)v13 - 565) )
      {
        v46 = *((char *)v13 - 565);
        v56 = KiSetPriorityThread((unsigned __int64)(v13 - 95), &v49, v26);
        v44 = *((char *)v13 - 565);
      }
      if ( v20 )
      {
        v27 = (volatile signed __int32 *)*(v13 - 66);
        if ( v27 )
        {
          if ( (*(_BYTE *)v27 & 0x7F) == 0x15 )
          {
            KiPriQueueThreadPriorityChanged(v27, (__int64)(v13 - 95));
            goto LABEL_49;
          }
        }
      }
LABEL_48:
      *(v13 - 87) = 0LL;
LABEL_49:
      if ( v45 )
      {
        if ( v56 )
        {
          v56 = 0;
          EtwTracePriority((__int64)(v13 - 95), 0x530u, v46, v44, 0LL);
        }
        if ( v20 && v17 != v18 )
        {
          EtwTracePriority((__int64)(v13 - 95), 0x531u, v17, v18, &v43);
        }
      }
      v11 = a3;
      goto LABEL_51;
    }
    v30 = 0;
    while ( 1 )
    {
      if ( v11 )
      {
        *((_BYTE *)v13 - 109) = v11;
      }
      v44 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v13 - 174, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v44);
        }
        while ( *(v13 - 87) );
      }
      v31 = 16;
      v32 = v47 + *((char *)v13 - 197);
      v33 = 31;
      if ( v32 < 16 )
      {
        v32 = 16;
        v43 = 16;
      }
      else
      {
        if ( v32 > 31 )
        {
          v32 = 31;
        }
        v43 = v32;
      }
      if ( a5 )
      {
        KiSetForegroundBoost((__int64)(v13 - 95));
        v33 = 31;
        v31 = 16;
      }
      else if ( a4 )
      {
        KiClearForegroundBoost((__int64)(v13 - 95));
      }
      v34 = *((_BYTE *)v13 - 115);
      if ( v34 )
      {
        if ( v55 >= (char)v31 )
        {
          goto LABEL_92;
        }
        if ( v34 <= 0 )
        {
          v32 = v31;
          v43 = v31;
        }
        else
        {
          v32 = v33;
          v43 = v33;
        }
      }
      v14 = *((char *)v13 - 197);
      if ( v13 - 95 != (_QWORD *)CurrentThread || CurrentPrcb->NestingLevel )
      {
        v37 = *(v13 - 86);
      }
      else
      {
        _disable();
        v35 = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)(v13 - 95), 0LL);
        v36 = KeGetCurrentPrcb();
        v37 = v35;
        v38 = (signed __int32 *)v36->SchedulerAssist;
        if ( v38 )
        {
          _m_prefetchw(v38);
          v41 = *v38;
          do
          {
            v42 = v41;
            v41 = _InterlockedCompareExchange(v38, v41 & 0xFFDFFFFF, v41);
          }
          while ( v42 != v41 );
          if ( (v41 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v36);
          }
        }
        _enable();
      }
      v39 = v37 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)(v13 - 95));
      if ( (*(_DWORD *)(v13 - 80) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)v13 - 160, 5u);
      }
      *(v13 - 91) = v39;
      KiSetBasePriorityAndClearDecrement((__int64)(v13 - 95), &v43);
      v44 = KiComputeThreadPriority((struct _KTHREAD *)(v13 - 95), 0, 0);
      v46 = *((char *)v13 - 565);
      v15 = 1;
      if ( KiSetPriorityThread((unsigned __int64)(v13 - 95), &v49, v44) )
      {
        v44 = *((char *)v13 - 565);
        v56 = 1;
      }
      v40 = (volatile signed __int32 *)*(v13 - 66);
      if ( v40 && (*(_BYTE *)v40 & 0x7F) == 0x15 )
      {
        KiPriQueueThreadPriorityChanged(v40, (__int64)(v13 - 95));
        v30 = v44;
        goto LABEL_93;
      }
      v30 = v44;
LABEL_92:
      *(v13 - 87) = 0LL;
LABEL_93:
      if ( v45 )
      {
        if ( v56 )
        {
          v56 = 0;
          EtwTracePriority((__int64)(v13 - 95), 0x530u, v46, v30, 0LL);
        }
        if ( v15 )
        {
          v15 = 0;
          if ( v14 != v32 )
          {
            EtwTracePriority((__int64)(v13 - 95), 0x531u, v14, v32, &v43);
          }
        }
      }
      v13 = (_QWORD *)*v13;
      v11 = a3;
      if ( v13 == v52 )
      {
        goto LABEL_52;
      }
    }
  }
  if ( a3 )
  {
    KeSetQuantumProcess(a1, a3);
  }
  return a2;
}
