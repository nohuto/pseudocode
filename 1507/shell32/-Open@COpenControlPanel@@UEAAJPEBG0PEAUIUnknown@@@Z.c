/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1802A3250 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18011DC14 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180122D30 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x180125A5C (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CPL_Open @ 0x18021FF30 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802A37E4 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  COpenControlPanel *v4; // rbx
  signed int Error; // esi
  __int64 v7; // r8
  unsigned int v8; // r9d
  const WCHAR *v9; // rax
  void *v10; // rbx
  WCHAR *v11; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  HMONITOR v18; // rax
  bool v19; // sf
  const WCHAR *ArgsW; // rax
  HMONITOR v21; // rax
  const WCHAR *v22; // rax
  const WCHAR *v23; // rcx
  const unsigned __int16 *v24; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v26; // [rsp+40h] [rbp-C0h] BYREF
  bool v27; // [rsp+41h] [rbp-BFh] BYREF
  COpenControlPanel *v28; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString1; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h]
  char *v31; // [rsp+60h] [rbp-A0h]
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v34[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v4 = this;
  v28 = this;
  punk = a4;
  v31 = a3;
  lpString1 = a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v13 = 9729LL;
    goto LABEL_24;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586LL, 0LL, v7, 2LL, 0LL, *((_QWORD *)v4 - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)v4 - 112),
            (unsigned __int16 *)lpString1,
            (char *)v34,
            v8,
            a3 != 0LL,
            &v27,
            &v26);
  if ( Error >= 0 )
  {
    if ( v34[0] == 58 && v34[1] == 58 )
    {
      if ( a3 && *(_WORD *)a3 )
      {
        v9 = L",";
        if ( *(_WORD *)a3 != 63 )
          v9 = L"\\";
      }
      else
      {
        v9 = &pvParam;
      }
      Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v34, v9);
      if ( Error < 0 )
        goto LABEL_66;
      ppv = 0LL;
      v10 = 0LL;
      if ( a3 )
      {
        v14 = -1LL;
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&a3[2 * v15] );
        do
          ++v14;
        while ( pszPath[v14] );
        v16 = v15 + v14;
        Error = _AllocStringWorker<CTCoAllocPolicy>(v15, 0LL, pszPath, v15 + v14 + 1, bIgnoreCase, (char **)&ppv);
        if ( Error < 0 )
        {
          v10 = ppv;
LABEL_19:
          CoTaskMemFree(v10);
          v4 = v28;
          goto LABEL_20;
        }
        v17 = v16 + 1;
        v10 = ppv;
        Error = StringCchCatW((unsigned __int16 *)ppv, v17, a3);
      }
      if ( Error >= 0 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(punk, (HWND *)&ppv);
        Error = 0;
        pExecInfo.hwnd = (HWND)ppv;
        v11 = pszPath;
        pExecInfo.nShow = 1;
        if ( a3 )
          v11 = (WCHAR *)v10;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = v11;
        if ( (*((_BYTE *)v28 - 68) & 8) != 0 )
        {
          v18 = MonitorFromPoint(*(POINT *)((char *)v28 - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v18;
        }
        if ( ShellExecuteExW(&pExecInfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( *((_BYTE *)v28 + 572) )
            COpenControlPanel::_AddtoRecentDocs(
              (COpenControlPanel *)((char *)v28 - 112),
              (const unsigned __int16 *)a3,
              0);
        }
      }
      goto LABEL_19;
    }
    if ( !v27 )
    {
      v22 = &pvParam;
      v23 = &pvParam;
      if ( a3 )
      {
        v23 = (const WCHAR *)a3;
        if ( *(_WORD *)a3 )
          v22 = L",";
      }
      Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v34, v22, v23);
      if ( Error < 0 )
        goto LABEL_66;
      GetWindowFromSite(punk, (HWND *)&ppv);
      Error = (unsigned int)CPL_Open(pszPath) == 0 ? 0x80004005 : 0;
      if ( !*((_BYTE *)v4 + 572) )
        goto LABEL_20;
      if ( Error < 0 )
        goto LABEL_66;
LABEL_64:
      COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)v4 - 112), 0LL, 1);
LABEL_20:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_66;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(v34, pszPath, 780LL) )
    {
      Error = 0;
    }
    else
    {
      Error = GetLastError();
      v19 = Error < 0;
      if ( Error > 0 )
      {
        Error = (unsigned __int16)Error | 0x80070000;
        v19 = Error < 0;
      }
      if ( v19 )
        goto LABEL_65;
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    GetWindowFromSite(punk, (HWND *)&ppv);
    pExecInfo.hwnd = (HWND)ppv;
    pExecInfo.lpFile = pszPath;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 67109120;
    if ( v26 && a3 )
    {
      Error = StringCchCatW(pszPath, 780LL, (char *)L" ,");
      if ( Error < 0 )
        goto LABEL_65;
      Error = StringCchCatW(pszPath, 780LL, a3);
    }
    if ( Error >= 0 )
    {
      ArgsW = PathGetArgsW(pszPath);
      Error = 0;
      if ( ArgsW && *ArgsW )
      {
        pExecInfo.lpParameters = ArgsW;
        *((_WORD *)ArgsW - 1) = 0;
      }
      v4 = v28;
      if ( (*((_BYTE *)v28 - 68) & 8) != 0 )
      {
        v21 = MonitorFromPoint(*(POINT *)((char *)v28 - 60), 0);
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v21;
      }
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_66;
      }
      if ( !v26 || !*((_BYTE *)v4 + 572) )
        goto LABEL_20;
      goto LABEL_64;
    }
LABEL_65:
    v4 = v28;
  }
LABEL_66:
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v24 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v24, punk);
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v24 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v24, punk);
    }
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v13 = 9737LL;
LABEL_24:
    ShellMessageBoxW(g_hinst, (HWND)lpString1, (LPCWSTR)v13, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  if ( Error < 0 )
  {
    if ( (unsigned int)IsOS_OS_WOW6432() )
    {
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x80004u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, char *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  lpString1,
                  v31,
                  0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)Error;
}
