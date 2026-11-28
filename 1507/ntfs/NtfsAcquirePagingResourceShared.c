/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C0004830
 * Callers:
 *     NtfsAcquireScbForReadAhead @ 0x1C0004660 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00046B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0039064 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C009CE70 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsMdlReadA @ 0x1C009ED00 (NtfsMdlReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C009EFC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rcx

  v3 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  return ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 104), a3);
}
