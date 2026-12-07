/*
 * XREFs of EQoSGetQoSProfileFlowHandle
 * Callers:
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSQueryPolicyQuotaHistory
 *     QimInspectBindEndpoint
 * Callees:
 *     EQoSDeleteQoSFlow
 *     EQoSpCreateQoSFlow
 *     EQoSpDereferenceFlowUnit
 *     EQoSpGetQoSFlowHandle
 *     EQoSpLookupQoSProfileFlow
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     WPP_SF_Iq
 *     WPP_SF_IqD
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v7; // rdi
  __int64 i; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 v10; // rdx
  __int64 QoSFlow; // rsi
  volatile signed __int32 *v13; // rax
  volatile signed __int32 **v14; // rcx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned int j; // r13d
  volatile signed __int32 *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // r8
  __int64 v27; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v29; // [rsp+A0h] [rbp+48h] BYREF

  v29 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v7 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  for ( i = *(_QWORD *)(a1 + 88); ; i = *(_QWORD *)i )
  {
    if ( i == a1 + 88 )
    {
      goto LABEL_17;
    }
    if ( v7 <= *(_QWORD *)(i + 24) )
    {
      break;
    }
  }
  if ( v7 >= *(_QWORD *)(i + 24) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(i + 16));
    if ( i )
    {
      if ( (*(_DWORD *)(i + 20) & 4) == 0 )
      {
        QoSFlowHandle = EQoSpGetQoSFlowHandle(i);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        QoSFlow = QoSFlowHandle;
LABEL_8:
        EQoSpDereferenceFlowUnit((PVOID)i, v10);
        return QoSFlow;
      }
    }
  }
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v17 = EQoSpLookupQoSProfileFlow(a1, v7, &v29);
  i = (__int64)v17;
  if ( v17 )
  {
    v21 = *((_DWORD *)v17 + 5);
    if ( (v21 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle(i);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_8;
    }
    *(_DWORD *)(i + 20) = v21 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xDu, v18, v7, a1);
    }
  }
  else
  {
    QoSFlow = 0LL;
    if ( a4 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return QoSFlow;
    }
    v19 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
    i = (__int64)v19;
    if ( !v19 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
      {
        WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xCu, v20, v7, a1);
      }
      return QoSFlow;
    }
    *v19 = 0LL;
    v19[1] = 0LL;
    v19[2] = 2LL;
    v19[4] = 0LL;
    v19[3] = v7;
    v13 = v29;
    v14 = (volatile signed __int32 **)*((_QWORD *)v29 + 1);
    if ( *v14 != v29 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = v29;
    *(_QWORD *)(i + 8) = v14;
    *v14 = (volatile signed __int32 *)i;
    *((_QWORD *)v13 + 1) = i;
  }
  *(_QWORD *)(i + 32) = -1LL;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  for ( j = 0; j < 2; ++j )
  {
    QoSFlow = EQoSpCreateQoSFlow((__int64)v15, v7, a1, 0LL);
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    v22 = *(_DWORD *)(i + 20);
    if ( (v22 & 2) == 0 )
    {
      if ( QoSFlow )
      {
        *(_QWORD *)(i + 32) = QoSFlow;
        EQoSReferenceQoSFlow(QoSFlow);
      }
      else
      {
        *(_QWORD *)(i + 32) = 0LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_10;
    }
    *(_DWORD *)(i + 20) = v22 & 0xFFFFFFFD;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( QoSFlow )
    {
      EQoSDeleteQoSFlow(QoSFlow, v23);
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      LODWORD(v27) = j;
      WPP_SF_IqD(WPP_GLOBAL_Control->Logger, v23, v24, v7, a1, v27);
    }
  }
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v25 = *(_DWORD *)(i + 20) & 0xFFFFFFFD;
  *(_QWORD *)(i + 32) = 0LL;
  *(_DWORD *)(i + 20) = v25 | 4;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  QoSFlow = -1LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xFu, v26, v7, a1);
  }
LABEL_10:
  if ( i )
  {
    goto LABEL_8;
  }
  return QoSFlow;
}
