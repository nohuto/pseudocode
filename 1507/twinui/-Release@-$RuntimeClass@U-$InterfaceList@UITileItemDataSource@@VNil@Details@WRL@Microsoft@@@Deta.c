/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123C10
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITileItemDataSource@@@WRL@Microsoft@@IEAAKXZ @ 0x180123BC8 (-InternalRelease@-$ComPtr@UITileItemDataSource@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCTileItemDataSource@@MEAAPEAXI@Z @ 0x180125F30 (--_GCTileItemDataSource@@MEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSource,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CTileItemDataSource *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CTileItemDataSource *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CTileItemDataSource *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CTileItemDataSource *__hidden, unsigned int))(*(_QWORD *)this + 200LL);
      if ( v4 == CTileItemDataSource::`scalar deleting destructor' )
        CTileItemDataSource::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
