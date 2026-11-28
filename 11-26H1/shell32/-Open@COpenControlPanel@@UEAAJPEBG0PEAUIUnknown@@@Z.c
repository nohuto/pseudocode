/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1803727A0 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x18020C8B4 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18022A4B0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x18029267C (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     CPL_Open @ 0x1802EE9E4 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180373C00 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  HWND v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  const WCHAR *v14; // rax
  HWND v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  bool v21; // r15
  LPCWCH v22; // rbx
  const unsigned __int16 *v23; // r8
  const WCHAR *ArgsW; // rax
  bool v25; // zf
  const WCHAR *v26; // rax
  const WCHAR *v27; // rcx
  int v28; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  bool v30; // [rsp+40h] [rbp-C0h] BYREF
  bool v31; // [rsp+41h] [rbp-BFh] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-B8h]
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v36[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[784]; // [rsp+2E0h] [rbp+1E0h] BYREF

  lpString1 = a2;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
      _Fire_CommandHandlerInvokeTelemetry(13586, 0, v11, 2, 0LL, *((_QWORD *)this - 13), 0);
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.DevicesAndPrinters", -1, 1) == 2 )
      return LaunchRedirectedControlPanelEntryPoint(L"ms-settings:devices");
    v30 = 0;
    v31 = 0;
    Error = COpenControlPanel::_GetPathWithLegacyCheck(
              (COpenControlPanel *)((char *)this - 112),
              a2,
              v36,
              v12,
              a3 != 0LL,
              &v30,
              &v31);
    if ( Error < 0 )
      goto LABEL_44;
    if ( v36[0] != 58 || v36[1] != 58 )
    {
      if ( v30 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v36, pszPath, 780LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            goto LABEL_44;
        }
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.cbSize = 112;
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v21 = v31;
        if ( v31 )
        {
          if ( a3 )
          {
            Error = StringCchCatW(pszPath, 780LL, L" ,");
            if ( Error < 0 )
              goto LABEL_44;
            Error = StringCchCatW(pszPath, 780LL, a3);
          }
          if ( Error < 0 )
            goto LABEL_44;
        }
        ArgsW = PathGetArgsW(pszPath);
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)this - 68) & 8) != 0 )
        {
          pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
          pExecInfo.fMask |= 0x200000u;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_44;
        }
        if ( !v21 )
          return (unsigned int)Error;
        v25 = *((_BYTE *)this + 572) == 0;
      }
      else
      {
        v26 = &pszStart;
        v27 = a3;
        if ( a3 )
        {
          if ( *a3 )
            v26 = L",";
        }
        else
        {
          v27 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 0x30CuLL, L"%s%s%s", v36, v26, v27);
        if ( Error < 0 )
          goto LABEL_44;
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        v28 = CPL_Open(pszPath);
        Error = v28 == 0 ? 0x80004005 : 0;
        if ( !*((_BYTE *)this + 572) )
          goto LABEL_69;
        v25 = v28 == 0;
      }
      if ( !v25 )
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
LABEL_69:
      if ( Error >= 0 )
        return (unsigned int)Error;
LABEL_44:
      v22 = lpString1;
      if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) != 2
        || IsPersonalizationFeatureAvailable() )
      {
        if ( IsOS_OS_WOW6432() )
        {
          hWnd = 0LL;
          Error = CoCreateInstance(
                    &CLSID_OpenControlPanel,
                    0LL,
                    0x80004u,
                    &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                    (LPVOID *)&hWnd);
          if ( Error >= 0 )
          {
            Error = (*(__int64 (__fastcall **)(HWND, LPCWCH, unsigned __int16 *, _QWORD))(*(_QWORD *)hWnd + 24LL))(
                      hWnd,
                      v22,
                      a3,
                      0LL);
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          }
        }
        return (unsigned int)Error;
      }
      if ( !a3 || CompareStringOrdinal(a3, -1, L"pageColorization", -1, 1) == 2 )
      {
        v23 = L"WindowColor";
      }
      else
      {
        if ( CompareStringOrdinal(a3, -1, L"pageWallpaper", -1, 1) != 2 )
        {
          phwnd = 0LL;
          GetWindowFromSite(a4, &phwnd);
          v9 = 9737LL;
          v10 = phwnd;
          goto LABEL_3;
        }
        v23 = L"DesktopBackground";
      }
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v23, a4);
    }
    if ( a3 && *a3 )
    {
      v14 = L",";
      if ( *a3 != 63 )
        v14 = L"\\";
    }
    else
    {
      v14 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 0x30CuLL, L"%s%s", v36, v14);
    if ( Error < 0 )
      goto LABEL_44;
    v15 = 0LL;
    hWnd = 0LL;
    if ( a3 )
    {
      v16 = -1LL;
      v17 = -1LL;
      do
        ++v17;
      while ( a3[v17] );
      do
        ++v16;
      while ( pszPath[v16] );
      v18 = v16 + v17;
      Error = _AllocStringWorker<CTCoAllocPolicy>(v17, (__int64)pszPath, pszPath, v16 + v17 + 1, fuStyle, &hWnd);
      if ( Error < 0 )
        goto LABEL_34;
      v19 = v18 + 1;
      v15 = hWnd;
      Error = StringCchCatW((unsigned __int16 *)hWnd, v19, a3);
    }
    if ( Error >= 0 )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      phwnd = 0LL;
      GetWindowFromSite(a4, &phwnd);
      pExecInfo.hwnd = phwnd;
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      v20 = pszPath;
      if ( a3 )
        v20 = (WCHAR *)v15;
      pExecInfo.lpFile = v20;
      if ( (*((_BYTE *)this - 68) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        Error = 0;
        goto LABEL_32;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_32:
        if ( *((_BYTE *)this + 572) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), a3, 0);
      }
    }
LABEL_34:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&hWnd);
    goto LABEL_69;
  }
  Error = -2147467259;
  hWnd = 0LL;
  GetWindowFromSite(a4, &hWnd);
  v9 = 9729LL;
  v10 = hWnd;
LABEL_3:
  ShellMessageBoxW(g_hinst, v10, (LPCWSTR)v9, (LPCWSTR)0x2600, 0x10u);
  return (unsigned int)Error;
}
