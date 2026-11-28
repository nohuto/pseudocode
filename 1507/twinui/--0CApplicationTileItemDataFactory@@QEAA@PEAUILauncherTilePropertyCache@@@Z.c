/*
 * XREFs of ??0CApplicationTileItemDataFactory@@QEAA@PEAUILauncherTilePropertyCache@@@Z @ 0x1801339AC
 * Callers:
 *     CApplicationTileItemDataFactory_CreateInstance @ 0x180133948 (CApplicationTileItemDataFactory_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CApplicationTileItemDataFactory *__fastcall CApplicationTileItemDataFactory::CApplicationTileItemDataFactory(
        CApplicationTileItemDataFactory *this,
        struct ILauncherTilePropertyCache *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // r14

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataFactory,ILauncherTileItemDataFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileItemDataFactory'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataFactory,ILauncherTileItemDataFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILauncherTileItemDataFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CApplicationTileItemDataFactory::`vftable'{for `ITileItemDataFactory'};
  *((_QWORD *)this + 1) = &CApplicationTileItemDataFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILauncherTileItemDataFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ILauncherTilePropertyCache *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_DWORD *)this + 8) = 0;
  return this;
}
