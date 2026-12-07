/*
 * XREFs of ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 * Callers:
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 * Callees:
 *     <none>
 */

char __fastcall InputTraceLogging::Enabled(int a1, unsigned __int8 a2)
{
  unsigned int v2; // eax
  char v3; // dl

  v2 = a2;
  v3 = 0;
  if ( v2 < dword_1403B0AC0
    && (!a1 || (a1 & (unsigned __int64)qword_1403B0AD0) != 0 && (qword_1403B0AD8 & a1) == qword_1403B0AD8) )
  {
    return 1;
  }
  return v3;
}
