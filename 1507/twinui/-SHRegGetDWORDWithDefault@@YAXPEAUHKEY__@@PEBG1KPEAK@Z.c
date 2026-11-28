/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18053B898
 * Callers:
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::operator() @ 0x1804B0154 (_lambda_d546097c6878b8b67deeeab67c3549e1_--operator().c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B4DE0 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1804B4FF4 (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     _lambda_711e9f439a4a75241f07722e5bb28f25_::operator() @ 0x1804E2914 (_lambda_711e9f439a4a75241f07722e5bb28f25_--operator().c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1804E32B4 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

void __fastcall SHRegGetDWORDWithDefault(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, unsigned int *a5)
{
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, a2, a3, a5) < 0 )
    *a5 = a4;
}
