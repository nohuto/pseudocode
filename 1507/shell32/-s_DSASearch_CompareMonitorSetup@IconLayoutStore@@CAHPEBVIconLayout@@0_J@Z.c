/*
 * XREFs of ?s_DSASearch_CompareMonitorSetup@IconLayoutStore@@CAHPEBVIconLayout@@0_J@Z @ 0x1804B3F40
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x1801372A0 (-MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z.c)
 */

_BOOL8 __fastcall IconLayoutStore::s_DSASearch_CompareMonitorSetup(HDSA *p1, HDSA *p2, LPARAM lParam)
{
  return (unsigned int)IconLayoutStore::MonitorSetupsEqual(p1, p2) != 0;
}
