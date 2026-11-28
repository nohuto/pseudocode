/*
 * XREFs of NtfsCleanupAlignedMdlContext @ 0x14001BABC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupAlignedMdlContext(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  void *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      if ( (*(_BYTE *)(v3 + 10) & 1) != 0 )
      {
        *(_QWORD *)(v3 + 32) = v1[1];
        MmUnmapLockedPages(*(PVOID *)(*v1 + 24LL), (PMDL)*v1);
      }
      IoFreeMdl((PMDL)*v1);
      *v1 = 0LL;
    }
    v4 = (void *)v1[1];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      v1[1] = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v1);
    *a1 = 0LL;
  }
}
