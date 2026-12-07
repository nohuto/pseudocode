/*
 * XREFs of CmpRemoveHiveFromNamespace
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpLinkHiveToMaster
 * Callees:
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbExclusive
 *     CmpLogHiveDestroyEvent
 *     CmpMarkKeyUnbacked
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcb
 *     HvLockHiveFlusherShared
 *     HvUnlockHiveFlusherShared
 */

void __fastcall CmpRemoveHiveFromNamespace(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  char *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9

  v3 = *(_QWORD *)(a2 + 72);
  v6 = *(char **)(v3 + 72);
  CmpLockHashEntryExclusiveByKcb(v3);
  CmpLockKcbExclusive((__int64)v6);
  CmpLockKcbExclusive(v3);
  HvLockHiveFlusherShared(*(_QWORD *)(v3 + 32), v7, v8, v9);
  CmpFreeKeyByCell(*(_QWORD *)(v3 + 32), *(_DWORD *)(v3 + 40), 1);
  CmpFlushNotifiesOnKeyBodyList(v3, 1LL, a3, 0);
  CmpMarkKeyUnbacked(v3, a3);
  CmpDiscardKcb(v3);
  CmpRemoveLayerLinkForDiscardedKcb(v3, a3);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    CmpLogHiveDestroyEvent(a1);
  }
  HvUnlockHiveFlusherShared(*(_QWORD *)(v3 + 32));
  CmpUnlockKcb((char *)v3);
  CmpUnlockKcb(v6);
  CmpUnlockHashEntryByKcb(v3);
}
