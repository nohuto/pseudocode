/*
 * XREFs of ??0CImmersiveAppContextMenu@ImmersiveAppVerbs@@QEAA@XZ @ 0x1802865C8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveAppContextMenu@ImmersiveAppVerbs@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180286520 (--$MakeAndInitialize@VCImmersiveAppContextMenu@ImmersiveAppVerbs@@UIUnknown@@@Details@WRL@Micros.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

ImmersiveAppVerbs::CImmersiveAppContextMenu *__fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::CImmersiveAppContextMenu(
        ImmersiveAppVerbs::CImmersiveAppContextMenu *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  ImmersiveAppVerbs::CImmersiveAppContextMenu *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellExtInit,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &ImmersiveAppVerbs::CImmersiveAppContextMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &ImmersiveAppVerbs::CImmersiveAppContextMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellExtInit,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
