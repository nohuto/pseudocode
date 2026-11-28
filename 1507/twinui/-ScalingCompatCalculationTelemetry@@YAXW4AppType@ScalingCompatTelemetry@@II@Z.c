/*
 * XREFs of ?ScalingCompatCalculationTelemetry@@YAXW4AppType@ScalingCompatTelemetry@@II@Z @ 0x18056DE64
 * Callers:
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x18056DE0C (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ @ 0x1800E6364 (-Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1800E6460 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@.c)
 */

void __fastcall ScalingCompatCalculationTelemetry(int a1, int a2, int a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx

  if ( !byte_18072F88C )
  {
    v6 = ScalingCompatTelemetry::CScalingCompatTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
    {
      ScalingCompatTelemetry::CScalingCompatTelemetry::Instance();
      ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(v7, a1, a2, a3);
    }
    byte_18072F88C = 1;
  }
}
