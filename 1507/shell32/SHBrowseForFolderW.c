/*
 * XREFs of SHBrowseForFolderW @ 0x18025DCC0
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A43D0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805283B0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18001444C (SHGetTargetFolderIDList.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     SHChangeNotifyRegisterThread @ 0x1800BBC80 (SHChangeNotifyRegisterThread.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180259EA0 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     ConvertIDListEnumMode @ 0x1804F44D0 (ConvertIDListEnumMode.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // r14d
  BFFCALLBACK lpfn; // rax
  UINT ulFlags; // ecx
  LPARAM lParam; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // rsi
  ITEMIDLIST *v8; // rbx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v10; // [rsp+30h] [rbp-79h] BYREF
  ITEMIDLIST *v11; // [rsp+50h] [rbp-59h] BYREF
  struct _ITEMIDLIST_RELATIVE *v12; // [rsp+58h] [rbp-51h] BYREF
  LPARAM v13[5]; // [rsp+60h] [rbp-49h] BYREF
  UINT v14; // [rsp+88h] [rbp-21h]
  BFFCALLBACK v15; // [rsp+90h] [rbp-19h]
  LPARAM v16; // [rsp+98h] [rbp-11h]
  _BYTE v17[40]; // [rsp+A0h] [rbp-9h] BYREF
  ITEMIDLIST *v18; // [rsp+C8h] [rbp+1Fh]
  int v19; // [rsp+D0h] [rbp+27h]
  int v20; // [rsp+D4h] [rbp+2Bh]

  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  lpfn = lpbi->lpfn;
  v13[0] = (LPARAM)lpbi->hwndOwner;
  v13[1] = (LPARAM)lpbi->pidlRoot;
  v13[2] = (LPARAM)lpbi->pszDisplayName;
  v13[3] = (LPARAM)&lpbi->iImage;
  v13[4] = (LPARAM)lpbi->lpszTitle;
  ulFlags = lpbi->ulFlags;
  v15 = lpfn;
  lParam = lpbi->lParam;
  v14 = ulFlags;
  v16 = lParam;
  memset_0(v17, 0, 0x38uLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  SHGetSetSettings(&v10, 1u, 0);
  v8 = 0LL;
  v20 = 1;
  v19 = *(_BYTE *)&v10 & 1;
  if ( (v14 & 0x40) != 0 )
  {
    v8 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v13);
  }
  else
  {
    if ( !SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v13) )
      goto LABEL_12;
    v8 = v18;
  }
  if ( v8 )
  {
    if ( (lpbi->ulFlags & 0x400) == 0 && (int)SHGetTargetFolderIDList((struct _ITEMIDLIST_RELATIVE *)v8, &v12) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = (ITEMIDLIST *)v12;
    }
    if ( v8 && (int)ConvertIDListEnumMode(0LL, v8, &v11) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = v11;
    }
  }
LABEL_12:
  if ( v7 )
    SetCursor(v7);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return v8;
}
