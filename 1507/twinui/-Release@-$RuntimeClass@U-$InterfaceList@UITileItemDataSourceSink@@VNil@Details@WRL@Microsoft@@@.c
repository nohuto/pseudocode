/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0
 * Callers:
 *     ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0 (-Shutdown@CTileModel@@UEAAJXZ.c)
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 *     ??$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCViewFilter@@@12@$$QEAPEAVCGroupShaper@GridGrouping@@$$QEAPEAUIAppIDMap@@@Z @ 0x180123E84 (--$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCViewFilter@@UEAAPEAXI@Z @ 0x180123F00 (--_GCViewFilter@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CViewFilter *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CViewFilter *(__fastcall *v4)(CViewFilter *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CViewFilter *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CViewFilter *(__fastcall **)(CViewFilter *, char))(*(_QWORD *)this + 128LL);
      if ( v4 == CViewFilter::`scalar deleting destructor' )
        CViewFilter::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
