/*
 * XREFs of ??1Completer@?$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ @ 0x1803D8C14
 * Callers:
 *     ??$?0$$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1803D4A70 (--$-0$$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x1803D4B30 (--$-0PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A.c)
 *     ??$?0$$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1803E5514 (--$-0$$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 *     ??$?0PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x1803E55D4 (--$-0PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@wist.c)
 *     ??$?0PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x1803E56A4 (--$-0PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ??$?0$$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1803EBB3C (--$-0$$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ??0SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803EDF50 (--0SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??$?0$$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180421C84 (--$-0$$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@wis.c)
 *     ??$?0$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18043F634 (--$-0$$$V@PersistLastLocation@FilePickerTelemetryDesktop@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180012260 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<FilePickerTelemetryDesktop>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)FileExplorerLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
