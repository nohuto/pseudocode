/*
 * XREFs of ??0CFloatingBarHWNDHostWindowServiceProxy@@QEAA@PEAUHWND__@@@Z @ 0x180430280
 * Callers:
 *     ??$Make@VCFloatingBarHWNDHostWindowServiceProxy@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFloatingBarHWNDHostWindowServiceProxy@@@12@AEAPEAUHWND__@@@Z @ 0x18042F93C (--$Make@VCFloatingBarHWNDHostWindowServiceProxy@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CFloatingBarHWNDHostWindowServiceProxy *__fastcall CFloatingBarHWNDHostWindowServiceProxy::CFloatingBarHWNDHostWindowServiceProxy(
        CFloatingBarHWNDHostWindowServiceProxy *this,
        HWND a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  CFloatingBarHWNDHostWindowServiceProxy *result; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWindowServiceProxy,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CFloatingBarHWNDHostWindowServiceProxy::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
