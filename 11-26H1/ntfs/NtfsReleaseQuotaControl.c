/*
 * XREFs of NtfsReleaseQuotaControl @ 0x14023351C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140233484 (NtfsReleaseQuotaControlIfOwned.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsReleaseQuotaControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  PVOID *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = (PVOID *)a2;
  v2 = *(_QWORD *)(a1 + 104);
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
  v3 = *(_QWORD *)(v2 + 136);
  if ( *(_WORD *)v3 == 1794 )
    v4 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v4 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v4);
  NtfsDereferenceQuotaControlBlock(v2, &v5, 0);
}
