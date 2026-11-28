/*
 * XREFs of ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802D4900
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::MonitorAdded(CGlobalRudeWindowManager *this, struct IImmersiveMonitor *a2)
{
  char *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this - 104;
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v2, 5LL, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x163,
                           (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v3);
  }
  return result;
}
