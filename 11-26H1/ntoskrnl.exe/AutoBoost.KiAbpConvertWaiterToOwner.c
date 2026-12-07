/*
 * XREFs of ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 * Callers:
 *     ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     KeAbPreWakeupHandle
 *     KeWakeWaitChain
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpOwnerComputeCpuPriorityKey@AutoBoost@@YACPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpPropagateBoosts@AutoBoost@@YAXPEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpTryDecrementIoWaiterCounts@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KxReleaseSpinLock
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpConvertWaiterToOwner(
        AutoBoost *this,
        struct _KTHREAD *a2,
        struct AutoBoost::_AB_THREAD_ENTRY *a3)
{
  int v3; // r15d
  struct _KTHREAD *v4; // rbx
  int v6; // esi
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // rdx
  struct AutoBoost::_AB_BOOST_CONTEXT *v9; // r9
  __int64 v10; // rsi
  struct AutoBoost::_AB_THREAD_ENTRY *v11; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v12; // rdx
  char v13; // al
  __int64 v14; // rdx
  BOOLEAN v15; // r8
  int v16; // r8d
  __int64 v17; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  struct AutoBoost::_AB_BOOST_CONTEXT *v19; // rdx
  __int64 v20; // r8
  struct AutoBoost::_AB_BOOST_CONTEXT *v21; // r9
  _QWORD v22[3]; // [rsp+20h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-8h]
  int v24; // [rsp+3Ch] [rbp-4h]
  _QWORD *v25; // [rsp+88h] [rbp+48h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF

  v3 = (int)a3;
  v4 = a2;
  _m_prefetchw((char *)&a2->QuantumTarget + 2);
  if ( (_InterlockedOr8((volatile signed __int8 *)&a2->QuantumTarget + 2, 1u) & 2) != 0 )
  {
    v6 = 0;
    _InterlockedAnd8((volatile signed __int8 *)&a2->QuantumTarget + 2, 0xFEu);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)v4, (struct AutoBoost::_AB_THREAD_ENTRY *)a2);
    if ( (v4->QuantumTarget & 2) != 0 && (v4->QuantumTarget & 0x400) != 0 )
    {
      v10 = *(_QWORD *)&v4->Header.Lock;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)&v4->Header.Lock + 32LL));
      _InterlockedAdd16((volatile signed __int16 *)this + 396, 0xFFu);
      AutoBoost::KiAbpTryDecrementIoWaiterCounts((AutoBoost *)v10, (struct AutoBoost::_AB_HEAD_ENTRY *)v4, v11);
      RtlRbRemoveNode((PRTL_RB_TREE)(v10 + 56), (PRTL_BALANCED_NODE)&v4->Header.WaitListHead);
      BYTE1(v4->QuantumTarget) &= ~4u;
      v13 = AutoBoost::KiAbpOwnerComputeCpuPriorityKey((AutoBoost *)v4, v12);
      BYTE5(v4->QuantumTarget) = v13;
      v14 = *(_QWORD *)(v10 + 40);
      if ( (*(_BYTE *)(v10 + 48) & 1) != 0 && v14 )
      {
        v14 ^= v10 + 40;
      }
      v15 = 0;
      if ( v14 )
      {
        v16 = v13;
        while ( 1 )
        {
          if ( v16 - *(char *)(v14 + 29) >= 0 )
          {
            v17 = *(_QWORD *)(v14 + 8);
            if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
            {
              if ( !v17 )
              {
                goto LABEL_24;
              }
              v17 ^= v14;
            }
            if ( !v17 )
            {
LABEL_24:
              v15 = 1;
              break;
            }
          }
          else
          {
            v17 = *(_QWORD *)v14;
            if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
            {
              if ( !v17 )
              {
                goto LABEL_34;
              }
              v17 ^= v14;
            }
            if ( !v17 )
            {
LABEL_34:
              v15 = 0;
              break;
            }
          }
          v14 = v17;
        }
      }
      RtlRbInsertNodeEx(
        (PRTL_RB_TREE)(v10 + 40),
        (PRTL_BALANCED_NODE)v14,
        v15,
        (PRTL_BALANCED_NODE)&v4->Header.WaitListHead);
      KxReleaseSpinLock((PKSPIN_LOCK)(v10 + 32));
      v6 = 1;
    }
    _InterlockedAnd8((volatile signed __int8 *)&v4->QuantumTarget + 3, 0xFEu);
    if ( v6 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v22[0] = &v25;
      v25 = 0LL;
      v24 = 0;
      v22[1] = &v26;
      v26 = 0LL;
      v22[2] = &CurrentPrcb->AbSelfIoBoostsList;
      v23 = 6;
      AutoBoost::KiAbpProcessEntry((KSPIN_LOCK *)this, v4, (struct AutoBoost::_AB_THREAD_ENTRY *)v22, v9);
      AutoBoost::KiAbpPropagateBoosts((AutoBoost *)v22, v19, v20, v21);
      if ( v25 )
      {
        if ( !v3 )
        {
          KiProcessDeferredReadyList(CurrentPrcb, &v25, CurrentIrql);
          return;
        }
        KiReadyDeferredReadyList(CurrentPrcb, &v25);
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(CurrentIrql);
  }
}
