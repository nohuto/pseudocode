/*
 * XREFs of ??0CPerfTrackCallbackBase@@QEAA@XZ @ 0x180410B1C
 * Callers:
 *     ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x18040F720 (--$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft.c)
 *     ??$Make@VCBasketViewPerfTrackCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBasketViewPerfTrackCallback@@@12@XZ @ 0x18042F8B4 (--$Make@VCBasketViewPerfTrackCallback@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBasketViewPerfTra.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CPerfTrackCallbackBase *__fastcall CPerfTrackCallbackBase::CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserTrackEventsCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllAddRef();
  return this;
}
