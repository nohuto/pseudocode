/*
 * XREFs of ?CcdGetDisplayPreferredMode@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_PREFERRED_MODE@@@Z @ 0x1801F0048
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800C9630 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

LONG __fastcall CcdGetDisplayPreferredMode(LUID a1, UINT32 a2, struct DISPLAYCONFIG_TARGET_PREFERRED_MODE *a3)
{
  if ( !a3 )
    return 87;
  memset_0(a3, 0, sizeof(struct DISPLAYCONFIG_TARGET_PREFERRED_MODE));
  a3->header.adapterId = a1;
  a3->header.id = a2;
  a3->header.size = 80;
  a3->header.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE;
  return DisplayConfigGetDeviceInfo(&a3->header);
}
