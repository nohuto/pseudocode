/*
 * XREFs of ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 * Callers:
 *     ??$TopLevelWindow3D_StartAnimation@AEAW4WindowAnimationType@CTopLevelWindow3D@@@UDwmTrace@@SAXAEAW4WindowAnimationType@CTopLevelWindow3D@@@Z
 *     ?ResponsiveRotationAnimationTeardownComplete@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginPreTransition@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationBeginSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingHalfAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationPreRotationVisualsCaptured@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationUpdateAngle@UDwmTrace@@SAXXZ
 *     ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeAnimationScheduled@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeAnimationTeardownComplete@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeBeginPostTransition@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeCaptureVisualsComplete@UDwmTrace@@SAXXZ
 *     ?WindowSnapBeginPreTransition@UDwmTrace@@SAXXZ
 *     ?WindowSnapSignalReceived@UDwmTrace@@SAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<UDwmTrace>::get(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  BOOL v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+4Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  v7 = 0LL;
  v8 = 0;
  if ( InitOnceBeginInitialize(&`UDwmTrace::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v7) && v8 )
  {
    v5 = &`UDwmTrace::Instance'::`2'::wrapper;
    v7 = &qword_180125DB0;
    qword_180125DB0 = (__int64)&WindowFrameLogging::`vftable';
    qword_180125DB8 = 0LL;
    byte_180125DC0 = 0;
    dword_180125DC4 = 0;
    qword_180125DC8 = (__int64)&`UDwmTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`UDwmTrace::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v5, v3, v4);
  }
  return v7;
}
