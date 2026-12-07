/*
 * XREFs of CmLockKeyForWrite
 * Callers:
 *     NtLockRegistryKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpCreateSiloKeyLockEntry
 *     CmpFreeSiloKeyLockEntry
 *     CmpGetContextForSiloNoRef
 *     CmpGlobalLockKeyForWrite
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPerformSiloKeyLockTrackerEnabledCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockSiloKeyLockTracker
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KsepCacheLock
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmLockKeyForWrite(__int64 a1)
{
  _EJOB *CurrentSilo; // rax
  struct _KTHREAD *ContextForSiloNoRef; // rdi
  struct _LIST_ENTRY **SiloKeyLockEntry; // rsi
  __int64 v5; // rbp
  int v6; // ebx
  struct _KLOCK_ENTRIES *v7; // r9
  struct _KTHREAD *CurrentThread; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  signed __int64 *v11; // rcx
  struct _LIST_ENTRY **p_Blink; // r14
  struct _LIST_ENTRY *i; // rax
  struct _LIST_ENTRY ***SListFaultAddress; // rax
  __int64 j; // rbx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  signed __int64 *v18; // rcx
  struct _LIST_ENTRY *v20; // [rsp+48h] [rbp+10h] BYREF

  v20 = 0LL;
  CurrentSilo = PsGetCurrentSilo();
  ContextForSiloNoRef = (struct _KTHREAD *)CmpGetContextForSiloNoRef(CurrentSilo);
  if ( ContextForSiloNoRef )
  {
    SiloKeyLockEntry = 0LL;
    CmpLockRegistry();
    v5 = *(_QWORD *)(a1 + 8);
    CmpLockKcbExclusive(v5);
    v6 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v6 < 0 )
    {
      goto LABEL_24;
    }
    if ( *(_QWORD *)(v5 + 32) == CmpMasterHive )
    {
      v6 = -1073741811;
      goto LABEL_24;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)ContextForSiloNoRef, 0LL, 0LL, v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ContextForSiloNoRef->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)ContextForSiloNoRef,
        0,
        v10,
        (struct _KLOCK_ENTRIES *)ContextForSiloNoRef);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)ContextForSiloNoRef);
    if ( v6 >= 0 )
    {
      p_Blink = &ContextForSiloNoRef->Header.WaitListHead.Blink;
      for ( i = ContextForSiloNoRef->Header.WaitListHead.Blink; i != (struct _LIST_ENTRY *)p_Blink; i = i->Flink )
      {
        if ( i[1].Flink == (struct _LIST_ENTRY *)v5 )
        {
          v6 = 0;
          goto LABEL_23;
        }
      }
      CmpUnlockSiloKeyLockTracker(v11);
      SiloKeyLockEntry = (struct _LIST_ENTRY **)CmpCreateSiloKeyLockEntry((volatile signed __int64 *)v5);
      if ( !SiloKeyLockEntry )
      {
        v6 = -1073741670;
        goto LABEL_24;
      }
      v6 = CmpGlobalLockKeyForWrite(v5, (__int64 *)&v20, v16, v17);
      if ( v6 < 0 )
      {
LABEL_24:
        CmpUnlockKcb((char *)v5);
        if ( SiloKeyLockEntry )
        {
          CmpFreeSiloKeyLockEntry((__int64)SiloKeyLockEntry);
        }
LABEL_32:
        CmpUnlockRegistry();
        return (unsigned int)v6;
      }
      SiloKeyLockEntry[3] = v20;
      KsepCacheLock(ContextForSiloNoRef);
      v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)ContextForSiloNoRef);
      if ( v6 >= 0 )
      {
        SListFaultAddress = (struct _LIST_ENTRY ***)ContextForSiloNoRef->SListFaultAddress;
        if ( *SListFaultAddress != p_Blink )
        {
          __fastfail(3u);
        }
        *SiloKeyLockEntry = (struct _LIST_ENTRY *)p_Blink;
        SiloKeyLockEntry[1] = (struct _LIST_ENTRY *)SListFaultAddress;
        *SListFaultAddress = SiloKeyLockEntry;
        ContextForSiloNoRef->SListFaultAddress = SiloKeyLockEntry;
        CmpUnlockSiloKeyLockTracker(v18);
        CmpUnlockKcb((char *)v5);
        for ( j = *(_QWORD *)(v5 + 72); *(_QWORD *)(j + 32) != CmpMasterHive; j = *(_QWORD *)(j + 72) )
        {
          CmpLockKcbExclusive(j);
          *(_WORD *)(j + 8) |= 0x100u;
          CmpUnlockKcb((char *)j);
        }
        v6 = 0;
        goto LABEL_32;
      }
    }
LABEL_23:
    CmpUnlockSiloKeyLockTracker((signed __int64 *)&ContextForSiloNoRef->Header.Lock);
    goto LABEL_24;
  }
  return (unsigned int)-1073741637;
}
