/*
 * XREFs of SHFormatResMessageArgAlloc
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 *     ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z
 *     ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetLabel@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetTooltip@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 *     ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ
 *     __security_check_cookie
 *     _ResourceStringAllocCopyExLocalAlloc
 *     memcpy_0
 *     ResultFromKnownLastError
 */

__int64 SHFormatResMessageArgAlloc(HMODULE hModule, unsigned int a2, WCHAR *a3, ...)
{
  char v4; // bl
  HRSRC Resource; // rax
  HGLOBAL v7; // rax
  unsigned __int16 *v8; // rax
  int i; // ebx
  unsigned __int16 v10; // si
  const void *v11; // rdi
  size_t v12; // rsi
  int ErrorError; // ebx
  void *v14; // rdi
  LPCVOID lpSource; // [rsp+40h] [rbp-48h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-40h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(Arguments, va);
  v4 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( Resource && (v7 = LoadResource(hModule, Resource)) != 0LL )
  {
    v8 = (unsigned __int16 *)LockResource(v7);
    if ( !v8 )
    {
      return (unsigned int)-2147467259;
    }
    for ( i = v4 & 0xF; i; --i )
    {
      v8 += *v8 + 1;
    }
    v10 = *v8;
    v11 = (const void *)((unsigned __int64)(v8 + 1) & -(__int64)(*v8 != 0));
  }
  else
  {
    v11 = 0LL;
    v10 = 0;
    ErrorError = HRESULTFromLastErrorError();
    if ( ErrorError < 0 )
    {
      return (unsigned int)ErrorError;
    }
  }
  lpSource = 0LL;
  v12 = 2LL * v10;
  ErrorError = ResourceStringAllocCopyExLocalAlloc(0LL, v12 + 2, &lpSource);
  if ( ErrorError >= 0 )
  {
    memcpy_0((void *)lpSource, v11, v12);
    *(_WORD *)((char *)lpSource + v12) = 0;
    v14 = (void *)lpSource;
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
    {
      ErrorError = 0;
    }
    else
    {
      ErrorError = ResultFromKnownLastError();
    }
    LocalFree(v14);
  }
  return (unsigned int)ErrorError;
}
