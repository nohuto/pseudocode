/*
 * XREFs of ??0CBarricadePage@@QEAA@XZ @ 0x1803D76E8
 * Callers:
 *     ??$Make@VCBarricadePage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBarricadePage@@@12@XZ @ 0x1803D59C4 (--$Make@VCBarricadePage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBarricadePage@@@12@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

// Hidden C++ exception states: #wind=4
CBarricadePage *__fastcall CBarricadePage::CBarricadePage(CBarricadePage *this)
{
  char v2; // al

  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDuiElementProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 8) = -2147024875;
  *((_DWORD *)this + 9) = 2;
  *((_DWORD *)this + 10) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 8) = CDUIResourceManager::InitThread((__int64)&g_resmgrBarricadeDUI, 2u);
  *(_QWORD *)this = &CBarricadePage::`vftable'{for `IDuiElementProvider'};
  *((_QWORD *)this + 1) = &CBarricadePage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = &CBarricadePage::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  return this;
}
