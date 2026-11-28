/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180272C20
 * Callers:
 *     ??1?$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ @ 0x1801566EC (--1-$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ @ 0x180156748 (--1-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VRunDialogLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1801567A4 (--1-$static_lazy@VRunDialogLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppBarTelemetry@@@details@wil@@QEAA@XZ @ 0x180156800 (--1-$static_lazy@VAppBarTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180044FEC (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
