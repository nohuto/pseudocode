/*
 * XREFs of CmpCompleteUnloadKey
 * Callers:
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 * Callees:
 *     CmpCleanUpSubKeyInfo
 *     CmpCmdHiveClose
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDestroySecurityCache
 *     CmpDiscardKcb
 *     CmpDoFileSetSizeEx
 *     CmpDrainDelayDerefContext
 *     CmpFlushHive
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpMarkKeyUnbacked
 *     CmpRecordRMRecoveryMode
 *     CmpRemoveHiveFromNamespace
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmpSignalUnloadEventArrayForHive
 *     CmpTraceHiveUnloadStart
 *     CmpTraceHiveUnloadStop
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockRegistry
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     ExfUnblockPushLock
 *     HvHiveCleanup
 *     KeLeaveCriticalRegion
 *     UNLOCK_HIVE_LOAD
 *     ZwDeleteValueKey
 */

BOOLEAN __fastcall CmpCompleteUnloadKey(ULONG_PTR a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // rbx
  int v6; // ebp
  int v7; // ebp
  int v8; // ecx
  struct _KTHREAD *CurrentThread; // rax
  int v10; // eax
  int v11; // esi
  int v12; // edi
  struct _PRIVILEGE_SET *v13; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  signed __int32 v18[8]; // [rsp+0h] [rbp-68h] BYREF
  _OWORD v19[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v19[0] = 0LL;
  CmpInitializeDelayDerefContext(v19);
  v6 = *(_DWORD *)(v3 + 4120);
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4244), 1u) & 0x7F) + 4248) = 6;
  CmpRecordRMRecoveryMode(v3);
  *(_DWORD *)(v3 + 160) |= 0x40u;
  CmpTraceHiveUnloadStart((unsigned __int16 *)(v3 + 1848), (unsigned __int16 *)(v3 + 1864));
  CmpRemoveHiveFromNamespace(v3, a1, (__int64)v19);
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4244), 1u) & 0x7F) + 4248) = 8;
  v7 = v6 & 0x20;
  if ( v7 )
  {
    *(_DWORD *)(v3 + 4776) = 1;
    CmpDecrementAppHiveUnloadCount();
  }
  CmpFlushNotifiesOnKeyBodyList(a1, 1LL, (__int64)v19, 0);
  CmpMarkKeyUnbacked(a1, (__int64)v19);
  CmpDiscardKcb(a1);
  CmpRemoveLayerLinkForDiscardedKcb(a1, (__int64)v19);
  CmpCleanUpSubKeyInfo(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 72LL), 1);
  CmpDrainDelayDerefContext(v19, 0);
  CmpUnlockRegistry();
  v8 = *a3;
  *a3 &= ~2u;
  if ( (v8 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
    *a3 &= ~4u;
  }
  ZwDeleteValueKey(CmpHiveFileListHandle, (PUNICODE_STRING)(v3 + 1864));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  CmpUnJoinClassOfTrust(v3);
  KeLeaveCriticalRegion();
  if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
  {
    v16 = *(_QWORD *)(v3 + 1624);
    if ( *(_QWORD *)(v16 + 8) != v3 + 1624 || (v17 = *(_QWORD **)(v3 + 1632), *v17 != v3 + 1624) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
  }
  CmpVERemoveHiveFromSIDMappingTable(v3);
  CmpDestroySecurityCache(v3);
  v10 = CmpFlushHive(v3, 44);
  v11 = *(_DWORD *)(v3 + 280);
  v12 = 0;
  if ( v10 != -1073741811 )
  {
    v12 = v10;
  }
  HvHiveCleanup(v3);
  if ( v12 >= 0 && (*(_DWORD *)(v3 + 160) & 0x8000) == 0 )
  {
    v15 = (unsigned int)(v11 + 4096);
    if ( (__int64)(*(_QWORD *)(v3 + 1808) - v15) > 0x100000 )
    {
      CmpDoFileSetSizeEx(v3, 0, v15, 0);
    }
  }
  CmpCmdHiveClose(v3);
  v13 = *(struct _PRIVILEGE_SET **)(v3 + 4800);
  if ( v13 )
  {
    CmpVolumeContextDecrementRefCount(v13);
  }
  if ( v7 )
  {
    *(_DWORD *)(v3 + 4776) = 0;
    _InterlockedOr(v18, 0);
    if ( *(_QWORD *)(v3 + 4784) )
    {
      ExfUnblockPushLock(v3 + 4784, 0LL);
    }
  }
  CmpSignalUnloadEventArrayForHive(v3);
  return CmpTraceHiveUnloadStop(v12);
}
