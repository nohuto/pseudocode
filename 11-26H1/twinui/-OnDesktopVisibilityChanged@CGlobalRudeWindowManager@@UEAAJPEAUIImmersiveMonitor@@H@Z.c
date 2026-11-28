/*
 * XREFs of ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1800C5E50
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnDesktopVisibilityChanged(
        CGlobalRudeWindowManager *this,
        struct IImmersiveMonitor *a2)
{
  char *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this - 120;
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v2, 10LL, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v3);
  }
  return result;
}
