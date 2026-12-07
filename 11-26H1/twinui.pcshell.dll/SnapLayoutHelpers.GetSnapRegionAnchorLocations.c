/*
 * XREFs of ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 * Callers:
 *     ??$AdjustRegionsForInitialSnapPosition@V?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?DetermineCurrentSnapState@HotkeyHandler@@AEBA?AW4SnapAction@1@PEAUISnappedWindow@@@Z
 *     ?evaluate@_tip_SnapLauncherTest@@QEAAXXZ
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 *     ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 *     ?IsWindowVerticallySnapped@HotkeyHandler@@AEBA_NPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::GetSnapRegionAnchorLocations(_DWORD *a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // r9d

  v3 = 2 * a3;
  v4 = a3 + a1[1] - a2[1] <= (unsigned int)(2 * a3);
  if ( a3 + a1[3] - a2[3] <= (unsigned int)(2 * a3) )
  {
    v4 |= 4u;
  }
  if ( a3 + *a1 - *a2 <= v3 )
  {
    v4 |= 2u;
  }
  if ( a3 + a1[2] - a2[2] <= v3 )
  {
    v4 |= 8u;
  }
  return v4;
}
