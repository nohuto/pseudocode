/*
 * XREFs of ??0TileDataLayerLookup@@QEAA@XZ @ 0x18004D468
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Z @ 0x1800B8624 (--$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800C59B8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A70 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

TileDataLayerLookup *__fastcall TileDataLayerLookup::TileDataLayerLookup(TileDataLayerLookup *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rdi
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rsi
  TileDataLayerLookup *result; // rax

  Microsoft::WRL::FtmBase::FtmBase(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ITileDataLayerLookup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ITileDataLayerLookup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 9) = 1;
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v2);
    else
      v3(v2);
  }
  *(_QWORD *)this = &TileDataLayerLookup::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &TileDataLayerLookup::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 19) = 31;
  *((_BYTE *)this + 96) = 0;
  *(GUID *)((char *)this + 100) = GUID_NULL;
  return result;
}
