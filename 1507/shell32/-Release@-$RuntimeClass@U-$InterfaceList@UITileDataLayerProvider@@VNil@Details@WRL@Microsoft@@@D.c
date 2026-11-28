/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2DB0
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x1800B2C38 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2CE0 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ETileDataLayerProvider@OneCoreDataHelpers@@UEAAPEAXI@Z @ 0x1800B2EF0 (--_ETileDataLayerProvider@OneCoreDataHelpers@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int); // rdi
  void (__fastcall *v5)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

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
    {
      v5 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v5(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
