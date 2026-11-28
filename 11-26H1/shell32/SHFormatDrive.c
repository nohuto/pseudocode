/*
 * XREFs of SHFormatDrive @ 0x1802D9130
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802D53EC (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802D8E58 (SHChkDskDriveEx.c)
 *     _FormatThreadProc @ 0x1803650C0 (_FormatThreadProc.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801D3D18 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18021CB24 (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x1802A64F4 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D3768 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param_ea_1802D3768.c)
 *     ??1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802D39F4 (--1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802D6B24 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D6C14 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1802D71DC (-_CheckFormatAccessToDrive@@YAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rbx
  int v8; // edi
  __int64 v9; // r8
  HRESULT v10; // r13d
  HRESULT InstanceAsAdmin; // eax
  int v12; // eax
  __int16 v13; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17[42]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 pszPath; // [rsp+230h] [rbp+130h] BYREF
  WCHAR pszRoot; // [rsp+238h] [rbp+138h] BYREF

  LODWORD(pszPath) = fmtID;
  v6 = 0xFFFFFFFFLL;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"FormatDialog");
  v17[0] = (__int64)&Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)v17);
  if ( drive >= 0x1A )
    goto LABEL_25;
  PathBuildRootW(&pszRoot, drive);
  v8 = 1;
  if ( !(unsigned int)PathIsSystemDrive(&pszRoot) )
  {
    if ( (options & 2) != 0 )
    {
      LODWORD(v6) = 0;
LABEL_23:
      v8 = 0;
      goto LABEL_26;
    }
    ppv[0] = 0LL;
    v10 = SHCoInitialize();
    if ( (unsigned int)_CheckFormatAccessToDrive(drive) == -2147024891 )
    {
      SetForegroundWindow(hwnd);
      InstanceAsAdmin = CoCreateInstanceAsAdmin(
                          hwnd,
                          &CLSID_FormatEngine,
                          &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                          ppv);
    }
    else
    {
      InstanceAsAdmin = CoCreateInstance(&CLSID_FormatEngine, 0LL, 3u, &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282, ppv);
    }
    if ( InstanceAsAdmin >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
              ppv[0],
              drive,
              (unsigned int)pszPath,
              options);
      v13 = v12;
      if ( v12 < 0 )
      {
        wcscpy((wchar_t *)&pszPath + 1, L":\\");
        LOWORD(pszPath) = drive + 65;
        SetDriveWindowTitle(hwnd, (LPCWSTR)&pszPath, 0x7046u);
        ShowFormatInitErrorDialog(drive, v13, hwnd, 0, 0LL);
      }
      else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
      {
        LODWORD(pszPath) = 0;
        if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], &pszPath) >= 0
          && (_DWORD)pszPath )
        {
          v6 = 4294967294LL;
        }
        else if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], &pszPath) >= 0
               && (_DWORD)pszPath )
        {
          v6 = 0LL;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( !v10 )
      CoUninitialize();
    if ( !v6 )
      goto LABEL_23;
    if ( v6 == 4294967294LL )
      goto LABEL_26;
LABEL_25:
    v8 = -2147467259;
    goto LABEL_26;
  }
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)HelpHyperlinkCallback;
  pTaskConfig.hwndParent = hwnd;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  pTaskConfig.pszMainInstruction = (PCWSTR)28695;
  pTaskConfig.pszContent = (PCWSTR)28698;
  pTaskConfig.dwCommonButtons = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.dwFlags = 1;
  MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL, v9);
  LODWORD(v6) = -2;
LABEL_26:
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v8);
  Shell32LoggingTelemetry::FormatDialog::~FormatDialog((Shell32LoggingTelemetry::FormatDialog *)v17);
  return v6;
}
