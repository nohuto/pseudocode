/*
 * XREFs of SHBrowseForFolderA @ 0x18032D4B0
 * Callers:
 *     <none>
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

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  HRESULT v2; // r14d
  __int64 *v3; // rax
  __int64 *v4; // rdi
  HCURSOR CursorW; // rax
  HCURSOR v6; // rsi
  int v7; // eax
  HWND v8; // r8
  __int64 v9; // rax
  const ITEMIDLIST *v10; // rax
  CHAR *pszDisplayName; // rdx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM hwndOwner; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidlRoot; // [rsp+58h] [rbp-A8h]
  WCHAR *v18; // [rsp+60h] [rbp-A0h]
  int *p_iImage; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  UINT ulFlags; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  BFFCALLBACK lpfn; // [rsp+80h] [rbp-80h]
  LPARAM lParam; // [rsp+88h] [rbp-78h]
  __int128 v25; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  __int128 v27; // [rsp+B0h] [rbp-50h]
  _BOOL8 v28; // [rsp+C0h] [rbp-40h]
  _QWORD v29[4]; // [rsp+D0h] [rbp-30h] BYREF
  UINT v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F4h] [rbp-Ch]
  BFFCALLBACK v32; // [rsp+F8h] [rbp-8h]
  LPARAM v33; // [rsp+100h] [rbp+0h]
  int iImage; // [rsp+108h] [rbp+8h]
  int v35; // [rsp+10Ch] [rbp+Ch]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v36; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pwszSrc[264]; // [rsp+130h] [rbp+30h] BYREF

  pidl = 0LL;
  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v3 = (__int64 *)ConvertStrings(1LL, lpbi->lpszTitle);
  v4 = v3;
  if ( v3 )
  {
    hwndOwner = (LPARAM)lpbi->hwndOwner;
    pidlRoot = lpbi->pidlRoot;
    v18 = pwszSrc;
    p_iImage = &lpbi->iImage;
    v20 = *v3;
    ulFlags = lpbi->ulFlags;
    v22 = 0;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetImpl'::`2'::impl,
      1u);
    v29[0] = hwndOwner;
    v29[1] = pidlRoot;
    v29[2] = pwszSrc;
    v29[3] = v20;
    v30 = ulFlags;
    v31 = 0;
    v32 = lpfn;
    v33 = lParam;
    iImage = lpbi->iImage;
    v35 = 0;
    if ( (int)TryBrokerSHBrowseForFolder(v29, &pidl) < 0 )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v6 = SetCursor(CursorW);
      memset(&v36, 0, sizeof(v36));
      SHGetSetSettings(&v36, 1u, 0);
      v28 = (*(_BYTE *)&v36 & 1) != 0;
      if ( (ulFlags & 0x40) != 0 )
      {
        pidl = (LPITEMIDLIST)SHBrowseForFolder2((HWND *)&hwndOwner);
      }
      else
      {
        hDialogTemplate = 0LL;
        v7 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (__int64 *)&hDialogTemplate);
        v8 = lpbi->hwndOwner;
        if ( v7 < 0 )
          v9 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, v8, (DLGPROC)_BrowseDlgProc, (LPARAM)&hwndOwner);
        else
          v9 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, v8, (DLGPROC)_BrowseDlgProc, (LPARAM)&hwndOwner);
        if ( v9 )
          pidl = (LPITEMIDLIST)*((_QWORD *)&v27 + 1);
        wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
      }
      if ( v6 )
        SetCursor(v6);
    }
    LocalFree(v4);
    v10 = pidl;
    if ( pidl )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
      {
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
        v10 = pidl;
      }
      if ( (lpbi->ulFlags & 0x400) == 0 )
      {
        hDialogTemplate = 0LL;
        if ( (int)SHGetTargetFolderIDList(v10, &hDialogTemplate, 0) < 0 )
        {
          v10 = pidl;
        }
        else
        {
          ILFree(pidl);
          v10 = (const ITEMIDLIST *)hDialogTemplate;
          pidl = (LPITEMIDLIST)hDialogTemplate;
        }
      }
      v15 = 0LL;
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v10, (LPITEMIDLIST *)&v15) >= 0 )
      {
        ILFree(pidl);
        pidl = (LPITEMIDLIST)v15;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return pidl;
}
