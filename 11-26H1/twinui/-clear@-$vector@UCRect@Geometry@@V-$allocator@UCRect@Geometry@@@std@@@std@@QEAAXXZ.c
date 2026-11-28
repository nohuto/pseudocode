/*
 * XREFs of ?clear@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ @ 0x180175010
 * Callers:
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x180025790 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Geometry::CRect>::clear(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 != a1[1] )
    a1[1] = result;
  return result;
}
