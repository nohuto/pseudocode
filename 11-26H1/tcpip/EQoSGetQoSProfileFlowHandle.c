/*
 * XREFs of EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0
 * Callers:
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1400DE5B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x140180A3C (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSPolicyFindUrlMatch @ 0x140185684 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1400B5270 (EQoSReferenceQoSFlow.c)
 *     EQoSpDereferenceFlowUnit @ 0x1400DE7E8 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpGetQoSFlowHandle @ 0x1400DE828 (EQoSpGetQoSFlowHandle.c)
 *     EQoSpLookupQoSProfileFlow @ 0x14012723C (EQoSpLookupQoSProfileFlow.c)
 *     EQoSDeleteQoSFlow @ 0x140184C04 (EQoSDeleteQoSFlow.c)
 *     EQoSpCreateQoSFlow @ 0x140185278 (EQoSpCreateQoSFlow.c)
 *     WPP_SF_Iq @ 0x140185554 (WPP_SF_Iq.c)
 *     WPP_SF_IqD @ 0x1401855B0 (WPP_SF_IqD.c)
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v7; // rdi
  volatile signed __int32 *i; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 QoSFlow; // rsi
  __int64 v12; // rax
  volatile signed __int32 **v13; // rcx
  PDEVICE_OBJECT v14; // rcx
  unsigned int j; // r13d
  __int64 v16; // rax
  __int64 v17; // r8
  volatile signed __int32 *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+48h] BYREF

  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v7 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  for ( i = *(volatile signed __int32 **)(a1 + 88); ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)(a1 + 88) )
      goto LABEL_17;
    if ( v7 <= *((_QWORD *)i + 3) )
      break;
  }
  if ( v7 >= *((_QWORD *)i + 3) )
  {
    _InterlockedIncrement(i + 4);
    if ( i )
    {
      if ( (i[5] & 4) == 0 )
      {
        QoSFlowHandle = EQoSpGetQoSFlowHandle(i);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        QoSFlow = QoSFlowHandle;
LABEL_8:
        EQoSpDereferenceFlowUnit((PVOID)i);
        return QoSFlow;
      }
    }
  }
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v16 = EQoSpLookupQoSProfileFlow(a1, v7, &v27);
  i = (volatile signed __int32 *)v16;
  if ( v16 )
  {
    v20 = *(_DWORD *)(v16 + 20);
    if ( (v20 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle(i);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_8;
    }
    *((_DWORD *)i + 5) = v20 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v17, v7, a1);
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
    v18 = (volatile signed __int32 *)ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
    i = v18;
    if ( !v18 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
      {
        WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v19, v7, a1);
      }
      return QoSFlow;
    }
    *(_QWORD *)v18 = 0LL;
    *((_QWORD *)v18 + 1) = 0LL;
    *((_QWORD *)v18 + 2) = 2LL;
    *((_QWORD *)v18 + 4) = 0LL;
    *((_QWORD *)v18 + 3) = v7;
    v12 = v27;
    v13 = *(volatile signed __int32 ***)(v27 + 8);
    if ( *v13 != (volatile signed __int32 *)v27 )
      __fastfail(3u);
    *(_QWORD *)i = v27;
    *((_QWORD *)i + 1) = v13;
    *v13 = i;
    *(_QWORD *)(v12 + 8) = i;
  }
  *((_QWORD *)i + 4) = -1LL;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  for ( j = 0; j < 2; ++j )
  {
    QoSFlow = EQoSpCreateQoSFlow(v14, v7, a1, 0LL);
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    v21 = *((_DWORD *)i + 5);
    if ( (v21 & 2) == 0 )
    {
      if ( QoSFlow )
      {
        *((_QWORD *)i + 4) = QoSFlow;
        EQoSReferenceQoSFlow(QoSFlow);
      }
      else
      {
        *((_QWORD *)i + 4) = 0LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_10;
    }
    *((_DWORD *)i + 5) = v21 & 0xFFFFFFFD;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( QoSFlow )
      EQoSDeleteQoSFlow(QoSFlow);
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
    {
      WPP_SF_IqD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v22,
        v23,
        v7,
        a1,
        j,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
  }
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v24 = i[5] & 0xFFFFFFFD;
  *((_QWORD *)i + 4) = 0LL;
  *((_DWORD *)i + 5) = v24 | 4;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  QoSFlow = -1LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
  {
    WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v25, v7, a1);
  }
LABEL_10:
  if ( i )
    goto LABEL_8;
  return QoSFlow;
}
