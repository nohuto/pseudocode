/*
 * XREFs of ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B730 (-GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPER.c)
 *     ?GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B950 (-GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@A.c)
 *     ?GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18002C900 (-GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x18002B578 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     CalculateHashKey @ 0x18006263C (CalculateHashKey.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureAppResolver@CAppsFolder@@AEAAJXZ @ 0x1800F9C54 (-_EnsureAppResolver@CAppsFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x180282D3C (-GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetItem @ 0x18051BDB0 (IPropertyStore_GetItem.c)
 */

__int64 __fastcall CAppsFolder::CreateMergedPropertyStore(
        CAppsFolder *a1,
        unsigned __int16 *a2,
        char a3,
        IID *a4,
        void **a5)
{
  signed int v8; // r15d
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx
  signed __int64 *v12; // rdi
  __int64 v13; // rdx
  HRESULT v14; // ebx
  HRESULT UserLanguages; // esi
  IUnknown *v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // r13d
  unsigned __int16 *v19; // r14
  int v20; // r9d
  unsigned int v21; // r13d
  int v22; // eax
  HRESULT v23; // eax
  LPVOID v24; // rdi
  int v25; // eax
  __int64 i; // rdi
  IUnknown *v27; // rsi
  PWSTR v28; // rcx
  IUnknown *v29; // rdi
  IUnknown *v31; // r14
  IUnknown *v32; // rdi
  HRESULT v33; // esi
  IUnknown_vtbl *v34; // rax
  HRESULT v35; // ebx
  unsigned __int8 v36; // dl
  ULONGLONG v37; // rbx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rbx
  ULONGLONG v40; // rbx
  int ScaleFactorForDevice; // eax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rdx
  IUnknown_vtbl *v57; // rax
  HRESULT v58; // ebx
  __int64 v59; // rdx
  HRESULT Extension; // eax
  HRESULT v61; // eax
  int v62; // eax
  void *v63; // r14
  HRESULT v64; // eax
  int Value; // eax
  ULONGLONG v66; // r9
  int *v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  int v73; // r9d
  __int64 v74; // rax
  signed __int64 v76; // rax
  struct IPropertyStore **v77; // r8
  int TDLPropertyStore; // eax
  int String; // eax
  DWORD SysColor; // eax
  ULONG pulRet; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v82[4]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v83; // [rsp+40h] [rbp-C0h]
  int v84; // [rsp+48h] [rbp-B8h] BYREF
  int v85; // [rsp+4Ch] [rbp-B4h]
  LPVOID v86; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  void *v88; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG pullRet; // [rsp+68h] [rbp-98h] BYREF
  PWSTR ppszOut; // [rsp+70h] [rbp-90h] BYREF
  void *v91; // [rsp+78h] [rbp-88h] BYREF
  __int64 v92; // [rsp+80h] [rbp-80h] BYREF
  int v93; // [rsp+88h] [rbp-78h] BYREF
  PWSTR v94; // [rsp+90h] [rbp-70h] BYREF
  __int64 v95; // [rsp+98h] [rbp-68h]
  __int64 v96; // [rsp+A0h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v98; // [rsp+B0h] [rbp-50h]
  __int64 v99; // [rsp+B8h] [rbp-48h]
  PCWSTR ppszExt; // [rsp+C0h] [rbp-40h] BYREF
  void **v101; // [rsp+C8h] [rbp-38h]
  IID *riid; // [rsp+D0h] [rbp-30h]
  int pvParam; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v104; // [rsp+DCh] [rbp-24h]
  int v105; // [rsp+E4h] [rbp-1Ch]
  PROPVARIANT ppropvar; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v107; // [rsp+100h] [rbp+0h] BYREF
  int v108; // [rsp+110h] [rbp+10h] BYREF
  const char *v109; // [rsp+118h] [rbp+18h]
  __int64 v110; // [rsp+120h] [rbp+20h]
  char v111; // [rsp+128h] [rbp+28h]
  _QWORD v112[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v113; // [rsp+140h] [rbp+40h]
  DWORD v114; // [rsp+148h] [rbp+48h]
  int *v115; // [rsp+150h] [rbp+50h]
  PROPVARIANT propvarIn; // [rsp+160h] [rbp+60h] BYREF
  PROPVARIANT pvar; // [rsp+178h] [rbp+78h] BYREF
  PROPVARIANT propvar; // [rsp+190h] [rbp+90h] BYREF
  __int16 v119; // [rsp+1A8h] [rbp+A8h] BYREF
  ULONGLONG v120; // [rsp+1B0h] [rbp+B0h]
  IUnknown *prgpunkStores; // [rsp+1C0h] [rbp+C0h] BYREF
  IUnknown *v122; // [rsp+1C8h] [rbp+C8h]
  __int64 v123; // [rsp+1D0h] [rbp+D0h]
  __int64 v124; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v101 = a5;
  riid = a4;
  v8 = 0;
  v112[1] = CLauncherTelemetry::Instance();
  v111 = 0;
  v115 = &v108;
  v108 = 0;
  v109 = "AppsFolder_CreateMergedPropertyStore";
  v110 = 0LL;
  v112[0] = 0LL;
  v113 = 0LL;
  v114 = 0;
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
        goto LABEL_135;
    }
  }
  else
  {
LABEL_135:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = CurrentThreadId;
      v11[2] = 0LL;
      _m_prefetchw(v12);
      do
      {
        v76 = *v12;
        v11[2] = *v12;
      }
      while ( v76 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v76) );
    }
    else
    {
      v11 = 0LL;
    }
  }
  v112[0] = v11;
  if ( v11 )
  {
    v113 = *v11;
    *v11 = v112;
    v114 = GetCurrentThreadId();
  }
  *a5 = 0LL;
  prgpunkStores = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  *(_QWORD *)v82 = 0LL;
  ppszOut = 0LL;
  if ( !a2
    || *a2 < 0x16u
    || *(_DWORD *)(a2 + 3) != 1397772353
    || (v13 = a2[5], *a2 < (unsigned __int64)(v13 + 22))
    || a2 == (unsigned __int16 *)-14LL
    || *(_DWORD *)(a2 + 7) != 3 )
  {
    v14 = -2147024809;
LABEL_141:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35A,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_124;
  }
  v14 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v13 )
  {
    if ( a2 != (unsigned __int16 *)-22LL )
    {
      v14 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v13, &PKEY_AppUserModel_ID, &ppropvar);
      if ( v14 >= 0 && !ppropvar.vt )
        v14 = -2147023288;
    }
  }
  if ( v14 >= 0 )
    v14 = PropVariantToStringAlloc(&ppropvar, &ppszOut);
  PropVariantClear(&ppropvar);
  if ( v14 < 0 )
    goto LABEL_141;
  if ( *a2 < 0x16u || *(_DWORD *)(a2 + 3) != 1397772353 || *a2 < (unsigned __int64)a2[5] + 22 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x360,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070057LL);
    goto LABEL_124;
  }
  UserLanguages = 0;
  if ( *(_DWORD *)(a2 + 9) != 1 || (int)CAppsFolder::_EnsureAppResolver(a1) < 0 )
    goto LABEL_23;
  v69 = *((_QWORD *)a1 + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v82);
  UserLanguages = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR, GUID *, unsigned __int16 *))(*(_QWORD *)v69 + 32LL))(
                    v69,
                    1LL,
                    ppszOut,
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    v82);
  if ( UserLanguages < 0 )
  {
    if ( IsXamlStartMenuEnabled() )
    {
      if ( AreImmersiveShortcutsDisabled(v71, v70, v72, v73) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v82);
        TDLPropertyStore = OneCoreAppsFolder::GetTDLPropertyStore((OneCoreAppsFolder *)ppszOut, v82, v77);
        UserLanguages = TDLPropertyStore;
        if ( TDLPropertyStore < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x36B,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)TDLPropertyStore);
      }
    }
