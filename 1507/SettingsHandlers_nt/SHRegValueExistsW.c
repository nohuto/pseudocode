/*
 * XREFs of SHRegValueExistsW @ 0x1801F7C38
 * Callers:
 *     ?get_IsSetByGroupPolicy@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B4090 (-get_IsSetByGroupPolicy@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CGlobalProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B4180 (-get_IsSetByGroupPolicy@CGlobalProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ @ 0x1800BF364 (-IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18016A360 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180189140 (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExistsW(HKEY a1, const WCHAR *a2)
{
  return RegQueryValueExW(a1, a2, 0LL, 0LL, 0LL, 0LL) == 0;
}
