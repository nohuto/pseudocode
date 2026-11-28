/*
 * XREFs of ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059F928
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180012918 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1801177D4 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A470C (-ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4768 (-ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z @ 0x1805DB72C (-GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z.c)
 *     ?SetSplashScreenProperties@@YAJPEBG000@Z @ 0x1805DB95C (-SetSplashScreenProperties@@YAJPEBG000@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_ImportTileDataFromBrowser(CAppResolverLinkParse *this, char **a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rax
  int v6; // esi
  char *v7; // r8
  int v8; // ebx
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  int v11; // eax
  _WORD *v12; // rcx
  HRESULT v13; // eax
  HRESULT v14; // eax
  int DefaultImmersiveBrowserVisualElementsManifest; // eax
  char *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  struct TILE_DATA *v20; // r8
  int v21; // eax
  __int64 v22; // rax
  const unsigned __int16 *v23; // rcx
  int SplashScreenProperties; // eax
  int v25; // eax
  __int64 v26; // rcx
  HRESULT v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  BOOL v40[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v47[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  *a2 = 0LL;
  v4 = (_WORD *)*((_QWORD *)this + 9);
  if ( !v4 || !*v4 )
    return (unsigned int)-1879113727;
  v5 = (_WORD *)*((_QWORD *)this + 15);
  if ( !v5 || !*v5 )
    return (unsigned int)-1879113726;
  if ( IsDefaultBrowserImmersiveAppUserModelId(*((wchar_t **)this + 9)) )
    return (unsigned int)-1879113725;
  v7 = (char *)*((_QWORD *)this + 15);
  v8 = -2147023728;
  if ( v7 )
  {
    v6 = StringCchCopyW((char *)pszPath, 260LL, v7);
  }
  else
  {
    pszPath[0] = 0;
    v6 = -2147023728;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      683LL,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  PathRemoveFileSpecW(pszPath);
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( pszPath[v10] );
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)(*((_QWORD *)this + 35) + 208LL),
          (__int64)pszPath,
          0xFFFFFFFFFFFFFFFFuLL);
  v6 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      688LL,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v11);
  if ( v6 >= 0 )
  {
    v12 = *(_WORD **)(*((_QWORD *)this + 35) + 304LL);
    if ( v12 && *v12 )
    {
LABEL_56:
      if ( v6 >= 0 )
      {
        v27 = PathCchAppend(pszPath, 0x104uLL, L"resources.pri");
        v6 = v27;
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            765LL,
            (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)(unsigned int)v27);
        if ( v6 >= 0 )
        {
          do
            ++v9;
          while ( pszPath[v9] );
          v30 = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, pszPath, v9, SecuritySet, a2);
          v6 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              768LL,
              (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
              (const char *)(unsigned int)v30);
        }
      }
      return (unsigned int)v6;
    }
    v13 = PathCchAppend(pszPath, 0x104uLL, L"VisualElementsManifest.xml");
    v6 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        692LL,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v13);
    if ( v6 < 0 )
      goto LABEL_54;
    if ( !PathFileExistsW(pszPath) )
    {
      v6 = -1879113724;
      *(_BYTE *)(*((_QWORD *)this + 35) + 12LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 35) + 16LL) = -10921639;
      *(_BYTE *)(*((_QWORD *)this + 35) + 4LL) = 1;
      *(_DWORD *)(*((_QWORD *)this + 35) + 8LL) = -1;
      **((_DWORD **)this + 35) = 161;
    }
    if ( v6 < 0 )
      goto LABEL_54;
    v14 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    v6 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        707LL,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v14);
    if ( v6 < 0 )
    {
LABEL_54:
      v26 = *((_QWORD *)this + 35);
      *((_DWORD *)this + 66) &= ~4u;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26 + 112);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*((_QWORD *)this + 35) + 256LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*((_QWORD *)this + 35) + 232LL);
      if ( (unsigned __int64)(2 * v10) >= 0x208 )
        _report_rangecheckfailure();
      pszPath[v10] = 0;
      *(_DWORD *)(*((_QWORD *)this + 35) + 28LL) = 19;
      goto LABEL_56;
    }
    DefaultImmersiveBrowserVisualElementsManifest = ReadDefaultImmersiveBrowserVisualElementsManifest(
                                                      pszPath,
                                                      (struct IPropertyStore *)ppv);
    v6 = DefaultImmersiveBrowserVisualElementsManifest;
    if ( DefaultImmersiveBrowserVisualElementsManifest < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        710LL,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)DefaultImmersiveBrowserVisualElementsManifest);
    if ( v6 < 0 )
    {
LABEL_53:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_54;
    }
    v16 = (char *)*((_QWORD *)this + 15);
    if ( v16 )
      v8 = StringCchCopyW((char *)v47, 260LL, v16);
    else
      v47[0] = 0;
    if ( v8 >= 0 )
    {
      PathRemoveExtensionW(v47);
      v19 = StringCchCatW(v47, 260LL, (char *)L".VisualElementsManifest.xml");
      if ( v19 >= 0 )
      {
        if ( !PathIsNetworkPathW(v47) && !PathIsURLW(v47) && PathFileExistsW(v47) )
          ReadDesktopTileVisualElementsManifest(v47, (struct IPropertyStore *)ppv);
        goto LABEL_43;
      }
      v17 = (unsigned int)v19;
      v18 = 722LL;
    }
    else
    {
      v17 = (unsigned int)v8;
      v18 = 718LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v18,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v17);
LABEL_43:
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
    v20 = (struct TILE_DATA *)*((_QWORD *)this + 35);
    v44 = -1LL;
    v45 = -1LL;
    v21 = ReadTileDataFromPropertyStore((struct IPropertyStore *)ppv, 0, v20, &v43);
    v6 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        731LL,
        (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v21);
    if ( v6 >= 0 )
    {
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      *(_QWORD *)v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
      v41 = -1LL;
      v42 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      v38 = -1LL;
      v39 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      v22 = *((_QWORD *)this + 35);
      v35 = -1LL;
      v23 = *(const unsigned __int16 **)(v22 + 208);
      v36 = -1LL;
      SplashScreenProperties = GetSplashScreenProperties(
                                 v23,
                                 (struct IPropertyStore *)ppv,
                                 &v34,
                                 &v37,
                                 (unsigned __int16 **)v40);
      v6 = SplashScreenProperties;
      if ( SplashScreenProperties < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          737LL,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)SplashScreenProperties);
      if ( v6 >= 0 )
      {
        v25 = SetSplashScreenProperties(
                *((const unsigned __int16 **)this + 9),
                v34,
                v37,
                *(const unsigned __int16 **)v40);
        v6 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            740LL,
            (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)(unsigned int)v25);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
    goto LABEL_53;
  }
  return (unsigned int)v6;
}
