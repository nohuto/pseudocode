/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180170EE8
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXAEBUCRect@Geometry@@@Z @ 0x180175164 (-push_back@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@QEAAXAEBUCRect@Ge.c)
 */

__int64 wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    std::vector<Geometry::CRect>::push_back();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
