/*
 * XREFs of MiSegmentDereferenceWorker
 * Callers:
 *     MiIssueSegmentDereferenceWork
 * Callees:
 *     CcUnmapInactiveViews
 *     KeSetEvent
 *     MiComputeProportionalSystemCacheVaReduction
 *     MiContractPagingFiles
 *     MiDeleteCachedEntries
 *     MiDeleteControlAreaList
 *     MiDeleteZeroValueSegments
 *     MiDistributeSystemCacheVaReductions
 *     MiHandlePageFileSizeChanges
 *     MiProcessDeleteOnClose
 *     MiRemoveUnusedSegments
 */

LONG __fastcall MiSegmentDereferenceWorker(__int64 a1)
{
  ULONG_PTR *v1; // rdi
  int v3; // edx
  __int64 v4; // rdx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rax

  v1 = *(ULONG_PTR **)(a1 + 64);
  MiDeleteZeroValueSegments(a1);
  v3 = *(_DWORD *)(a1 + 56);
  if ( v3 )
  {
    v4 = (unsigned int)(v3 - 2);
    if ( !(_DWORD)v4 )
    {
      if ( *(_QWORD *)(a1 + 16) == 1LL )
      {
        MiHandlePageFileSizeChanges((__int64)v1, v4);
      }
      goto LABEL_5;
    }
    v6 = v4 - 1;
    if ( !v6 )
    {
LABEL_5:
      MiRemoveUnusedSegments(a1);
      return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          if ( v1 == &MiSystemPartition )
          {
            MiDistributeSystemCacheVaReductions();
          }
          v9 = MiComputeProportionalSystemCacheVaReduction((__int64)v1);
          if ( v9 )
          {
            CcUnmapInactiveViews(v1[32], v9, 1, 0LL);
          }
        }
      }
      else if ( *(_QWORD *)(a1 + 16) == 1LL )
      {
        MiContractPagingFiles((__int64)v1);
      }
    }
    else
    {
      MiProcessDeleteOnClose((__int64)v1, a1);
    }
  }
  else
  {
    do
    {
      MiDeleteCachedEntries(a1, 1);
      MiDeleteZeroValueSegments(a1);
    }
    while ( v1 != &MiSystemPartition && (ULONG_PTR *)v1[308] != v1 + 308 );
    MiProcessDeleteOnClose((__int64)v1, a1);
    MiDeleteControlAreaList((__int64)v1);
  }
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
