/*
 * XREFs of SHInvokePrinterCommandW @ 0x1802D2E70
 * Callers:
 *     ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802D1F5C (-PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     SHInvokePrinterCommandA @ 0x1802D2D80 (SHInvokePrinterCommandA.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x1802D310C (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804A18B0 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1802D1BAC (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     GetCombinedSHIPCParam @ 0x1802D1C64 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x1802D1D4C (GetEncodedSHIPCPropertiesParam.c)
 */

BOOL __stdcall SHInvokePrinterCommandW(HWND hwnd, UINT uAction, LPCWSTR lpBuf1, LPCWSTR lpBuf2, BOOL fModal)
{
  unsigned __int16 *v8; // rsi
  int CombinedSHIPCParam; // ebx
  UINT v10; // edi
  UINT v11; // edi
  UINT v12; // edi
  UINT v13; // edi
  UINT v14; // edi
  UINT v15; // edi
  const unsigned __int16 *v16; // r8
  HLOCAL v17; // rcx
  const unsigned __int16 *v18; // rdi
  int v19; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-20h] BYREF
  const unsigned __int16 *v22; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-10h] BYREF

  pidl = 0LL;
  v8 = L"m";
  CombinedSHIPCParam = ParsePrinterNameEx(lpBuf1, &pidl, 1LL, 0LL, 0);
  if ( !fModal )
    v8 = L"n";
  if ( CombinedSHIPCParam >= 0 )
  {
    if ( !uAction )
    {
      v16 = L"SHIPC_Open";
      goto LABEL_27;
    }
    v10 = uAction - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        v16 = L"SHIPC_Install";
        goto LABEL_27;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( !v13 )
        {
          v16 = L"SHIPC_PrintTestPage";
          goto LABEL_27;
        }
        v14 = v13 - 1;
        if ( !v14 )
        {
          v16 = L"SHIPC_OpenNetPrn";
          goto LABEL_27;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          v16 = L"SHIPC_DocumentDefaults";
          goto LABEL_27;
        }
        if ( v15 == 1 )
        {
          v16 = L"SHIPC_ServerProperties";
LABEL_27:
          CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(hwnd, (struct _ITEMIDLIST_ABSOLUTE *)pidl, v16, v8, fModal);
        }
LABEL_28:
        ILFree(pidl);
        return CombinedSHIPCParam >= 0;
      }
      hMem = 0LL;
      CombinedSHIPCParam = GetCombinedSHIPCParam(v8, (WCHAR *)lpBuf2, &hMem);
      if ( CombinedSHIPCParam >= 0 )
        CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(
                               hwnd,
                               (struct _ITEMIDLIST_ABSOLUTE *)pidl,
                               L"SHIPC_NetInstallLink",
                               (const unsigned __int16 *)hMem,
                               fModal);
      v17 = hMem;
    }
    else
    {
      v18 = 0LL;
      hMem = 0LL;
      v22 = 0LL;
      CombinedSHIPCParam = GetEncodedSHIPCPropertiesParam((unsigned __int16 *)lpBuf2, &hMem);
      if ( CombinedSHIPCParam >= 0 )
      {
        v19 = GetCombinedSHIPCParam(v8, (WCHAR *)hMem, &v22);
        v18 = v22;
        CombinedSHIPCParam = v19;
      }
      LocalFree(hMem);
      if ( CombinedSHIPCParam >= 0 )
        CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(
                               hwnd,
                               (struct _ITEMIDLIST_ABSOLUTE *)pidl,
                               L"SHIPC_Properties",
                               v18,
                               fModal);
      v17 = (HLOCAL)v18;
    }
    LocalFree(v17);
    goto LABEL_28;
  }
  return CombinedSHIPCParam >= 0;
}
