/*
 * XREFs of NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1400346A0 (NtfsAcquireFileForModWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceSharedStarveExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // bl
  __int64 v4; // rdi
  BOOLEAN result; // al

  v3 = 0;
  v4 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v4 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = *(_QWORD *)(a2 + 184);
  }
  while ( (*(_DWORD *)(v4 + 16) & 0x200) == 0
       || a1
       && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
       || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 2160LL)) )
  {
    if ( v3 )
      return v3;
LABEL_6:
    result = ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v4 + 112), a3);
    v3 = result;
    if ( !result )
      return result;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
    v3 = 0;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 96) + 1432LL), Executive, 0, 0, 0LL);
    goto LABEL_6;
  }
  return v3;
}
