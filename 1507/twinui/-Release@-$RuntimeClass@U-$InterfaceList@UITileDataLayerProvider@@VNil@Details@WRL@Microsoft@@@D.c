/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030550
 * Callers:
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180063808 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ETileDataLayerProvider@OneCoreDataHelpers@@UEAAPEAXI@Z @ 0x180033A30 (--_ETileDataLayerProvider@OneCoreDataHelpers@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (OneCoreDataHelpers::TileDataLayerProvider *)((char *)this + 12),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int))(*(_QWORD *)this + 48LL);
      if ( v4 == OneCoreDataHelpers::TileDataLayerProvider::`vector deleting destructor' )
        OneCoreDataHelpers::TileDataLayerProvider::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
