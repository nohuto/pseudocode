/*
 * XREFs of SHBrowseForFolderW @ 0x18032D810
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E3920 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18054BDA0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18006E2C0 (SHGetTargetFolderIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E4C00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x18031604C (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180323614 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180329870 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // edi
  HCURSOR CursorW; // rax
  HCURSOR v4; // rsi
  ITEMIDLIST *v5; // rax
  int v6; // eax
  HWND hwndOwner; // r8
  __int64 v8; // rax
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM v13[5]; // [rsp+50h] [rbp-B0h] BYREF
  UINT ulFlags; // [rsp+78h] [rbp-88h]
  int v15; // [rsp+7Ch] [rbp-84h]
  BFFCALLBACK lpfn; // [rsp+80h] [rbp-80h]
  LPARAM lParam; // [rsp+88h] [rbp-78h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int128 v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+D0h] [rbp-30h] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
    1u);
  if ( (int)TryBrokerSHBrowseForFolder(lpbi, &pidl) < 0 )
  {
    v13[0] = (LPARAM)lpbi->hwndOwner;
    v13[1] = (LPARAM)lpbi->pidlRoot;
    v13[2] = (LPARAM)lpbi->pszDisplayName;
    v13[3] = (LPARAM)&lpbi->iImage;
    v13[4] = (LPARAM)lpbi->lpszTitle;
    ulFlags = lpbi->ulFlags;
    v15 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v4 = SetCursor(CursorW);
    memset(&v22, 0, sizeof(v22));
    SHGetSetSettings(&v22, 1u, 0);
    LODWORD(v21) = (*(_BYTE *)&v22 & 1) != 0;
    HIDWORD(v21) = 1;
    if ( (ulFlags & 0x40) != 0 )
    {
      v5 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v13);
      pidl = v5;
    }
    else
    {
      hDialogTemplate = 0LL;
      v6 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (__int64 *)&hDialogTemplate);
      hwndOwner = lpbi->hwndOwner;
      if ( v6 < 0 )
        v8 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v13);
      else
        v8 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v13);
      if ( v8 )
        pidl = (LPITEMIDLIST)*((_QWORD *)&v20 + 1);
      wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      v5 = pidl;
    }
    if ( v5 && (lpbi->ulFlags & 0x400) == 0 )
    {
      hDialogTemplate = 0LL;
      if ( (int)SHGetTargetFolderIDList(v5, &hDialogTemplate, 0) < 0 )
      {
        v5 = pidl;
      }
      else
      {
        ILFree(pidl);
        v5 = (ITEMIDLIST *)hDialogTemplate;
        pidl = (LPITEMIDLIST)hDialogTemplate;
      }
    }
    v12 = 0LL;
    if ( v5 && (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v5, (LPITEMIDLIST *)&v12) >= 0 )
    {
      ILFree(pidl);
      pidl = (LPITEMIDLIST)v12;
    }
    if ( v4 )
      SetCursor(v4);
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return pidl;
}
