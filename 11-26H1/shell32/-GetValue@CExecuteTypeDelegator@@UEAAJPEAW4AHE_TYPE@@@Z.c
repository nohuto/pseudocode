/*
 * XREFs of ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1801F2930
 * Callers:
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180351B90 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x180351BA0 (-GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x180351BB0 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x180351BC0 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180351BD0 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18036F620 (-GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteTypeDelegator::GetValue(CExecuteTypeDelegator *this, enum AHE_TYPE *a2)
{
  *(_DWORD *)a2 = 1;
  return 0LL;
}
