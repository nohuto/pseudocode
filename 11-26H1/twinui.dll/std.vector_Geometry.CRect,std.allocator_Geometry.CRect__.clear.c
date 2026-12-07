/*
 * XREFs of ?clear@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Geometry::CRect>::clear(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 != a1[1] )
  {
    a1[1] = result;
  }
  return result;
}
