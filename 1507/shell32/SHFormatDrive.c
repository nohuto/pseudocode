/*
 * XREFs of SHFormatDrive @ 0x180215280
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802118F8 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHChkDskDriveEx @ 0x180214FD8 (SHChkDskDriveEx.c)
 *     _FormatThreadProc @ 0x18029BB70 (_FormatThreadProc.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801F234C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802128E8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180212B90 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x180212C9C (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1802135F4 (-_CheckFormatAccessToDrive@@YAJH@Z.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  char v4; // bl
  __int64 v5; // r14
  struct Shell32LoggingTelemetry *v8; // rax
  int v9; // esi
  HRESULT InstanceAsAdmin; // eax
  int v11; // eax
  __int16 v12; // bx
  HRESULT v14; // [rsp+30h] [rbp-D0h]
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v18[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszPath[4]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR pszRoot; // [rsp+238h] [rbp+138h] BYREF

  v4 = options;
  *(_DWORD *)pszPath = fmtID;
  v17[0] = options;
  v5 = 0xFFFFFFFFLL;
  v8 = Shell32LoggingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v18,
    *((_QWORD *)v8 + 1),
    (__int64)"FormatDialog");
  v18[0] = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)v18);
  if ( drive >= 0x1A )
    goto LABEL_25;
  PathBuildRootW(&pszRoot, drive);
  v9 = 0;
  if ( PathIsSystemDrive(&pszRoot) )
  {
    memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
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
    TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
    LODWORD(v5) = -2;
LABEL_24:
    v9 = 1;
    goto LABEL_26;
  }
  if ( (v4 & 2) != 0 )
  {
    LODWORD(v5) = 0;
    goto LABEL_26;
  }
  v14 = SHCoInitialize();
  if ( (unsigned int)_CheckFormatAccessToDrive(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        hwnd,
                        &CLSID_FormatEngine,
                        &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        (void **)SecuritySet);
  }
  else
  {
    InstanceAsAdmin = CoCreateInstance(
                        &CLSID_FormatEngine,
                        0LL,
                        3u,
                        &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        (LPVOID *)SecuritySet);
  }
  if ( InstanceAsAdmin >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
            *(_QWORD *)SecuritySet,
            drive,
            *(unsigned int *)pszPath,
            v17[0]);
    v12 = v11;
    if ( v11 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      SetDriveWindowTitle(hwnd, pszPath, 0x7046u);
      ShowFormatInitErrorDialog(drive, v12, hwnd, 0, 0LL);
    }
    else if ( (*(int (__fastcall **)(_QWORD, HWND))(**(_QWORD **)SecuritySet + 32LL))(*(_QWORD *)SecuritySet, hwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet, v17) >= 0
        && v17[0] )
      {
        v5 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)SecuritySet + 48LL))(*(_QWORD *)SecuritySet, v17) >= 0
             && v17[0] )
      {
        v5 = 0LL;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  if ( !v14 )
    CoUninitialize();
  if ( v5 )
  {
    if ( v5 == 4294967294LL )
      goto LABEL_24;
LABEL_25:
    v9 = -2147467259;
  }
LABEL_26:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v18, v9);
  v18[0] = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v18);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v18);
  return v5;
}
