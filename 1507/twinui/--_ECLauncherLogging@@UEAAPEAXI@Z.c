/*
 * XREFs of ??_ECLauncherLogging@@UEAAPEAXI@Z @ 0x18005EC60
 * Callers:
 *     ??1?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x18005EB84 (--1-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCLauncherLogging@@@details@wil@@QEAA@XZ @ 0x18005ED2C (--1-$static_lazy@VCLauncherLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ @ 0x1800636B0 (--1-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18006FC78 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

CLauncherLogging *__fastcall CLauncherLogging::`vector deleting destructor'(CLauncherLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
