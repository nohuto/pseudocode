/*
 * XREFs of MiProtoFaultLog
 * Callers:
 *     MiCompleteProtoPteFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetSharedProtosAtDpc
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     ObpTraceObjectReferenceIfActive
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 *     PsGetIoPriorityThread
 */

void __fastcall MiProtoFaultLog(__int64 a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // r15
  _DWORD *v4; // rbx
  signed __int64 v5; // rsi
  char v6; // dl
  signed __int64 v7; // rax
  unsigned int v8; // edx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rbp
  unsigned int v14; // ebp
  __int64 v15; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  struct _KTHREAD *CurrentThread; // r14
  char v21; // r15
  _EX_RUNDOWN_REF *v22; // rbp
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // rax
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  unsigned __int8 CurrentIrql; // r12
  __int64 SharedProtosAtDpc; // rbp
  struct _KTHREAD *Count; // rax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)a1;
  v4 = *(_DWORD **)(a1 + 16);
  _m_prefetchw(v4 + 16);
  v5 = *((_QWORD *)v4 + 8);
  v6 = v5;
  if ( (v5 & 0xF) != 0 )
  {
    do
    {
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 8, v5 - 1, v5);
      if ( v5 == v7 )
      {
        break;
      }
      v5 = v7;
      v6 = v7;
    }
    while ( (v7 & 0xF) != 0 );
  }
  v8 = v6 & 0xF;
  v9 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v8 > 1 )
  {
    goto LABEL_4;
  }
  if ( v8 )
  {
    v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 - 48), 0xFuLL);
    if ( v25 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v5 & 0xFFFFFFFFFFFFFFF0uLL, 0x10uLL, v25 + 15);
    }
    _m_prefetchw(v4 + 16);
    v26 = *((_QWORD *)v4 + 8);
    while ( (v26 & 0xF) == 0 && v9 == (v26 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v27 = v26;
      v26 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 8, v26 + 15, v26);
      if ( v27 == v26 )
      {
        goto LABEL_4;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v9 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_4:
    ObpTraceObjectReferenceIfActive(v9 - 48, 1LL, 1666411853LL);
    if ( v9 )
    {
      goto LABEL_5;
    }
  }
  ExAcquireSpinLockSharedAtDpcLevel(v4 + 18);
  v5 = *((_QWORD *)v4 + 8);
  if ( (v5 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    ObfReferenceObjectWithTag((PVOID)(*((_QWORD *)v4 + 8) & 0xFFFFFFFFFFFFFFF0uLL), 'cSmM');
  }
  ExReleaseSpinLockSharedFromDpcLevel(v4 + 18);
LABEL_5:
  v10 = *(_QWORD *)(v1 + 8) | 0x8000000000000000uLL;
  v11 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( *v3 >= 0xFFFF800000000000uLL
    || (Process = KeGetCurrentThread()->ApcState.Process, (CycleTime = Process[1].CycleTime) == 0)
    || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v14 = -1;
  }
  else
  {
    v14 = *(_DWORD *)(CycleTime + 8);
  }
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_QWORD *)v15;
  v17 = *(_QWORD *)(v15 + 8);
  if ( (*(_DWORD *)(*(_QWORD *)v15 + 56LL) & 0x20) != 0 )
  {
    if ( v10 < v17 || v10 >= v17 + 8LL * *(unsigned int *)(v15 + 44) )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
      }
      SharedProtosAtDpc = MiGetSharedProtosAtDpc(v16, v14, v15);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v19 = ((unsigned __int64)*(unsigned int *)(v15 + 36) << 9)
          + (((v10 << 9) - (*(_QWORD *)(SharedProtosAtDpc + 72) << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
    else
    {
      v19 = ((unsigned __int64)*(unsigned int *)(v15 + 36) << 9) + (((v10 << 9) - (v17 << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
  }
  else
  {
    if ( v17 )
    {
      v18 = (__int64)(v10 - v17) >> 3 << 12;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = v18 + ((*(unsigned int *)(v15 + 36) | ((unsigned __int64)(*(_DWORD *)(v15 + 32) & 0xFFC0) << 26)) << 12);
  }
  CurrentThread = KeGetCurrentThread();
  v21 = (v4[14] & 0x20) != 0;
  v22 = PfSnReferenceProcessTrace((__int64)CurrentThread->ApcState.Process);
  if ( !v22 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x2000000) == 0 )
  {
    if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v22[42]);
      ExReleaseRundownProtection_0(v22 + 45);
      goto LABEL_13;
    }
    Count = (struct _KTHREAD *)v22[54].Count;
    if ( !Count || Count == CurrentThread && v22[55].Count == *(_QWORD *)&CurrentThread[1].CurrentRunTime )
    {
      PfSnLogPageFaultCommon((__int64)v22, (_QWORD *)v11, *(_QWORD *)(v11 + 24), v19, v21);
    }
  }
  ExReleaseRundownProtection_0(v22 + 45);
LABEL_13:
  _m_prefetchw(v4 + 16);
  v23 = *((_QWORD *)v4 + 8);
  do
  {
    if ( (v11 ^ v23) >= 0xF )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)v11, 'cSmM');
      return;
    }
    v24 = v23;
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 8, v23 + 1, v23);
  }
  while ( v24 != v23 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v11 - 48, 0xFFFFFFFFLL, 1666411853LL);
  }
}
