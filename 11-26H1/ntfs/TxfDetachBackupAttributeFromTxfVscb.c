/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb @ 0x140053304
 * Callers:
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14010BA1C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     TxfDecrementBackupAttributeDependencies @ 0x1400532BC (TxfDecrementBackupAttributeDependencies.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall TxfDetachBackupAttributeFromTxfVscb(__int64 a1)
{
  __int64 v2; // rbp
  __int64 *v3; // rbx
  struct _KEVENT **v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ExAcquireResourceExclusiveLite(
    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 528LL) + 64LL) + 136LL),
    1u);
  v2 = *(_QWORD *)(a1 + 112);
  v3 = *(__int64 **)(a1 + 120);
  TxfDecrementBackupAttributeDependencies(v2);
  v4 = (struct _KEVENT **)(a1 + 128);
  while ( *(_DWORD *)(*(_QWORD *)(v2 + 528) + 36LL) )
  {
    KeClearEvent(&Event);
    *v4 = &Event;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL), 1u);
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *v4 = 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
  if ( v3 )
  {
    if ( v3[6] )
    {
      LOBYTE(v5) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, v3[3], v5);
      CcUninitializeCacheMap((PFILE_OBJECT)v3, 0LL, 0LL);
      NtfsReleasePagingResourcePriv(v6, v3[3]);
    }
    ObDereferenceObjectDeferDelete(v3);
  }
}
