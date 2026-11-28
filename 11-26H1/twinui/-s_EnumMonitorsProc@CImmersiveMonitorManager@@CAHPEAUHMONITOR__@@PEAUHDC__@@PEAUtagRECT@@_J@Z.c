/*
 * XREFs of ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800B6ED0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180067F90 (DPA_EnumCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_EnumMonitorsProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  DPA_EnumCallback(*(HDPA *)(a4 + 232), (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_UpdateHMonitorCallback, a1);
  return 1LL;
}
