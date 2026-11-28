/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObject@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAA@XZ @ 0x180411920
 * Callers:
 *     _CFileUpdateActionBar::_CFileUpdateActionBar_::_1_::dtor$0 @ 0x180411E63 (_CFileUpdateActionBar--_CFileUpdateActionBar_--_1_--dtor$0.c)
 * Callees:
 *     ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC (--1CFloatingBar@@UEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 260) = -1073741823;
  CFloatingBar::~CFloatingBar((CFloatingBar *)(a1 + 16));
  *(_QWORD *)a1 = &CActionBar::`vftable';
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
