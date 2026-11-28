/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1801DA81C
 * Callers:
 *     ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801DBC94 (-IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z.c)
 *     ?GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180234850 (-GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180236C80 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A7DC (-_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
