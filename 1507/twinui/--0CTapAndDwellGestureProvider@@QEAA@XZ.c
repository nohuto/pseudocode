/*
 * XREFs of ??0CTapAndDwellGestureProvider@@QEAA@XZ @ 0x18057EE58
 * Callers:
 *     ??$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAndDwellGestureProvider@@@12@XZ @ 0x1802E5048 (--$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTapAndDwellGesture.c)
 * Callees:
 *     ??0CPressAndHoldGestureProvider@@QEAA@XZ @ 0x18057CE74 (--0CPressAndHoldGestureProvider@@QEAA@XZ.c)
 *     ??$SetHandler@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@Z @ 0x18057EDF4 (--$SetHandler@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

CTapAndDwellGestureProvider *__fastcall CTapAndDwellGestureProvider::CTapAndDwellGestureProvider(
        CTapAndDwellGestureProvider *this)
{
  CTapAndDwellGestureProvider *v3; // [rsp+30h] [rbp+8h] BYREF

  CPressAndHoldGestureProvider::CPressAndHoldGestureProvider(this);
  *((_DWORD *)this + 77) = 100;
  v3 = this;
  *(_QWORD *)this = &CTapAndDwellGestureProvider::`vftable';
  *((_QWORD *)this + 1) = &CTapAndDwellGestureProvider::`vftable'{for `IGestureProvider'};
  *((_QWORD *)this + 2) = &CTapAndDwellGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 1031127695LL;
  DirectUI::SimpleTimer::SetHandler<_lambda_05bd048345f8b434b6d62bfe79b1a19c_>((__int64)this + 320, &v3);
  return this;
}
