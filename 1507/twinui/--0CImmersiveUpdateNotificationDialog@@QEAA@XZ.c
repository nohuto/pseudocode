/*
 * XREFs of ??0CImmersiveUpdateNotificationDialog@@QEAA@XZ @ 0x180287E80
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveUpdateNotificationDialog@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180287AB0 (--$MakeAndInitialize@VCImmersiveUpdateNotificationDialog@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveUpdateNotificationDialog *__fastcall CImmersiveUpdateNotificationDialog::CImmersiveUpdateNotificationDialog(
        CImmersiveUpdateNotificationDialog *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CImmersiveUpdateNotificationDialog::`vftable';
  return this;
}
