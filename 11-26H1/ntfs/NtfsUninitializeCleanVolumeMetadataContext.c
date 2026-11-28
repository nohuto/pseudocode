/*
 * XREFs of NtfsUninitializeCleanVolumeMetadataContext @ 0x1400DD114
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCleanVolumeMetadataContext(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD *)(a1 + 480);
  v2 = *(void **)(v1 + 96);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(v1 + 96) = 0LL;
  }
}
