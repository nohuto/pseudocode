/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionBar@@UIServiceProvider@@UITouchViewController@@UIDispatch@@UIInputObject@@UIListControlProvider@@VNil@Details@23@@WRL@Microsoft@@UEAA@XZ @ 0x18041195C
 * Callers:
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$0 @ 0x180411BD1 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$0.c)
 * Callees:
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 580) = -1073741823;
  CUNCBar::~CUNCBar((CUNCBar *)(a1 + 16));
  *(_QWORD *)a1 = &CActionBar::`vftable';
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
