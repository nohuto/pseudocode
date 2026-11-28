/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1803A606C
 * Callers:
 *     ??1CRegKey@ATL@@QEAA@XZ @ 0x1803A5DEC (--1CRegKey@ATL@@QEAA@XZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1803A6154 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1803A70E4 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A790C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1803A819C (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1803A90B8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A977C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A9D40 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1803AA32C (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1803AA92C (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1803AB1A8 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1803AC1AC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x1803AD478 (-IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ.c)
 *     ScreenTint::IsColorFilteringActive @ 0x1803AD56C (ScreenTint--IsColorFilteringActive.c)
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x1803AD654 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1803AE344 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1803AEC68 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(HKEY *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *this;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *this = 0LL;
  }
  return result;
}