LABEL_23:
    if ( UserLanguages >= 0 )
      goto LABEL_24;
LABEL_124:
    v21 = -2147023728;
    goto LABEL_125;
  }
LABEL_24:
  v16 = *(IUnknown **)v82;
  if ( !*(_QWORD *)v82 )
  {
    UserLanguages = -2147024809;
    *(_QWORD *)v82 = 0LL;
    if ( *a2 < 0x16u )
      goto LABEL_145;
    if ( *(_DWORD *)(a2 + 3) != 1397772353 )
      goto LABEL_145;
    v17 = a2[5];
    if ( *a2 < (unsigned __int64)(v17 + 22) )
      goto LABEL_145;
    if ( !(_WORD)v17 )
      goto LABEL_145;
    v18 = a2[5];
    v19 = a2 + 11;
    if ( !v19 )
      goto LABEL_145;
    UserLanguages = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    if ( UserLanguages < 0 )
      goto LABEL_145;
    UserLanguages = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                      ppv,
                      v19,
                      v18);
    if ( UserLanguages >= 0 )
    {
      UserLanguages = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( UserLanguages >= 0 )
        UserLanguages = (**(__int64 (__fastcall ***)(void *, GUID *, unsigned __int16 *))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          v82);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( UserLanguages < 0 )
LABEL_145:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x375,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)UserLanguages);
    v16 = *(IUnknown **)v82;
  }
  if ( UserLanguages < 0 )
    goto LABEL_124;
  prgpunkStores = v16;
  ((void (__fastcall *)(IUnknown *))v16->AddRef)(v16);
  v8 = 1;
  v21 = -2147023728;
  if ( (a3 & 8) == 0 )
    goto LABEL_38;
  v31 = *(IUnknown **)v82;
  v32 = 0LL;
  pullRet = 0LL;
  v33 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)v82 + 40LL))(
          *(_QWORD *)v82,
          &PKEY_ThumbnailCacheId,
          &propvarIn);
  if ( v33 >= 0 )
  {
    if ( propvarIn.vt )
      v33 = PropVariantToUInt64(&propvarIn, &pullRet);
    else
      v33 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  if ( v33 < 0 )
  {
    v97 = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v97);
    v98 = -1LL;
    v99 = -1LL;
    String = IPropertyStore_GetString(v31, &PKEY_AppUserModel_ID, &v97);
    UserLanguages = String;
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46D,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)String);
    if ( UserLanguages >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v97);
      pullRet = CalculateHashKey(0xD7A9059D7284495BuLL, v97, (unsigned int)(2 * v98));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v97);
    if ( UserLanguages < 0 )
      goto LABEL_152;
  }
  v34 = v31->__vftable;
  pulRet = 0;
  v35 = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))v34[1].Release)(
          v31,
          &PKEY_AppUserModel_HostEnvironment,
          &pvar);
  if ( v35 < 0
    || (!pvar.vt ? (v35 = -2147023728) : (v35 = PropVariantToUInt32(&pvar, &pulRet)), PropVariantClear_0(&pvar), v35 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x478,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v35);
    v36 = 0;
    pulRet = 0;
  }
  else
  {
    v36 = pulRet;
  }
  v37 = pullRet ^ (v36 + (pullRet >> 2) + 2080 * pullRet);
  v38 = (BYTE1(pulRet) + (v37 >> 2) + 2080 * v37) ^ v37;
  v39 = (BYTE2(pulRet) + (v38 >> 2) + 2080 * v38) ^ v38;
  v40 = (HIBYTE(pulRet) + (v39 >> 2) + 2080 * v39) ^ v39;
  pullRet = v40;
  ScaleFactorForDevice = GetScaleFactorForDevice(1LL);
  UserLanguages = 0;
  pvParam = 16;
  v85 = ScaleFactorForDevice;
  v84 = 0;
  LODWORD(ppv) = 0;
  v104 = 0LL;
  v105 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v104 & 1) != 0 )
  {
    SysColor = GetSysColor(5);
    v84 = (BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024) + 1;
    LODWORD(ppv) = v84;
  }
  v86 = 0LL;
  v83 = 0LL;
  AcquireSRWLockShared(&stru_1807309E0);
  v88 = (void *)qword_18072F890;
  ReleaseSRWLockShared(&stru_1807309E0);
  if ( v88 )
  {
    v86 = v88;
    v83 = v88;
  }
  else
  {
    AcquireSRWLockExclusive(&stru_1807309E0);
    if ( qword_18072F890 )
    {
      v86 = (LPVOID)qword_18072F890;
      v83 = (LPVOID)qword_18072F890;
    }
    else
    {
      v92 = 0LL;
      WindowsDeleteString(0LL);
      v92 = 0LL;
      UserLanguages = GetUserLanguages(44LL, &v92);
      if ( UserLanguages >= 0 )
      {
        UserLanguages = Windows::Internal::String::GetLpcwstr(
                          (Windows::Internal::String *)&v92,
                          (const unsigned __int16 **)&v107);
        if ( UserLanguages >= 0 )
        {
          v74 = -1LL;
          while ( v107[++v74] != 0 )
            ;
          v86 = (LPVOID)CalculateHashKey(123456789LL, v107, (unsigned int)(2 * v74));
          qword_18072F890 = (__int64)v86;
          v83 = v86;
        }
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v92);
    }
    ReleaseSRWLockExclusive(&stru_1807309E0);
    if ( UserLanguages < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x482,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)UserLanguages);
      v88 = (void *)pullRet;
      goto LABEL_80;
    }
  }
  v42 = v40 ^ ((unsigned __int8)v85 + (v40 >> 2) + 2080 * v40);
  v43 = (BYTE1(v85) + (v42 >> 2) + 2080 * v42) ^ v42;
  v44 = (BYTE2(v85) + (v43 >> 2) + 2080 * v43) ^ v43;
  v45 = (HIBYTE(v85) + (v44 >> 2) + 2080 * v44) ^ v44;
  v46 = v45 ^ ((unsigned __int8)v84 + (v45 >> 2) + 2080 * v45);
  v47 = (BYTE1(ppv) + (v46 >> 2) + 2080 * v46) ^ v46;
  v48 = (BYTE2(ppv) + (v47 >> 2) + 2080 * v47) ^ v47;
  v49 = (BYTE3(ppv) + (v48 >> 2) + 2080 * v48) ^ v48;
  v50 = v49 ^ ((unsigned __int8)v86 + (v49 >> 2) + 2080 * v49);
  v51 = (BYTE1(v83) + (v50 >> 2) + 2080 * v50) ^ v50;
  v52 = (BYTE2(v83) + (v51 >> 2) + 2080 * v51) ^ v51;
  v53 = (BYTE3(v83) + (v52 >> 2) + 2080 * v52) ^ v52;
  v54 = (BYTE4(v83) + (v53 >> 2) + 2080 * v53) ^ v53;
  v55 = (BYTE5(v83) + (v54 >> 2) + 2080 * v54) ^ v54;
  v56 = (BYTE6(v83) + (v55 >> 2) + 2080 * v55) ^ v55;
  v88 = (void *)(v56 ^ (HIBYTE(v83) + (v56 >> 2) + 2080 * v56));
  pullRet = (ULONGLONG)v88;
