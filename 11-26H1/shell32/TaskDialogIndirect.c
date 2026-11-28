/*
 * XREFs of TaskDialogIndirect @ 0x1802A6B50
 * Callers:
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x1802A64F4 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1802A6590 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802A66A0 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x1802A685C (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     TestHook_SimpleShellMessageBox @ 0x1802A6910 (TestHook_SimpleShellMessageBox.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x1802A6A1C (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_2 @ 0x1802A6AAC (MessageBoxHelper--TaskDialogIndirectScaled_2.c)
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x1803CB334 (-Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803CC848 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18045B580 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x180481800 (-Run@CCscWorkOfflineTaskDialog@@QEAAJXZ.c)
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180481830 (-Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A6B54 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x18051ACE4 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ShowUnindexableLocationDialog @ 0x18052894C (ShowUnindexableLocationDialog.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall TaskDialogIndirect(
        const TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        BOOL *pfVerificationFlagChecked)
{
  __int64 (__fastcall *v4)(const TASKDIALOGCONFIG *, int *, int *, BOOL *); // rax

  v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180724278;
  if ( qword_180724278 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724278, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180724278;
  }
  if ( v4 )
    return v4(pTaskConfig, pnButton, pnRadioButton, pfVerificationFlagChecked);
  else
    return -2147467259;
}
