/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801B1564
 * Callers:
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x1805CE59B (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x1805CE5AD (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x1805CE5D1 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x1805CE5E3 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x1805D1FC0 (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x1805D2331 (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$0 @ 0x1805D58C6 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$0.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x1805D989C (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x1805D98AE (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x1805D98C0 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