LABEL_80:
  if ( UserLanguages >= 0 )
  {
    if ( !pulRet )
    {
      v57 = v31->__vftable;
      v95 = -1LL;
      v96 = -1LL;
      v94 = 0LL;
      v58 = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))v57[1].Release)(
              v31,
              &PKEY_Link_TargetParsingPath,
              &propvar);
      if ( v58 < 0
        || (!propvar.vt ? (v58 = -2147023728) : (v58 = PropVariantToStringAlloc(&propvar, &v94)),
            PropVariantClear_0(&propvar),
            v58 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x44D,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v58);
      }
      else
      {
        v59 = v95;
        if ( v95 == -1 )
        {
          if ( v94 )
          {
            do
              ++v59;
            while ( v94[v59] );
            v95 = v59;
          }
          else
          {
            v59 = 0LL;
            v95 = 0LL;
          }
        }
        Extension = PathCchFindExtension(v94, v59 + 1, &ppszExt);
        if ( Extension < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x451,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)Extension);
        }
        else if ( *ppszExt
               && CompareStringOrdinal(ppszExt, 5, L".exe", 5, 1) != 2
               && CompareStringOrdinal(ppszExt, 5, L".msc", 5, 1) != 2 )
        {
          Value = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE|GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
          v66 = (ULONGLONG)v88;
          v67 = &v84;
          v84 = Value;
          v68 = 4LL;
          do
          {
            v67 = (int *)((char *)v67 + 1);
            v66 ^= *((unsigned __int8 *)v67 - 1) + (v66 >> 2) + 2080 * v66;
            --v68;
          }
          while ( v68 );
          pullRet = v66;
        }
      }
      if ( v94 )
      {
        CoTaskMemFree(v94);
        v94 = 0LL;
      }
      v95 = 0LL;
      v96 = 0LL;
    }
    v91 = 0LL;
    v61 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v91);
    UserLanguages = v61;
    if ( v61 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x48C,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v61);
    if ( UserLanguages < 0 )
      goto LABEL_160;
    v119 = 21;
    v120 = pullRet;
    v62 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v91 + 48LL))(
            v91,
            &PKEY_ThumbnailCacheId,
            &v119);
    UserLanguages = v62;
    if ( v62 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x48F,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v62);
    if ( UserLanguages < 0 )
    {
LABEL_160:
      v63 = v91;
    }
    else
    {
      v32 = (IUnknown *)v91;
      v63 = 0LL;
      v91 = 0LL;
    }
    if ( v63 )
    {
      v91 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v63 + 16LL))(v63);
    }
    if ( UserLanguages >= 0 )
    {
      v122 = prgpunkStores;
      prgpunkStores = v32;
      ((void (__fastcall *)(IUnknown *))v32->AddRef)(v32);
      v8 = 2;
      goto LABEL_107;
    }
  }
