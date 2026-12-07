/*
 * XREFs of TriagepVerifyDump
 * Callers:
 *     TriageGetBugcheckData
 *     TriageGetDriverCount
 *     TriageGetLoaderEntry
 *     VfTriageSystem
 * Callees:
 *     TriagepGetPageSize
 */

char __fastcall TriagepVerifyDump(_DWORD *a1)
{
  int PageSize; // eax
  __int64 v3; // rdx

  if ( !a1 )
  {
    return 0;
  }
  if ( a1[1] == 1347245380 && *a1 == 1162297680 )
  {
    PageSize = TriagepGetPageSize(a1[12]);
    if ( PageSize != -1 )
    {
      TriageImagePageSize = PageSize;
      if ( *(_DWORD *)(v3 + 3992) == 4 && *(_DWORD *)(*(unsigned int *)(v3 + 8196) + v3 - 4) == 1145524820 )
      {
        return 1;
      }
    }
  }
  return 0;
}
