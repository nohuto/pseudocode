/*
 * XREFs of ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x18025DE64
 * Callers:
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18025EA44 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18008A9E4 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short (&)[39],unsigned short (&)[39],unsigned long &,unsigned short (&)[260],bool>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3,
        const unsigned __int16 *a4,
        unsigned __int8 *a5)
{
  wil::TraceLoggingProvider *v9; // rax
  Shell32LoggingTelemetry *v10; // rcx

  v9 = Shell32LoggingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    Shell32LoggingTelemetry::Instance();
    Shell32LoggingTelemetry::ShellExtensionList_(v10, a1, a2, *a3, a4, *a5);
  }
}
