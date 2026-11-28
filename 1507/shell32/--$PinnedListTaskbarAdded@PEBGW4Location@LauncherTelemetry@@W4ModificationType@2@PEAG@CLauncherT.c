/*
 * XREFs of ??$PinnedListTaskbarAdded@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@PEAG@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@$$QEAPEAG@Z @ 0x180461088
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x180461B74 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?PinnedListTaskbarAdded_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@0@Z @ 0x180462840 (-PinnedListTaskbarAdded_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4Modificati.c)
 */

char __fastcall CLauncherTelemetry::PinnedListTaskbarAdded<unsigned short const *,enum LauncherTelemetry::Location,enum LauncherTelemetry::ModificationType,unsigned short *>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  wil::TraceLoggingProvider *v8; // rax
  char result; // al
  __int64 v10; // rcx

  v8 = CLauncherTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v8);
  if ( result )
  {
    CLauncherTelemetry::Instance();
    return CLauncherTelemetry::PinnedListTaskbarAdded_(v10, *a1, *a2, *a3, *a4);
  }
  return result;
}
