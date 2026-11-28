/*
 * XREFs of ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x18059BD14
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18001114C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x18059BF20 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindClosestMatchingMonitor(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r11
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 i; // r8
  unsigned __int64 v11; // r8

  v5 = *((_QWORD *)a2 + 5);
  v6 = a4;
  if ( a4 >= v5 || MapContainsSourceIndex(a3, a4, a4) )
  {
    v9 = 0xFFFFLL;
    for ( i = 0LL; i < v5; i = v11 + 1 )
    {
      if ( !MapContainsSourceIndex(a3, v6, i) )
      {
        v9 = v11;
        break;
      }
    }
  }
  else
  {
    v9 = v8;
  }
  *a5 = v9;
  return 0LL;
}
