/*
 * XREFs of ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B47FC
 * Callers:
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserResponse@2@@Z @ 0x1800BB354 (-DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserRespon.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 */

char __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse<enum DisplaySettingsTelemetry::UserResponse>(
        unsigned int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  char result; // al
  __int64 v4; // rcx

  v2 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( result )
  {
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
    return DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse_(v4, *a1);
  }
  return result;
}
