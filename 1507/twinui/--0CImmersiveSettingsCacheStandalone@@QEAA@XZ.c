/*
 * XREFs of ??0CImmersiveSettingsCacheStandalone@@QEAA@XZ @ 0x1800DCA70
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCacheStandalone@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DC94C (--$MakeAndInitialize@VCImmersiveSettingsCacheStandalone@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveSettingsCacheStandalone *__fastcall CImmersiveSettingsCacheStandalone::CImmersiveSettingsCacheStandalone(
        CImmersiveSettingsCacheStandalone *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveSettingsCacheStandalone,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CImmersiveSettingsCacheStandalone::`vftable';
  return this;
}
