/*
 * XREFs of ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x18008A9B0
 * Callers:
 *     ??1?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18008A954 (--1-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ @ 0x18008B20C (--1-$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B597C (--1-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ @ 0x1800B5A6C (--1-$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180044FEC (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

FileExplorerLogging *__fastcall FileExplorerLogging::`vector deleting destructor'(FileExplorerLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
