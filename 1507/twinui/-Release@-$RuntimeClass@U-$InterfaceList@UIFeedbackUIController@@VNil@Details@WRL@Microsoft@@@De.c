/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD7F0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD7A4 (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC428 (-InternalRelease@-$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CLauncherTileVerbProvider_Create @ 0x180131F14 (CLauncherTileVerbProvider_Create.c)
 *     ??$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropTranslator@@@12@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180132C5C (--$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@A.c)
 *     CFileSearchVerbProvider_Create @ 0x1802AF6BC (CFileSearchVerbProvider_Create.c)
 *     ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18053D720 (-CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppLis.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
