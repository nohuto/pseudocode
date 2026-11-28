/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionBar@@UIServiceProvider@@UITouchViewController@@UIDispatch@@UIInputObject@@UIListControlProvider@@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180413500
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionBar@@UIServiceProvider@@UITouchViewController@@UIDispatch@@UIInputObject@@UIListControlProvider@@VNil@Details@23@@WRL@Microsoft@@WBA@EAAPEAXI@Z @ 0x18015B490 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketAction.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 */

char *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        char *a1,
        char a2)
{
  *((_DWORD *)a1 + 145) = -1073741823;
  CUNCBar::~CUNCBar((CUNCBar *)(a1 + 16));
  *(_QWORD *)a1 = &CActionBar::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
