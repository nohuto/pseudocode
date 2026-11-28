/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134610
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGridModelModify@@@12@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180134798 (--$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180161560 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridModelModify@@U-$InterfaceList@UITile_ea_180161560.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180161570 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridModelModify@@U-$InterfaceList@UITile_ea_180161570.c)
 * Callees:
 *     ??_ECGridModelModify@@UEAAPEAXI@Z @ 0x1801146A0 (--_ECGridModelModify@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridModelModify,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CGridModelModify *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CGridModelModify *(__fastcall *v4)(CGridModelModify *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CGridModelModify *)((char *)this + 28), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CGridModelModify *(__fastcall **)(CGridModelModify *, char))(*(_QWORD *)this + 352LL);
      if ( v4 == CGridModelModify::`vector deleting destructor' )
        CGridModelModify::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