LABEL_152:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x386,
    (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
    (const char *)(unsigned int)UserLanguages);
LABEL_107:
  if ( v32 )
    ((void (__fastcall *)(IUnknown *))v32->Release)(v32);
LABEL_38:
  if ( UserLanguages < 0 )
    goto LABEL_53;
  if ( (a3 & 2) != 0 )
  {
    v22 = dword_18072F888;
    if ( !dword_18072F888 )
    {
      dword_18072F888 = 2;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  -2147483646,
                  (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  (unsigned int)L"DisableItemStateStore",
                  v20,
                  (__int64)&v93) >= 0
        && v93 )
      {
        dword_18072F888 = 1;
        goto LABEL_51;
      }
      v22 = dword_18072F888;
    }
    if ( v22 != 1 )
    {
      if ( dword_18072F880 )
      {
        if ( dword_18072F880 != 1 )
        {
LABEL_44:
          v86 = 0LL;
          v23 = CoCreateInstance(&CLSID_AppItemsState, 0LL, 3u, &GUID_65088add_98dd_14c7_ca72_41d30620c9b1, &v86);
          UserLanguages = v23;
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x396,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
              (const char *)(unsigned int)v23);
          if ( UserLanguages >= 0
            && (*(int (__fastcall **)(LPVOID, PWSTR, GUID *, IUnknown **))(*(_QWORD *)v86 + 24LL))(
                 v86,
                 ppszOut,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &(&prgpunkStores)[v8]) >= 0 )
          {
            ++v8;
          }
          v24 = v86;
          if ( v86 )
          {
            v86 = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
      }
      else
      {
        if ( IsOS(0x1Du) )
        {
          dword_18072F880 = 2;
          goto LABEL_44;
        }
        dword_18072F880 = 1;
      }
    }
  }
