/*
 * XREFs of WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetMyUserLuid @ 0x140123AAC (WfpAleGetMyUserLuid.c)
 *     WfpAleProcessTokenReference @ 0x14017EC10 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400AEB54 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleInsertTokenInformationByUserTokenIdIfNeeded(__int64 a1)
{
  __int64 v2; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+40h] [rbp+20h] BYREF
  __int64 v5; // [rsp+48h] [rbp+28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+30h] BYREF

  v5 = 0LL;
  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 20);
  WfpUpdateHash((__int64)&v6, 8u, &v5);
  v5 = (v5 << gAleNumHashEntryBits) | 7;
  *(_QWORD *)(a1 + 120) = v5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
  v2 = WfpAlepLookupTokenInformationByUserTokenId((_DWORD *)(a1 + 20), (ULONG_PTR *)&v5, &v6);
  if ( (_DWORD)v2 == -1073741275 )
  {
    v2 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 104));
    if ( !v2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 28), 8u);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v4);
  if ( v2 )
    WfpReportError(v2, "WfpAleInsertTokenInformationByUserTokenIdIfNeeded");
  return v2;
}
