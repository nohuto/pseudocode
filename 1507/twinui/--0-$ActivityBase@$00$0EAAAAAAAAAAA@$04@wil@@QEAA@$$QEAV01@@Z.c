/*
 * XREFs of ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x180073A00
 * Callers:
 *     ??4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180012FD8 (--4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C004 (-BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C80D8 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x180259A24 (--4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4DragSwitchItem@MultitaskingViewTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803A51AC (--4DragSwitchItem@MultitaskingViewTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803EDC20 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180496B34 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804A79E8 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804CBAAC (--4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804CE5D4 (--4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ??0ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x18005F46C (--0ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

_QWORD *__fastcall wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  bool v4; // zf
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *result; // rax

  v4 = *(_DWORD *)(a2 + 32) == 0;
  *a1 = &wil::ActivityBase<1,70368744177664,5>::`vftable';
  a1[2] = a1;
  a1[3] = 0LL;
  v7 = a1 + 1;
  *v7 = 0LL;
  *((_DWORD *)v7 + 6) = 0;
  v7[4] = 0LL;
  if ( !v4 )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (wil::details::ThreadFailureCallbackHolder *)v7,
      a2,
      a3,
      a4);
  v8 = a1 + 7;
  wil::ActivityBase<1,35184372088832,5>::ActivityData::ActivityData((__int64)(a1 + 7), a2 + 56);
  a1[39] = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( a1[39] )
  {
    v8 = (_QWORD *)a1[39];
    if ( v8 )
      ++v8;
  }
  a1[6] = v8;
  a1[5] = v8 + 6;
  v4 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v4 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  result = a1;
  *a1 = &wil::ActivityBase<1,70368744177664,5>::`vftable';
  return result;
}
