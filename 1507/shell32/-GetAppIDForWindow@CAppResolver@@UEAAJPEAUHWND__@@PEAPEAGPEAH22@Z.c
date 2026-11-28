/*
 * XREFs of ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180012720 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x180078280 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800A8E50 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x1800D5150 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800D5210 (-GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetBool @ 0x18012A0CC (IPropertyStore_GetBool.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     lstrlenW_0 @ 0x1801591B0 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180159402 (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFE34 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForWindow(
        CAppResolver *this,
        HWND a2,
        unsigned __int16 **a3,
        int *a4,
        int *a5,
        int *a6)
{
  DWORD CurrentThreadId; // edi
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx
  signed __int64 *v12; // rbx
  signed __int64 v13; // rax
  int Instance; // esi
  __int64 (__fastcall *v15)(CWindowPropStore *, HWND); // rdi
  int v16; // eax
  int (__fastcall *v17)(HWND *, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rdi
  int v18; // eax
  DWORD v19; // edi
  DWORD v20; // r9d
  unsigned __int64 v21; // r8
  _QWORD *v22; // rcx
  signed __int64 *v23; // rbx
  signed __int64 v24; // rax
  char **v25; // rdi
  CAppResolver *v26; // rbx
  DWORD v27; // r12d
  CAppResolverCacheManager **v28; // r15
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  unsigned __int16 *v31; // rax
  HANDLE v32; // rax
  void *v33; // rbx
  __int64 v34; // rdx
  WCHAR *v35; // rcx
  WCHAR v36; // ax
  signed int LastError; // eax
  CWindowPropStore *v38; // rdi
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  CAppResolverCacheManager **v41; // rsi
  __int64 (__fastcall *v42)(__int64, const WCHAR *, char); // rdi
  int v43; // eax
  __int64 v44; // rdx
  WCHAR *v45; // rcx
  WCHAR v46; // ax
  DWORD v47; // r15d
  int v48; // esi
  unsigned int v49; // ebx
  int v50; // edi
  int AppIDWorker; // eax
  _QWORD *v52; // rcx
  _QWORD *v53; // rax
  int ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  int *v57; // [rsp+28h] [rbp-D8h]
  DWORD dwSize; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v61; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v62; // [rsp+5Ch] [rbp-A4h]
  CAppResolver *v63; // [rsp+60h] [rbp-A0h]
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v65; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwProcessId; // [rsp+78h] [rbp-88h] BYREF
  CWindowPropStore *v67; // [rsp+80h] [rbp-80h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem *v69; // [rsp+90h] [rbp-70h] BYREF
  BOOL v70; // [rsp+98h] [rbp-68h] BYREF
  BOOL fPending; // [rsp+9Ch] [rbp-64h] BYREF
  void *v72[2]; // [rsp+A0h] [rbp-60h] BYREF
  void *Block; // [rsp+B0h] [rbp-50h]
  char v74; // [rsp+B8h] [rbp-48h]
  _QWORD v75[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-30h]
  DWORD v77; // [rsp+D8h] [rbp-28h]
  void **v78; // [rsp+E0h] [rbp-20h]
  int v79; // [rsp+F0h] [rbp-10h] BYREF
  const char *v80; // [rsp+F8h] [rbp-8h]
  void *v81; // [rsp+100h] [rbp+0h]
  char v82; // [rsp+108h] [rbp+8h]
  _QWORD v83[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v84; // [rsp+120h] [rbp+20h]
  DWORD v85; // [rsp+128h] [rbp+28h]
  int *v86; // [rsp+130h] [rbp+30h]
  PROPVARIANT propvar; // [rsp+140h] [rbp+40h] BYREF
  KNOWNFOLDERID v88; // [rsp+158h] [rbp+58h] BYREF
  WCHAR pszPath[264]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 v90[264]; // [rsp+380h] [rbp+280h] BYREF
  WCHAR v91[264]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR ExeName[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+9B0h] [rbp+8B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A58h] [rbp+1958h]

  v63 = this;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v82 = 0;
  v79 = 0;
  v80 = "AppResolver_GetAppIDForWindow";
  v83[1] = Context;
  v86 = &v79;
  v81 = 0LL;
  v83[0] = 0LL;
  v84 = 0LL;
  v85 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v10 = CurrentThreadId % 0x14uLL;
  v11 = (_QWORD *)wil::details::g_threadFailureCallbacks[v10];
  v12 = &wil::details::g_threadFailureCallbacks[v10];
  if ( v11 )
  {
    while ( *((_DWORD *)v11 + 2) != CurrentThreadId )
    {
      v11 = (_QWORD *)v11[2];
      if ( !v11 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = CurrentThreadId;
      v11[2] = 0LL;
      _m_prefetchw(v12);
      do
      {
        v13 = *v12;
        v11[2] = *v12;
      }
      while ( v13 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v13) );
    }
    else
    {
      v11 = 0LL;
    }
  }
  v83[0] = v11;
  if ( v11 )
  {
    v84 = *v11;
    *v11 = v83;
    v85 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AppResolver_GetAppIDForWindow_Start);
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( !a2 )
  {
    Instance = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3FD,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL);
    goto LABEL_103;
  }
  v67 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(CWindowPropStore *, HWND))(**(_QWORD **)SecuritySet + 24LL);
    v16 = v15 == CWindowPropStore::SetWindow
        ? CWindowPropStore::SetWindow(*(CWindowPropStore **)SecuritySet, a2)
        : v15(*(CWindowPropStore **)SecuritySet, a2);
    Instance = v16;
    if ( v16 >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CWindowPropStore **))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v67);
  }
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_155;
  v17 = *(int (__fastcall **)(HWND *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v67 + 40LL);
  v18 = v17 == CWindowPropStore::GetValue
      ? CWindowPropStore::GetValue((HWND *)v67, &PKEY_AppUserModel_ID, &propvar)
      : v17((HWND *)v67, &PKEY_AppUserModel_ID, &propvar);
  Instance = v18;
  if ( v18 < 0 )
    goto LABEL_155;
  if ( propvar.vt )
  {
    if ( propvar.vt == 1 )
    {
      Instance = -2147483638;
    }
    else
    {
      Instance = PropVariantToStringAlloc(&propvar, a3);
      if ( Instance >= 0 )
      {
        if ( a4 )
          IPropertyStore_GetBool(v67, &PKEY_AppUserModel_PreventPinning, a4);
        if ( a5 )
          *a5 = 1;
      }
    }
  }
  else
  {
    Instance = -2147467259;
  }
  PropVariantClear(&propvar);
  if ( Instance < 0 )
  {
LABEL_155:
    if ( Instance != -2147483638 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(a2, &dwProcessId);
      v62 = dwProcessId;
      if ( dwProcessId )
      {
        if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
        {
          `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
          atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
        }
        InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &v70, &v65);
        if ( v70 )
        {
          v65 = qword_180717400;
          qword_180717400[0] = &Shell32Logging::`vftable';
          AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
          InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
        }
        v74 = 0;
        v72[1] = "AppResolver_GetAppIDForProcess";
        v75[1] = v65;
        v78 = v72;
        LODWORD(v72[0]) = 0;
        Block = 0LL;
        v75[0] = 0LL;
        v76 = 0LL;
        v77 = 0;
        v19 = GetCurrentThreadId();
        v21 = v19 % 0x14uLL;
        v22 = (_QWORD *)wil::details::g_threadFailureCallbacks[v21];
        v23 = &wil::details::g_threadFailureCallbacks[v21];
        if ( v22 )
        {
          while ( *((_DWORD *)v22 + 2) != v19 )
          {
            v22 = (_QWORD *)v22[2];
            if ( !v22 )
              goto LABEL_57;
          }
        }
        else
        {
LABEL_57:
          v22 = malloc(0x18uLL);
          if ( v22 )
          {
            *v22 = 0LL;
            *((_DWORD *)v22 + 2) = v19;
            v22[2] = 0LL;
            _m_prefetchw(v23);
            do
            {
              v24 = *v23;
              v22[2] = *v23;
            }
            while ( v24 != _InterlockedCompareExchange64(v23, (signed __int64)v22, v24) );
          }
          else
          {
            v22 = 0LL;
          }
        }
        v75[0] = v22;
        if ( v22 )
        {
          v76 = *v22;
          *v22 = v75;
          v77 = GetCurrentThreadId();
        }
        v25 = (char **)a3;
        *a3 = 0LL;
        if ( a4 )
          *a4 = 0;
        if ( a5 )
          *a5 = 0;
        if ( a6 )
          *a6 = 0;
        v26 = v63;
        v57 = a4;
        v27 = v62;
        v28 = (CAppResolverCacheManager **)((char *)v63 - 8);
        Instance = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                     (CAppResolver *)((char *)v63 - 8),
                     v62,
                     v91,
                     v20,
                     &v61,
                     v57);
        if ( Instance < 0 )
          goto LABEL_87;
        if ( v61 )
        {
          if ( a5 )
            *a5 = 1;
          v29 = -1LL;
          do
            ++v29;
          while ( v91[v29] );
          *a3 = 0LL;
          v30 = v29 + 1;
          if ( v29 + 1 >= v29 && (*a3 = 0LL, is_mul_ok(v30, 2uLL)) )
          {
            v31 = (unsigned __int16 *)CoTaskMemAlloc(2 * v30);
            *a3 = v31;
            if ( v31 )
            {
              Instance = 0;
              StringCchCopyNExW(v31, v29 + 1, v91, v29, 0LL, 0LL, 0x300u);
              v25 = (char **)a3;
            }
            else
            {
              v25 = (char **)a3;
              Instance = -2147024882;
            }
          }
          else
          {
            v25 = (char **)a3;
            Instance = -2147024362;
          }
        }
        else
        {
          v69 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v69);
          Instance = SHSimpleItemFromAttributes(v91);
          if ( Instance >= 0 )
          {
            Instance = CAppResolver::GetAppIDForShortcut(v26, v69, a3);
            if ( a6 )
              *a6 = Instance >= 0;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v69);
        }
        if ( Instance < 0 )
        {
LABEL_87:
          if ( Instance != -2147024891 )
          {
            pszPath[0] = 0;
            v32 = OpenProcess(0x1000u, 0, v27);
            v33 = v32;
            if ( v32 )
            {
              dwSize = 260;
              if ( QueryFullProcessImageNameW(v32, 0, ExeName, &dwSize) )
              {
                v34 = 260LL;
                Instance = 0;
                v35 = pszPath;
                while ( v34 != -2147483386 )
                {
                  v36 = v35[792];
                  if ( !v36 )
                    break;
                  *v35++ = v36;
                  if ( !--v34 )
                  {
                    Instance = -2147024774;
                    *(v35 - 1) = 0;
                    CloseHandle(v33);
                    goto LABEL_99;
                  }
                }
                *v35 = 0;
                CloseHandle(v33);
              }
              else
              {
                Instance = -2147467259;
                CloseHandle(v33);
              }
            }
            else
            {
              LastError = GetLastError();
              Instance = LastError;
              if ( LastError > 0 )
                Instance = (unsigned __int16)LastError | 0x80070000;
            }
LABEL_99:
            if ( Instance < 0 )
            {
              wil::ActivityThreadWatcher::~ActivityThreadWatcher(v72);
              goto LABEL_101;
            }
            if ( !PathIsNetworkPathW(pszPath) && !GetLongPathNameW(pszPath, pszPath, 0x104u) )
              ResultFromKnownLastError();
            Instance = CAppResolver::_GetBestAppIDForProcess(v28, v27, pszPath, v25);
            if ( Instance < 0 )
            {
              v41 = (CAppResolverCacheManager **)v63;
              v42 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(**(_QWORD **)(*((_QWORD *)v63 + 12) + 24LL)
                                                                           + 24LL);
              if ( v42 == CAppResolverExclusionFilter::CheckExeExclusion )
                v43 = CAppResolverExclusionFilter::CheckExeExclusion(
                        *(_QWORD *)(*((_QWORD *)v63 + 12) + 24LL),
                        pszPath,
                        0);
              else
                v43 = v42(*(_QWORD *)(*((_QWORD *)v63 + 12) + 24LL), pszPath, 0);
              if ( v43 == 1 )
              {
                Instance = CAppResolver::GetBestShortcutAndAppIDForAppPath(v41, pszPath, 0LL, a3);
                if ( Instance < 0 )
                {
                  v44 = 2084LL;
                  v45 = pszFile2;
                  while ( v44 != -2147481562 )
                  {
                    v46 = *(v45 - 1056);
                    if ( !v46 )
                      break;
                    *v45++ = v46;
                    if ( !--v44 )
                    {
                      --v45;
                      break;
                    }
                  }
                  v47 = dwSize;
                  *v45 = 0;
                  v48 = 0;
                  v49 = 0;
                  while ( v49 < 5 )
                  {
                    ppszPath = 0LL;
                    if ( SHGetKnownFolderPath(&stru_180712300[v49], 0x5000u, 0LL, &ppszPath) >= 0 )
                    {
                      v50 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
                      if ( v50 && v50 == lstrlenW_0(ppszPath) )
                      {
                        v47 = v50;
                        v48 = 1;
                        v88 = stru_180712300[v49];
                      }
                      CoTaskMemFree(ppszPath);
                    }
                    ++v49;
                    if ( v48 )
                    {
                      SHStringFromGUIDW(&v88, v90, 260LL);
                      StringCchCatW(v90, 0x104uLL, &pszFile2[v47]);
                      goto LABEL_135;
                    }
                  }
                  StringCchCopyW((char *)v90, 260LL, (char *)pszFile2);
LABEL_135:
                  AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker((char *)v90, 0LL, 0LL, (char **)a3);
                  Instance = AppIDWorker;
                  if ( AppIDWorker < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x4A3,
                      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                      (const char *)(unsigned int)AppIDWorker,
                      ppv);
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x489,
                      (unsigned int)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)Instance,
                      ppva);
                  }
                }
              }
              else
              {
                Instance = -2147217657;
              }
            }
          }
        }
        if ( v77 )
        {
          if ( v77 != GetCurrentThreadId() )
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x76D,
              (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
              (const char *)0x8007029CLL,
              ppv);
          v52 = (_QWORD *)v75[0];
          v77 = 0;
          v53 = *(_QWORD **)v75[0];
          if ( *(_QWORD *)v75[0] )
          {
            while ( v53 != v75 )
            {
              v52 = v53 + 2;
              v75[0] = v53 + 2;
              v53 = (_QWORD *)v53[2];
              if ( !v53 )
              {
                v75[0] = 0LL;
                goto LABEL_146;
              }
            }
            *v52 = v76;
          }
          v75[0] = 0LL;
        }
LABEL_146:
        if ( v74 )
          free(Block);
      }
    }
  }
LABEL_101:
  v38 = v67;
  if ( v67 )
  {
    v67 = 0LL;
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v38 + 16LL))(v38);
  }
LABEL_103:
  if ( v85 )
  {
    if ( v85 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        ppv);
    v39 = (_QWORD *)v83[0];
    v85 = 0;
    v40 = *(_QWORD **)v83[0];
    if ( *(_QWORD *)v83[0] )
    {
      while ( v40 != v83 )
      {
        v39 = v40 + 2;
        v83[0] = v40 + 2;
        v40 = (_QWORD *)v40[2];
        if ( !v40 )
          goto LABEL_149;
      }
      *v39 = v84;
    }
LABEL_149:
    v83[0] = 0LL;
  }
  if ( v82 )
    free(v81);
  return (unsigned int)Instance;
}
