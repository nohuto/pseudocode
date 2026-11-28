/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0
 * Callers:
 *     ??_ECSummaryGridTileElement@@UEAAPEAXI@Z @ 0x1802DD120 (--_ECSummaryGridTileElement@@UEAAPEAXI@Z.c)
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??1CGridGroup@@UEAA@XZ @ 0x1802E5950 (--1CGridGroup@@UEAA@XZ.c)
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18034242C (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Attach@?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAXPEAVCTileActivateBehavior@@@Z @ 0x180342744 (-Attach@-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAXPEAVCTileActivateBehavior@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ??1CTileElement@@UEAA@XZ @ 0x18034597C (--1CTileElement@@UEAA@XZ.c)
 *     ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78 (-Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??1CGridListTileElement@@EEAA@XZ @ 0x1803586D0 (--1CGridListTileElement@@EEAA@XZ.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??1CFileSystemElement@@UEAA@XZ @ 0x1803648F4 (--1CFileSystemElement@@UEAA@XZ.c)
 *     ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4 (-_InitializeBehaviors@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
