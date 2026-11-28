/*
 * XREFs of ??0CMobileBroadbandHelper@@QEAA@XZ @ 0x18010C1AC
 * Callers:
 *     ??0CStartMenuApps@@QEAA@XZ @ 0x18010BEB8 (--0CStartMenuApps@@QEAA@XZ.c)
 *     ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40 (--0CImmersiveLauncherApps@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CMobileBroadbandHelper *__fastcall CMobileBroadbandHelper::CMobileBroadbandHelper(CMobileBroadbandHelper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CMobileBroadbandHelper *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IBackgroundActivator::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWpnSettingCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CMobileBroadbandHelper::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 1) = &CMobileBroadbandHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWpnSettingCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  CMobileBroadbandHelper::s_pMobileBroadbandHelper = this;
  return result;
}
