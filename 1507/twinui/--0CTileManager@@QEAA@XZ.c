/*
 * XREFs of ??0CTileManager@@QEAA@XZ @ 0x1804E50D8
 * Callers:
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z @ 0x1804E4D50 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileManager *__fastcall CTileManager::CTileManager(CTileManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateTileProperties,IRemoveSecondaryTile,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IUpdateTileProperties'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateTileProperties,IRemoveSecondaryTile,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRemoveSecondaryTile,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 9) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CTileManager::`vftable';
  *((_QWORD *)this + 2) = &CTileManager::`vftable'{for `IUpdateTileProperties'};
  *((_QWORD *)this + 3) = &CTileManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRemoveSecondaryTile,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
