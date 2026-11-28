/*
 * XREFs of ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x1801EFFE4
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800C9630 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800CA0D0 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800CB490 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800CD3A8 (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 *     ?_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800CF4A4 (-_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

LONG __fastcall CcdGetDisplayGdiViewName(LUID a1, UINT32 a2, struct DISPLAYCONFIG_SOURCE_DEVICE_NAME *a3)
{
  if ( !a3 )
    return 87;
  memset_0(a3, 0, sizeof(struct DISPLAYCONFIG_SOURCE_DEVICE_NAME));
  a3->header.adapterId = a1;
  a3->header.id = a2;
  a3->header.size = 84;
  a3->header.type = DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME;
  return DisplayConfigGetDeviceInfo(&a3->header);
}
