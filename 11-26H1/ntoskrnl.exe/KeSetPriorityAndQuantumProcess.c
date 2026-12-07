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
  __int64 v16; // rdx
  int v17; // eax
  int v18; // r12d
  int v19; // esi
  char v20; // al
  char v21; // r14
  unsigned __int64 updated; // rax
  struct _KPRCB *v23; // rcx
  unsigned __int64 v24; // r14
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v26; // rcx
  unsigned int v27; // ecx
  volatile signed __int32 *v28; // rcx
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  int v31; // r14d
  unsigned int v32; // r8d
  int v33; // esi
  unsigned int v34; // edx
  char v35; // al
  unsigned __int64 v36; // rax
  struct _KPRCB *v37; // rcx
  unsigned __int64 v38; // r14
  signed __int32 *v39; // r8
  unsigned __int64 v40; // rcx
  volatile signed __int32 *v41; // rcx
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  unsigned int v44; // [rsp+30h] [rbp-50h] BYREF
  int v45; // [rsp+34h] [rbp-4Ch] BYREF
  int v46; // [rsp+38h] [rbp-48h]
  int v47; // [rsp+3Ch] [rbp-44h]
  unsigned int v48; // [rsp+40h] [rbp-40h]
  unsigned int v49; // [rsp+44h] [rbp-3Ch]
  struct _SINGLE_LIST_ENTRY v50; // [rsp+48h] [rbp-38h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+50h] [rbp-30h]
  _KTHREAD *CurrentThread; // [rsp+58h] [rbp-28h]
  _QWORD *v53; // [rsp+60h] [rbp-20h]
  PEX_SPIN_LOCK SpinLock; // [rsp+68h] [rbp-18h]
  __int64 v55; // [rsp+70h] [rbp-10h]
  char v56; // [rsp+C0h] [rbp+40h]
  char v57; // [rsp+C8h] [rbp+48h]

  result = (unsigned int)*(char *)(a1 + 144);
  if ( (_DWORD)result != a2 || a4 != a5 )
  {
    if ( (_UNKNOWN *)a1 == &unk_140FCAF40 )
    {
      return result;
    }
    v50.Next = 0LL;
    v9 = 1;
    v46 = DWORD1(PerfGlobalGroupMask[0]);
    if ( a2 )
    {
      v9 = a2;
    }
    CurrentIrql = KeGetCurrentIrql();
    v55 = CurrentIrql;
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
    v56 = *(_BYTE *)(a1 + 144);
    v49 = v56;
    *(_BYTE *)(a1 + 144) = v9;
    KeFlushProcessWriteBuffers(1);
    v12 = (_QWORD *)(a1 + 48);
    v13 = *(_QWORD **)(a1 + 48);
    v53 = v12;
    if ( v13 == v12 )
    {
LABEL_52:
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
      KiProcessDeferredReadyList(CurrentPrcb, &v50, v55);
      return v49;
    }
    v46 &= 0x2000u;
    v14 = 0;
    v15 = 0;
    v45 = 0;
    v47 = 0;
    v16 = v9 - v49;
    v57 = 0;
    v48 = v9 - v49;
    if ( v9 < 16 )
    {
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
            KeYieldProcessorEx(&v44);
          }
          while ( *(v13 - 87) );
        }
        if ( a5 )
        {
          KiSetForegroundBoost((__int64)(v13 - 95));
        }
        else if ( a4 )
        {
          KiClearForegroundBoost((__int64)(v13 - 95), v16);
        }
        v17 = *((char *)v13 - 197);
        if ( *((char *)v13 - 197) <= v56 || (char)v17 < 16 )
        {
          break;
        }
        *(v13 - 87) = 0LL;
LABEL_51:
        v13 = (_QWORD *)*v13;
        if ( v13 == v53 )
        {
          goto LABEL_52;
        }
      }
      v18 = *((char *)v13 - 197);
      v19 = v17 + v48;
      v16 = 1LL;
      if ( (int)(v17 + v48) >= 16 )
      {
        v19 = 15;
        v44 = 15;
      }
      else
      {
        if ( v19 <= 0 )
        {
          v19 = 1;
        }
        v44 = v19;
      }
      v20 = *((_BYTE *)v13 - 115);
      if ( v20 )
      {
        if ( v56 < 16 )
        {
          v21 = 0;
          goto LABEL_48;
        }
        if ( v20 <= 0 )
        {
          v19 = 1;
          v44 = 1;
        }
        else
        {
          v19 = 15;
          v44 = 15;
        }
      }
      if ( v13 - 95 != (_QWORD *)CurrentThread || CurrentPrcb->NestingLevel )
      {
        v24 = *(v13 - 86);
      }
      else
      {
        _disable();
        updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)(v13 - 95), 0LL);
        v23 = KeGetCurrentPrcb();
        v24 = updated;
        SchedulerAssist = (signed __int32 *)v23->SchedulerAssist;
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
            KiRemoveSystemWorkPriorityKick((__int64)v23);
          }
        }
        _enable();
      }
      v26 = v24 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)(v13 - 95));
      if ( (*(_DWORD *)(v13 - 80) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)v13 - 160, 5u);
      }
      v21 = 0;
      *(v13 - 91) = v26;
      if ( v19 != v18 )
      {
        KiSetBasePriorityAndClearDecrement((__int64)(v13 - 95), &v44);
        v21 = 1;
      }
      v27 = KiComputeThreadPriority((struct _KTHREAD *)(v13 - 95), 0, 0);
      v45 = v27;
      if ( v27 != *((char *)v13 - 565) )
      {
        v47 = *((char *)v13 - 565);
        v57 = KiSetPriorityThread((unsigned __int64)(v13 - 95), &v50, (unsigned __int64 *)v27);
        v45 = *((char *)v13 - 565);
      }
      if ( v21 )
      {
        v28 = (volatile signed __int32 *)*(v13 - 66);
        if ( v28 )
        {
          LOBYTE(v16) = *(_BYTE *)v28 & 0x7F;
          if ( (_BYTE)v16 == 21 )
          {
            KiPriQueueThreadPriorityChanged(v28, (__int64)(v13 - 95));
            goto LABEL_49;
          }
        }
      }
