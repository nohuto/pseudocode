/*
 * XREFs of ?Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ @ 0x1800E6364
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1800E5BD0 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1800E6460 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ?ScalingCompatCalculationTelemetry@@YAXW4AppType@ScalingCompatTelemetry@@II@Z @ 0x18056DE64 (-ScalingCompatCalculationTelemetry@@YAXW4AppType@ScalingCompatTelemetry@@II@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E63F0 (--1Completer@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@X.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18013B2FC (InitOnceBeginInitialize_0.c)
 */

struct ScalingCompatTelemetry::CScalingCompatTelemetry *ScalingCompatTelemetry::CScalingCompatTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize_0(
    &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730368;
    v1 = &`ScalingCompatTelemetry::CScalingCompatTelemetry::Instance'::`2'::wrapper;
    qword_180730368 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::Completer::~Completer(&v1);
  }
  return (struct ScalingCompatTelemetry::CScalingCompatTelemetry *)Context;
}
