/*
 * XREFs of ??1UninstallEntry@@QEAA@XZ @ 0x1802C56D4
 * Callers:
 *     ??1CUninstallFlyout@@EEAA@XZ @ 0x1802C55C8 (--1CUninstallFlyout@@EEAA@XZ.c)
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5ED8 (-_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV-$CCoSimpl.c)
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall UninstallEntry::~UninstallEntry(UninstallEntry *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
