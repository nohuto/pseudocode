/*
 * XREFs of ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x18059BF20
 * Callers:
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x18059BD14 (-FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBU.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x18059BD88 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 * Callees:
 *     <none>
 */

char __fastcall MapContainsSourceIndex(const struct MatchingWorkspaceMapping *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 i; // r9

  for ( i = 0LL; i < a2; ++i )
  {
    if ( *((_QWORD *)a1 + 3 * i) == a3 )
      return 1;
  }
  return 0;
}
