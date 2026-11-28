/*
 * XREFs of ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077CD0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180079584 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800A54F8 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800A56D4 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     CWindowPropStore_CreateInstance @ 0x1800D4CB0 (CWindowPropStore_CreateInstance.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4DB0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800D53B0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1800EEA84 (--1CImageData@@EEAA@XZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1802044EC (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x18027CBB0 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x1802986F0 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18029C630 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804213D0 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_tagpropertykey>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
