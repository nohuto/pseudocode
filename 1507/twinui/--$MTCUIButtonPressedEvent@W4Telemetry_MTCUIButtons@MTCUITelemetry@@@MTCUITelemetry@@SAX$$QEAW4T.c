/*
 * XREFs of ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x1805088BC
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180508FE8 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180509F9C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 */

struct MTCUITelemetry *__fastcall MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(
        int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  struct MTCUITelemetry *result; // rax
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx

  v2 = MTCUITelemetry::Instance();
  result = (struct MTCUITelemetry *)wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    result = MTCUITelemetry::Instance();
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
              ++*((_DWORD *)result + 10);
          }
          else
          {
            ++*((_DWORD *)result + 9);
          }
        }
        else
        {
          ++*((_DWORD *)result + 7);
        }
      }
      else
      {
        ++*((_DWORD *)result + 6);
      }
    }
    else
    {
      ++*((_DWORD *)result + 8);
    }
  }
  return result;
}
