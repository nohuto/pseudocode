/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1805150E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileExplorerTelemetryDesktop@@UEAA@XZ @ 0x1803D8C84 (--1FileExplorerTelemetryDesktop@@UEAA@XZ.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  FileExplorerTelemetryDesktop::~FileExplorerTelemetryDesktop(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
