/*
 * XREFs of ??0TouchpadSettingsManager@@QEAA@XZ @ 0x1800DE77C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x1800DE2FC (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvide.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

TouchpadSettingsManager *__fastcall TouchpadSettingsManager::TouchpadSettingsManager(TouchpadSettingsManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  TouchpadSettingsManager *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &TouchpadSettingsManager::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
