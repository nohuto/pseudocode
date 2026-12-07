/*
 * XREFs of NvmeNamespaceCleanupSanitizeContext
 * Callers:
 *     NvmeNamespaceReinitializeMediaIoctl
 *     NvmeNamespaceReinitializeMediaRecoverWorker
 * Callees:
 *     NvmeControllerReclaimExtendedCommand
 */

void __fastcall NvmeNamespaceCleanupSanitizeContext(__int64 a1)
{
  _IO_WORKITEM *v2; // rcx
  __int64 v3; // rdx

  v2 = *(_IO_WORKITEM **)(a1 + 632);
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 616);
  if ( v3 )
  {
    NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), v3);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_BYTE *)(a1 + 642) = 0;
  *(_DWORD *)(a1 + 644) = 0;
}
