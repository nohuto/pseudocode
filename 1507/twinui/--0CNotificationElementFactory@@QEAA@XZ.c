/*
 * XREFs of ??0CNotificationElementFactory@@QEAA@XZ @ 0x18034E62C
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationElementFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034E440 (--$MakeAndInitialize@VCNotificationElementFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A998 (-CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CNotificationElementFactory *__fastcall CNotificationElementFactory::CNotificationElementFactory(
        CNotificationElementFactory *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CNotificationElementFactory *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CNotificationElementFactory::`vftable';
  result = this;
  *((_BYTE *)this + 24) = 0;
  return result;
}
