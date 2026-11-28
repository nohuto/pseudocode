/*
 * XREFs of ??0CLauncherPager@@QEAA@XZ @ 0x18029DDFC
 * Callers:
 *     ?Create@CLauncherPager@@SAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@PEAPEAUILauncherPager@@@Z @ 0x18029E0F8 (-Create@CLauncherPager@@SAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@PEAPEAUILauncherPager@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CLauncherPager *__fastcall CLauncherPager::CLauncherPager(CLauncherPager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CLauncherPager *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 1) = &ILauncherStateConsumer::`vftable';
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherPager,IViewChangesListener,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherPager,IViewChangesListener,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IViewChangesListener'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherPager,IViewChangesListener,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CLauncherPager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherPager,IViewChangesListener,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CLauncherPager::`vftable'{for `IViewChangesListener'};
  *((_QWORD *)this + 2) = &CLauncherPager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = &CLauncherPager::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 35) = 0;
  *(_QWORD *)((char *)this + 132) = 20LL;
  *((GUID *)this + 9) = GUID_NULL;
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 92) = 0;
  *((GUID *)this + 10) = GUID_NULL;
  *((_BYTE *)this + 186) = 1;
  return result;
}
