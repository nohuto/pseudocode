/*
 * XREFs of ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180597A70 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x1805981AC (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x180044278 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180044480 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_IsDualModeBrowser@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x18009EC3C (-_IsDualModeBrowser@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     ?_IsExcludedFromLauncher@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x18009ECBC (-_IsExcludedFromLauncher@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     ?_IsPinningPrevented@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x18009ED3C (-_IsPinningPrevented@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetCLSID @ 0x18011FDF0 (IPropertyStore_GetCLSID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     lstrlenW_0 @ 0x1801591B0 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180159402 (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitTargetInfoFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        IUnknown *a3,
        char a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  void *v11; // rcx
  void *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  void *v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  HRESULT v19; // r14d
  HRESULT v20; // ebx
  PWSTR v21; // rcx
  PWSTR v22; // rax
  int v23; // ebx
  HRESULT v24; // ebx
  HRESULT v25; // ebx
  HRESULT v26; // ebx
  void *v27; // rcx
  PWSTR v28; // rcx
  _WORD *v29; // rax
  void *v30; // rcx
  WCHAR *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  WCHAR v34; // ax
  int v35; // r12d
  int v36; // r14d
  unsigned int v37; // ebx
  int v38; // edi
  __int64 v39; // rcx
  unsigned __int16 *v40; // rax
  unsigned __int16 *v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  char *v44; // r8
  unsigned __int16 v45; // dx
  unsigned __int64 v46; // rbx
  unsigned __int64 v47; // rdi
  unsigned __int16 *v48; // rax
  unsigned int v49; // ebx
  _WORD *v50; // rax
  int v51; // eax
  _WORD *v52; // rax
  _WORD *v53; // rax
  int v54; // eax
  int TargetPath; // eax
  PWSTR v56; // rbx
  const WCHAR *v57; // rcx
  LPWSTR FileNameW; // rax
  int v60; // eax
  wil::details::in1diag3 *v61; // rcx
  __int64 v62; // r9
  __int64 v63; // rdx
  int v64; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  int SecuritySeta; // [rsp+20h] [rbp-E0h]
  unsigned int v67; // [rsp+40h] [rbp-C0h]
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  ULONG pulRet; // [rsp+60h] [rbp-A0h] BYREF
  BOOL fPending[2]; // [rsp+68h] [rbp-98h] BYREF
  PWSTR ppszOut[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v74; // [rsp+80h] [rbp-80h]
  PROPVARIANT propvar; // [rsp+88h] [rbp-78h] BYREF
  char v76; // [rsp+A0h] [rbp-60h]
  _QWORD v77[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v78; // [rsp+C0h] [rbp-40h]
  PROPVARIANT *p_propvar; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v80[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszFile2[2088]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1378h] [rbp+1278h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
  if ( fPending[0] )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v76 = 0;
  *(_DWORD *)&propvar.vt = 0;
  propvar.hVal.QuadPart = (LONGLONG)"ARLinkParse_InitTargetInfoFromLink";
  v77[1] = Context;
  p_propvar = &propvar;
  propvar.bstrblobVal.pData = 0LL;
  v77[0] = 0LL;
  v77[2] = 0LL;
  v78 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v77,
    v8,
    v9,
    v10);
  if ( v78 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v77);
  if ( v76 )
    free(propvar.bstrblobVal.pData);
  fPending[0] = 0;
  v11 = (void *)*((_QWORD *)this + 21);
  if ( v11 )
  {
    CoTaskMemFree(v11);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = -1LL;
  *((_QWORD *)this + 23) = -1LL;
  v12 = (void *)*((_QWORD *)this + 15);
  if ( v12 )
  {
    CoTaskMemFree(v12);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = -1LL;
  *((_QWORD *)this + 17) = -1LL;
  CAppResolverLinkParse::GetAppPathFromLink(
    a2,
    a3,
    0,
    (unsigned __int16 **)this + 15,
    (unsigned __int16 **)this + 21,
    (unsigned int *)fPending);
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v13 = ((__int64 (__fastcall *)(IUnknown *, __int64, CAppResolverLinkParse *))a3->lpVtbl[1].Release)(
          a3,
          2147684353LL,
          this);
  v67 = v13;
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v13,
      SecuritySet);
  if ( (v14 & 0x80000000) != 0 )
    return v14;
  if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, LPVOID *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &Context) >= 0 )
  {
    v15 = (void *)*((_QWORD *)this + 9);
    if ( v15 )
    {
      CoTaskMemFree(v15);
      *((_QWORD *)this + 9) = 0LL;
    }
    v16 = (__int64 *)Context;
    *((_QWORD *)this + 10) = -1LL;
    *((_QWORD *)this + 11) = -1LL;
    *((_QWORD *)this + 9) = 0LL;
    ppszOut[0] = 0LL;
    v17 = *v16;
    ppszOut[1] = (PWSTR)-1LL;
    v74 = -1LL;
    v19 = -2147023728;
    if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v17 + 40))(
           v16,
           &PKEY_AppUserModel_ID,
           &propvar) < 0
      || (!propvar.vt ? (v20 = -2147023728) : (v20 = PropVariantToStringAlloc(&propvar, ppszOut)),
          PropVariantClear(&propvar),
          v20 < 0) )
    {
      v21 = ppszOut[0];
    }
    else
    {
      v21 = ppszOut[0];
      if ( ppszOut[0] && *ppszOut[0] )
      {
        v22 = ppszOut[0];
        v74 = 0LL;
        v21 = 0LL;
        ppszOut[1] = 0LL;
        ppszOut[0] = 0LL;
        *((_QWORD *)this + 9) = v22;
      }
    }
    v23 = 0;
    if ( !*((_QWORD *)this + 9) )
      v23 = -2147467259;
    if ( v21 )
      CoTaskMemFree(v21);
    if ( v23 >= 0 )
    {
      *((_DWORD *)this + 66) |= 1u;
      IPropertyStore_GetCLSID(Context, v18, (char *)this + 296);
    }
    if ( CAppResolverLinkParse::_IsPinningPrevented((struct IPropertyStore *)Context) )
      *((_DWORD *)this + 66) |= 2u;
    if ( CAppResolverLinkParse::_IsExcludedFromLauncher((struct IPropertyStore *)Context) )
      *((_DWORD *)this + 66) |= 0x4000u;
    pulRet = 0;
    if ( (*(int (__fastcall **)(LPVOID, __int128 *, PROPVARIANT *))(*(_QWORD *)Context + 40LL))(
           Context,
           &PKEY_AppUserModel_HostEnvironment,
           &propvar) >= 0 )
    {
      v24 = propvar.vt ? PropVariantToUInt32(&propvar, &pulRet) : -2147023728;
      PropVariantClear(&propvar);
      if ( v24 >= 0 && pulRet == 1 )
        *((_DWORD *)this + 66) |= 4u;
    }
    pulRet = 0;
    if ( (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)Context + 40LL))(
           Context,
           &PKEY_AppUserModel_StartPinOption,
           &propvar) >= 0 )
    {
      v25 = propvar.vt ? PropVariantToUInt32(&propvar, &pulRet) : -2147023728;
      PropVariantClear(&propvar);
      if ( v25 >= 0 && pulRet == 1 )
        *((_DWORD *)this + 66) |= 0x200u;
    }
    pulRet = 0;
    if ( (*(int (__fastcall **)(LPVOID, void *, PROPVARIANT *))(*(_QWORD *)Context + 40LL))(
           Context,
           &PKEY_AppUserModel_InstalledBy,
           &propvar) >= 0 )
    {
      v26 = propvar.vt ? PropVariantToUInt32(&propvar, &pulRet) : -2147023728;
      PropVariantClear(&propvar);
      if ( v26 >= 0 )
      {
        if ( pulRet == 1 )
        {
          *((_DWORD *)this + 66) |= 8u;
        }
        else if ( pulRet == 2 )
        {
          *((_DWORD *)this + 66) |= 0x800u;
        }
      }
    }
    if ( CAppResolverLinkParse::_IsDualModeBrowser((struct IPropertyStore *)Context) )
      *((_DWORD *)this + 66) |= 0x80u;
    v27 = (void *)*((_QWORD *)this + 12);
    if ( v27 )
    {
      CoTaskMemFree(v27);
      *((_QWORD *)this + 12) = 0LL;
    }
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = -1LL;
    *((_QWORD *)this + 14) = -1LL;
    ppszOut[0] = 0LL;
    ppszOut[1] = (PWSTR)-1LL;
    v74 = -1LL;
    if ( (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)Context + 40LL))(
           Context,
           &PKEY_Link_Arguments,
           &propvar) < 0 )
      goto LABEL_74;
    if ( propvar.vt )
      v19 = PropVariantToStringAlloc(&propvar, ppszOut);
    PropVariantClear(&propvar);
    if ( v19 < 0 )
    {
LABEL_74:
      v28 = ppszOut[0];
    }
    else
    {
      v28 = ppszOut[0];
      if ( !ppszOut[0] )
      {
LABEL_77:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)Context + 16LL))(Context);
        goto LABEL_78;
      }
      if ( *ppszOut[0] )
      {
        *((PWSTR *)this + 12) = ppszOut[0];
        goto LABEL_77;
      }
    }
    if ( v28 )
      CoTaskMemFree(v28);
    goto LABEL_77;
  }
LABEL_78:
  v29 = (_WORD *)*((_QWORD *)this + 15);
  if ( v29 && *v29 )
  {
    if ( (fPending[0] & 0x10) != 0 )
      *((_DWORD *)this + 66) |= 0x2000u;
    v30 = (void *)*((_QWORD *)this + 18);
    if ( v30 )
    {
      CoTaskMemFree(v30);
      *((_QWORD *)this + 18) = 0LL;
    }
    *((_QWORD *)this + 19) = -1LL;
    *((_QWORD *)this + 20) = -1LL;
    v31 = pszFile2;
    v32 = 2084LL;
    v33 = *((_QWORD *)this + 15) - (_QWORD)pszFile2;
    *((_QWORD *)this + 18) = 0LL;
    while ( v32 != -2147481562 )
    {
      v34 = *(WCHAR *)((char *)v31 + v33);
      if ( !v34 )
        break;
      *v31++ = v34;
      if ( !--v32 )
      {
        --v31;
        break;
      }
    }
    v35 = v67;
    v36 = 0;
    *v31 = 0;
    v37 = 0;
    do
    {
      if ( v37 >= 5 )
      {
        StringCchCopyW((char *)v80, 260LL, (char *)pszFile2);
        goto LABEL_108;
      }
      *(_QWORD *)fPending = 0LL;
      if ( SHGetKnownFolderPath(&stru_180712300[v37], 0x5000u, 0LL, (PWSTR *)fPending) >= 0 )
      {
        v38 = PathCommonPrefixW_0(*(LPCWSTR *)fPending, pszFile2, 0LL);
        if ( v38 && v38 == lstrlenW_0(*(LPCWSTR *)fPending) )
        {
          v35 = v38;
          v36 = 1;
          *(KNOWNFOLDERID *)ppszOut = stru_180712300[v37];
        }
        CoTaskMemFree(*(LPVOID *)fPending);
      }
      ++v37;
    }
    while ( !v36 );
    SHStringFromGUIDW(ppszOut, v80, 260LL);
    v39 = 260LL;
    v40 = v80;
    while ( *v40 )
    {
      ++v40;
      if ( !--v39 )
        goto LABEL_108;
    }
    v41 = &v80[260 - v39];
    v42 = v39;
    v43 = 2147483646LL;
    v44 = (char *)((char *)&pszFile2[v35] - (char *)v41);
    while ( v43 )
    {
      v45 = *(_WORD *)&v44[(_QWORD)v41];
      if ( !v45 )
        break;
      *v41 = v45;
      --v43;
      ++v41;
      if ( !--v42 )
      {
        *(v41 - 1) = 0;
        goto LABEL_108;
      }
    }
    *v41 = 0;
LABEL_108:
    v46 = -1LL;
    do
      ++v46;
    while ( v80[v46] );
    v47 = v46 + 1;
    *((_QWORD *)this + 18) = 0LL;
    if ( v46 + 1 >= v46 && (*((_QWORD *)this + 18) = 0LL, is_mul_ok(v47, 2uLL)) )
    {
      v48 = (unsigned __int16 *)CoTaskMemAlloc(2 * v47);
      *((_QWORD *)this + 18) = v48;
      if ( v48 )
      {
        StringCchCopyNExW(v48, v46 + 1, v80, v46, 0LL, 0LL, 0x300u);
        goto LABEL_123;
      }
      v49 = -2147024882;
    }
    else
    {
      v49 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x417,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v49,
      SecuritySet);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v49,
      SecuritySeta);
  }
  else
  {
    v50 = (_WORD *)*((_QWORD *)this + 9);
    if ( !v50 || !*v50 )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 21) )
      {
        if ( a4 )
        {
          v51 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)this + 72,
                  (_QWORD *)this + 21);
          if ( v51 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB0,
              (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
              (const char *)(unsigned int)v51,
              SecuritySet);
        }
      }
    }
  }
LABEL_123:
  v52 = (_WORD *)*((_QWORD *)this + 9);
  if ( v52 && *v52 || (v53 = (_WORD *)*((_QWORD *)this + 18)) != 0LL && *v53 )
  {
    ppszOut[0] = 0LL;
    ppszOut[1] = (PWSTR)-1LL;
    v74 = -1LL;
    v54 = ((__int64 (__fastcall *)(IUnknown *, __int64, PWSTR *))a3->lpVtbl[1].Release)(a3, 2147844096LL, ppszOut);
    if ( v54 >= 0 )
    {
      if ( GetFileAttributesExW(ppszOut[0], GetFileExInfoStandard, &propvar) )
        *((_QWORD *)this + 36) = *(_QWORD *)&propvar.decVal.Hi32;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBD,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v54,
        SecuritySet);
    }
    if ( ppszOut[0] )
      CoTaskMemFree(ppszOut[0]);
    ppszOut[0] = 0LL;
    ppszOut[1] = (PWSTR)-1LL;
    v74 = -1LL;
    TargetPath = CAppResolverLinkParse::_GetTargetPath(a2, 0x4000LL, ppszOut, (unsigned int *)fPending);
    v56 = ppszOut[0];
    if ( TargetPath >= 0 )
    {
      LODWORD(v74) = *(_DWORD *)L"s:";
      v57 = ppszOut[0];
      *(_OWORD *)ppszOut = *(_OWORD *)L"search-ms:";
      WORD2(v74) = aSearchMs[10];
      if ( !StrCmpNICW(v57, (LPCWSTR)ppszOut, 10) )
        *((_DWORD *)this + 66) |= 0x80000u;
    }
    if ( v56 )
      CoTaskMemFree(v56);
    if ( *(_QWORD *)this && **(_WORD **)this )
      return v67;
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 15) )
    {
      FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 15));
      v60 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this,
              (__int64)FileNameW,
              0xFFFFFFFFFFFFFFFFuLL);
      v14 = v60;
      if ( v60 >= 0 )
        return v14;
      v61 = retaddr;
      v62 = (unsigned int)v60;
      v63 = 220LL;
    }
    else if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
    {
      v64 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this,
              (_QWORD *)this + 9);
      v14 = v64;
      if ( v64 >= 0 )
        return v14;
      v61 = retaddr;
      v62 = (unsigned int)v64;
      v63 = 224LL;
    }
    else
    {
      v61 = retaddr;
      v14 = -2147467259;
      v63 = 228LL;
      v62 = 2147500037LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v61,
      (void *)v63,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v62,
      SecuritySet);
    return v14;
  }
  return 2147500037LL;
}
