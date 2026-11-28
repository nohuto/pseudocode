/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127590
 * Callers:
 *     ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0 (-Shutdown@CTileModel@@UEAAJXZ.c)
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180153790 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@U-$InterfaceList_ea_180153790.c)
 * Callees:
 *     ??_ECGroupShaper@GridGrouping@@EEAAPEAXI@Z @ 0x180124750 (--_ECGroupShaper@GridGrouping@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        GridGrouping::CGroupShaper *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  GridGrouping::CGroupShaper *(__fastcall *v4)(GridGrouping::CGroupShaper *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((GridGrouping::CGroupShaper *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(GridGrouping::CGroupShaper *(__fastcall **)(GridGrouping::CGroupShaper *, char))(*(_QWORD *)this + 128LL);
      if ( v4 == GridGrouping::CGroupShaper::`vector deleting destructor' )
        GridGrouping::CGroupShaper::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
