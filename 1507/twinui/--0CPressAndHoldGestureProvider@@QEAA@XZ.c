/*
 * XREFs of ??0CPressAndHoldGestureProvider@@QEAA@XZ @ 0x18057CE74
 * Callers:
 *     ??0CTapAndDwellGestureProvider@@QEAA@XZ @ 0x18057EE58 (--0CTapAndDwellGestureProvider@@QEAA@XZ.c)
 * Callees:
 *     ??$SetHandler@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_98f49be2468af868adca6447bb15d45b_@@@Z @ 0x18057CE10 (--$SetHandler@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??0CBaseTouchGestureProvider@@QEAA@XZ @ 0x180582DB4 (--0CBaseTouchGestureProvider@@QEAA@XZ.c)
 */

CPressAndHoldGestureProvider *__fastcall CPressAndHoldGestureProvider::CPressAndHoldGestureProvider(
        CPressAndHoldGestureProvider *this)
{
  CPressAndHoldGestureProvider *v3; // [rsp+30h] [rbp+8h] BYREF

  CBaseTouchGestureProvider::CBaseTouchGestureProvider(this);
  *((_DWORD *)this + 61) = -1;
  v3 = this;
  *(_QWORD *)this = &CPressAndHoldGestureProvider::`vftable';
  *((_QWORD *)this + 1) = &CTapAndDwellGestureProvider::`vftable'{for `IGestureProvider'};
  *((_QWORD *)this + 2) = &CPressAndHoldGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 1045220557LL;
  *((_DWORD *)this + 70) = 0;
  *((_WORD *)this + 142) = 0;
  DirectUI::SimpleTimer::SetHandler<_lambda_98f49be2468af868adca6447bb15d45b_>((__int64)this + 256, &v3);
  return this;
}
