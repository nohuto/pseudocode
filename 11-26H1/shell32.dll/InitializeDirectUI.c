/*
 * XREFs of ?InitializeDirectUI@@YAJXZ
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     _lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()
 * Callees:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ
 */

__int64 InitializeDirectUI(void)
{
  int inited; // ebx
  unsigned int v1; // eax
  struct DirectUI::IClassInfo *v3; // rdx
  __int64 v4; // rcx
  DirectUI *v5; // r8

  inited = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( g_cDirectUIInitialized || g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
LABEL_2:
    g_cDirectUIInitialized = v1 + 1;
    goto LABEL_3;
  }
  if ( g_tlsDUIDeferUninitialization == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsDUIDeferUninitialization, L"DUIDeferUninitialization");
    if ( g_tlsDUIDeferUninitialization == -1 )
    {
      inited = -2147467258;
      goto LABEL_3;
    }
  }
  inited = DUI_ShellStyleSheet_InitProcess();
  if ( inited >= 0 )
  {
    inited = _InitializeDUIFrameClasses(v4, v3, v5);
    if ( inited < 0 )
    {
      DUI_ShellStyleSheet_UninitProcess();
      goto LABEL_3;
    }
    v1 = g_cDirectUIInitialized;
    goto LABEL_2;
  }
LABEL_3:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return (unsigned int)inited;
}
