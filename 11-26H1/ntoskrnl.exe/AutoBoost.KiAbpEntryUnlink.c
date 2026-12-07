/*
 * XREFs of ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpCrossThreadRelease@AutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     ?KiAbpPostReleaseEntry@AutoBoost@@YA?AT_AB_BOOST_BITMAP@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpPostReleaseUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpPostWaitUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpPreCleanupThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpPreWait@AutoBoost@@YAXPEAX@Z
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     FsRtlReleaseHeaderMutex
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiSwapThread
 *     ObpReleaseLookupContext
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlpHpReleaseQueuedLockExclusive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     RtlpInterlockedPushEntrySList
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpEntryUnlink(AutoBoost *this, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  char v8; // r14
  unsigned int *v9; // rsi
  unsigned int *v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // rax
  char v16; // al
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)this;
  v4 = *((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 32), 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v2 + 32));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v2 + 32));
  }
  if ( (*((_BYTE *)this + 33) & 4) != 0 )
  {
    v16 = *((_BYTE *)this + 32);
    if ( (v16 & 8) != 0 )
    {
      --*(_BYTE *)(v2 + 76);
      *((_BYTE *)this + 32) &= ~8u;
      v16 = *((_BYTE *)this + 32);
    }
    if ( (v16 & 0x10) != 0 )
    {
      *(_DWORD *)(v2 + 76) ^= ((unsigned __int16)*(_DWORD *)(v2 + 76) ^ (unsigned __int16)(((unsigned __int16)(*(_DWORD *)(v2 + 76) >> 8)
                                                                                          - 1) << 8)) & 0x7F00;
      *((_BYTE *)this + 32) &= ~0x10u;
    }
    v5 = 792LL;
    v6 = 56LL;
  }
  else
  {
    v5 = 793LL;
    v6 = 40LL;
  }
  RtlRbRemoveNode((PRTL_RB_TREE)(v6 + v2), (PRTL_BALANCED_NODE)((char *)this + 8));
  _InterlockedDecrement8((volatile signed __int8 *)(v5 + v4));
  v7 = *(_QWORD *)(v2 + 24);
  *((_BYTE *)this + 32) &= ~2u;
  *(_QWORD *)this = v7;
  _InterlockedAnd8((volatile signed __int8 *)this + 34, 0xFDu);
  if ( *(_QWORD *)(v2 + 40) || *(_QWORD *)(v2 + 56) )
  {
    v8 = 0;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v2 + 32), 0LL);
      v9 = 0LL;
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v2 + 32), retaddr);
      v9 = 0LL;
    }
    goto LABEL_33;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v2 + 32), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v2 + 32), retaddr);
  }
  if ( *((char *)this + 36) >= 0 )
  {
    v9 = (unsigned int *)((char *)&unk_140E165C0 + 64 * ((v7 >> 4) & 0x3FF));
  }
  else
  {
    v10 = *(unsigned int **)(*(_QWORD *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 544LL) + 88LL);
    v11 = (v7 >> 4) % *v10;
    v9 = &v10[4 * v11 + 2 + 2 * v11];
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)v9);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)v9);
  }
  v12 = *((_QWORD *)v9 + 2);
  v13 = *((_QWORD *)v9 + 1);
  v8 = 1;
  if ( (v12 & 1) != 0 )
  {
    if ( !v13 )
    {
      goto LABEL_33;
    }
    v13 ^= (unsigned __int64)(v9 + 2);
  }
  v14 = v12 & 1;
  if ( !v13 )
  {
    goto LABEL_33;
  }
  while ( v7 < *(_QWORD *)(v13 + 24) )
  {
    v15 = *(_QWORD *)v13;
    if ( !v14 || !v15 )
    {
LABEL_31:
      v13 = v15;
      goto LABEL_32;
    }
LABEL_28:
    v13 ^= v15;
LABEL_32:
    if ( !v13 )
    {
      goto LABEL_33;
    }
  }
  if ( v7 > *(_QWORD *)(v13 + 24) )
  {
    v15 = *(_QWORD *)(v13 + 8);
    if ( !v14 || !v15 )
    {
      goto LABEL_31;
    }
    goto LABEL_28;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 32), 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v13 + 32));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v13 + 32));
  }
  if ( *(_QWORD *)(v13 + 40) || *(_QWORD *)(v13 + 56) )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 32), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v13 + 32), retaddr);
    }
  }
  else
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(v9 + 2), (PRTL_BALANCED_NODE)v13);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 32), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v13 + 32), retaddr);
    }
    v8 = 0;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v9, retaddr);
    }
    ++dword_140E265DC;
    if ( LOWORD(stru_140E265C0.Alignment) >= (unsigned __int16)word_140E265D0 )
    {
      ++dword_140E265E0;
      guard_dispatch_icall_no_overrides(v13, &stru_140E265C0);
    }
    else
    {
      RtlpInterlockedPushEntrySList(&stru_140E265C0, (PSLIST_ENTRY)v13);
    }
  }
LABEL_33:
  if ( v8 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v9, retaddr);
    }
  }
}