LABEL_51:
  if ( UserLanguages >= 0 && (a3 & 4) != 0 )
  {
    v88 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    if ( (int)IPropertyStore_GetItem(
                *(_QWORD *)v82,
                &PKEY_AppUserModel_BestShortcut,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v88) >= 0
      && (*(int (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v88 + 64LL))(
           v88,
           0LL,
           &GUID_00000000_0000_0000_c000_000000000046,
           &(&prgpunkStores)[v8]) >= 0 )
    {
      ++v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  }
LABEL_53:
  if ( !v8 )
  {
LABEL_125:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B2,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070490LL);
    goto LABEL_57;
  }
  if ( v8 == 1 )
  {
    v25 = ((__int64 (__fastcall *)(IUnknown *, IID *, void **))prgpunkStores->QueryInterface)(prgpunkStores, riid, v101);
    v21 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B7,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v25);
  }
  else
  {
    v64 = PSCreateMultiplexPropertyStore(&prgpunkStores, v8, riid, v101);
    v21 = v64;
    if ( v64 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3BC,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v64);
  }
LABEL_57:
  for ( i = 0LL; i < v8; ++i )
  {
    v27 = (&prgpunkStores)[i];
    (&prgpunkStores)[i] = 0LL;
    if ( v27 )
      ((void (__fastcall *)(IUnknown *))v27->Release)(v27);
  }
  v28 = ppszOut;
  ppszOut = 0LL;
  CoTaskMemFree(v28);
  v29 = *(IUnknown **)v82;
  if ( *(_QWORD *)v82 )
  {
    *(_QWORD *)v82 = 0LL;
    ((void (__fastcall *)(IUnknown *))v29->Release)(v29);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v108);
  return v21;
}
