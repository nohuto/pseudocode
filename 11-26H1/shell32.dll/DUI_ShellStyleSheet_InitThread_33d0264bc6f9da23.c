/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 */

__int64 __fastcall DUI_ShellStyleSheet_InitThread(HWND a1)
{
  int inited; // ebx
  char *Value; // rdi

  inited = 0;
  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
    goto LABEL_5;
  }
  inited = InitThread(2LL);
  if ( inited >= 0 )
  {
    inited = DUI_ReloadTheme(0LL, 0LL);
    if ( inited < 0 )
    {
      UnInitThread();
      return (unsigned int)inited;
    }
LABEL_5:
    TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
  }
  return (unsigned int)inited;
}