LABEL_48:
      *(v13 - 87) = 0LL;
LABEL_49:
      if ( v46 )
      {
        if ( v57 )
        {
          v57 = 0;
          EtwTracePriority((__int64)(v13 - 95), 0x530u, v47, v45, 0LL);
        }
        if ( v21 && v18 != v19 )
        {
          EtwTracePriority((__int64)(v13 - 95), 0x531u, v18, v19, &v44);
        }
      }
      v11 = a3;
      goto LABEL_51;
    }
    v31 = 0;
    while ( 1 )
    {
      if ( v11 )
      {
        *((_BYTE *)v13 - 109) = v11;
      }
      v45 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v13 - 174, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v45);
        }
        while ( *(v13 - 87) );
      }
      v32 = 16;
      v33 = v48 + *((char *)v13 - 197);
      v34 = 31;
      if ( v33 < 16 )
      {
        v33 = 16;
        v44 = 16;
      }
      else
      {
        if ( v33 > 31 )
        {
          v33 = 31;
        }
        v44 = v33;
      }
      if ( a5 )
      {
        KiSetForegroundBoost((__int64)(v13 - 95));
        v34 = 31;
        v32 = 16;
      }
      else if ( a4 )
      {
        KiClearForegroundBoost((__int64)(v13 - 95), 31LL);
      }
      v35 = *((_BYTE *)v13 - 115);
      if ( v35 )
      {
        if ( v56 >= (char)v32 )
        {
          goto LABEL_92;
        }
        if ( v35 <= 0 )
        {
          v33 = v32;
          v44 = v32;
        }
        else
        {
          v33 = v34;
          v44 = v34;
        }
      }
      v14 = *((char *)v13 - 197);
      if ( v13 - 95 != (_QWORD *)CurrentThread || CurrentPrcb->NestingLevel )
      {
        v38 = *(v13 - 86);
      }
      else
      {
        _disable();
        v36 = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)(v13 - 95), 0LL);
        v37 = KeGetCurrentPrcb();
        v38 = v36;
        v39 = (signed __int32 *)v37->SchedulerAssist;
        if ( v39 )
        {
          _m_prefetchw(v39);
          v42 = *v39;
          do
          {
            v43 = v42;
            v42 = _InterlockedCompareExchange(v39, v42 & 0xFFDFFFFF, v42);
          }
          while ( v43 != v42 );
          if ( (v42 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v37);
          }
        }
        _enable();
      }
      v40 = v38 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)(v13 - 95));
      if ( (*(_DWORD *)(v13 - 80) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)v13 - 160, 5u);
      }
      *(v13 - 91) = v40;
      KiSetBasePriorityAndClearDecrement((__int64)(v13 - 95), &v44);
      v45 = KiComputeThreadPriority((struct _KTHREAD *)(v13 - 95), 0, 0);
      v47 = *((char *)v13 - 565);
      v15 = 1;
      if ( KiSetPriorityThread((unsigned __int64)(v13 - 95), &v50, (unsigned __int64 *)(unsigned int)v45) )
      {
        v45 = *((char *)v13 - 565);
        v57 = 1;
      }
      v41 = (volatile signed __int32 *)*(v13 - 66);
      if ( v41 && (*(_BYTE *)v41 & 0x7F) == 0x15 )
      {
        KiPriQueueThreadPriorityChanged(v41, (__int64)(v13 - 95));
        v31 = v45;
        goto LABEL_93;
      }
      v31 = v45;
LABEL_92:
      *(v13 - 87) = 0LL;
LABEL_93:
      if ( v46 )
      {
        if ( v57 )
        {
          v57 = 0;
          EtwTracePriority((__int64)(v13 - 95), 0x530u, v47, v31, 0LL);
        }
        if ( v15 )
        {
          v15 = 0;
          if ( v14 != v33 )
          {
            EtwTracePriority((__int64)(v13 - 95), 0x531u, v14, v33, &v44);
          }
        }
      }
      v13 = (_QWORD *)*v13;
      v11 = a3;
      if ( v13 == v53 )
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
