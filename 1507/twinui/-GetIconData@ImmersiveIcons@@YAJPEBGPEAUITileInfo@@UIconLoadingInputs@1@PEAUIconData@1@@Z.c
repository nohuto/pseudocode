/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x18052CE58
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18052D754 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051560 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18005D290 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18005D464 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x18052CD1C (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180557708 (-GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        CallerIdentity *a1,
        struct ITileInfo *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  char v7; // si
  unsigned __int64 v8; // rdi
  int AppListIconUri; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char *v12; // rbx
  __int64 v13; // r9
  char v14; // r14
  wchar_t *v15; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbx
  wchar_t *v19; // rsi
  HRESULT v20; // eax
  unsigned __int16 **v21; // r8
  LONG PackageFullNameFromAppId; // eax
  __int64 v23; // rdx
  LPVOID v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r10
  __int64 v30; // rdi
  LPVOID v31; // rdi
  int v32; // eax
  __int64 v33; // rdi
  int v34; // eax
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rdi
  bool v38; // si
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rdi
  __int64 v43; // rdi
  __int64 v44; // rdi
  int v45; // eax
  __int64 v46; // rdx
  __int64 *v48; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v51; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h]
  __int64 v56; // [rsp+78h] [rbp-90h]
  wchar_t *Str; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v58; // [rsp+88h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-78h]
  unsigned __int16 v60[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-68h]
  __int64 v62; // [rsp+A8h] [rbp-60h]
  unsigned __int16 *v63; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-50h]
  __int64 v65; // [rsp+C0h] [rbp-48h]
  _BYTE v66[80]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v66,
    a2);
  v7 = 0;
  Str = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  v8 = -1LL;
  v58 = -1LL;
  v59 = -1LL;
  AppListIconUri = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v66,
                     &Str);
  v10 = AppListIconUri;
  if ( AppListIconUri < 0 )
  {
    v11 = 126LL;
LABEL_72:
    v13 = (unsigned int)AppListIconUri;
    goto LABEL_73;
  }
  v12 = (char *)Str;
  do
    ++v8;
  while ( Str[v8] );
  if ( v8 < 2 )
  {
    v10 = -2147019873;
    v11 = 136LL;
    v13 = 2147947423LL;
LABEL_73:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v13);
    goto LABEL_76;
  }
  v14 = 1;
  if ( *Str == 64 && Str[1] == 123 && Str[v8 - 1] == 125 )
    v7 = 1;
  v15 = wcsstr(Str, L"?");
  if ( !v7 || !v15 )
  {
    AppListIconUri = StringCchCopyW((char *)(a4 + 2), 260LL, v12);
    v10 = AppListIconUri;
    if ( AppListIconUri < 0 )
    {
      v11 = 212LL;
      goto LABEL_72;
    }
    *(_WORD *)a4 = 0;
    goto LABEL_75;
  }
  v51 = v15 + 1;
  v16 = v8 - 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
  v18 = v58;
  if ( v16 < v58 )
  {
    v19 = Str;
    if ( v58 - v16 > 1 || (v17 = v58 - v16, v58 != v16) )
    {
      v18 = v58 - v17;
      memmove(&Str[v16], &Str[v17 + v16], 2 * (v58 - v17 - v16));
      v58 = v18;
    }
    v19[v18] = 0;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v20 = CoCreateInstance(
          &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
          0LL,
          1u,
          &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
          &ppv);
  v10 = v20;
  if ( v20 >= 0 )
  {
    *(_QWORD *)v60 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
    v61 = -1LL;
    v62 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a1, v60, v21);
    v10 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v23 = 154LL;
LABEL_24:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)PackageFullNameFromAppId);
LABEL_67:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
      goto LABEL_68;
    }
    PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *(_QWORD *)v60);
    v10 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v23 = 156LL;
      goto LABEL_24;
    }
    v24 = ppv;
    v48 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
    v25 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 **))(*(_QWORD *)v24 + 72LL))(
            v24,
            &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
            &v48);
    v10 = v25;
    if ( v25 < 0 )
    {
      v26 = 159LL;
LABEL_38:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v26,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v25);
LABEL_66:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
      goto LABEL_67;
    }
    v27 = *v48;
    if ( *((_DWORD *)a3 + 5) )
    {
      v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v27 + 112))(v48, a3[4]);
      v10 = v25;
      if ( v25 < 0 )
      {
        v26 = 170LL;
        goto LABEL_38;
      }
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(v27 + 136))(v48, L"unplated");
      v10 = v25;
      if ( v25 < 0 )
      {
        v26 = 165LL;
        goto LABEL_38;
      }
      v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v48 + 112))(v48, *a3);
      v10 = v25;
      if ( v25 < 0 )
      {
        v26 = 166LL;
        goto LABEL_38;
      }
    }
    v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v48 + 128))(v48, *((unsigned int *)a3 + 5));
    v10 = v25;
    if ( v25 < 0 )
    {
      v26 = 173LL;
      goto LABEL_38;
    }
    v28 = (__int64)v48;
    v30 = (unsigned int)ImmersiveIcons::DpiToMrtScale(*((_DWORD *)a3 + 4));
    v25 = (*(__int64 (__fastcall **)(__int64, __int64))(v29 + 120))(v28, v30);
    v10 = v25;
    if ( v25 < 0 )
    {
      v26 = 174LL;
      goto LABEL_38;
    }
    v31 = ppv;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    v32 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v31 + 56LL))(
            v31,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v53);
    v10 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v32);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_66;
    }
    v33 = v53;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v34 = (*(__int64 (__fastcall **)(__int64, wchar_t *, GUID *, __int64 *))(*(_QWORD *)v33 + 88LL))(
            v33,
            v51,
            &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
            &v52);
    v10 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v34);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_65;
    }
    v35 = v52;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, v48, &v49);
    v10 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB7,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v36);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_64;
    }
    v37 = v49;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    v55 = -1LL;
    v56 = -1LL;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v37 + 64LL))(
           v37,
           L"AlternateForm",
           &v54) >= 0 )
    {
      v38 = 1;
      goto LABEL_55;
    }
    v38 = 0;
    if ( *((_DWORD *)a3 + 5) )
    {
LABEL_56:
      v43 = v49;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
      v55 = -1LL;
      v56 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v43 + 64LL))(v43, L"Contrast", &v54) >= 0 )
      {
LABEL_58:
        v44 = v49;
        v63 = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
        v64 = -1LL;
        v65 = -1LL;
        v45 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v44 + 32LL))(v44, &v63);
        v10 = v45;
        if ( v45 < 0 )
        {
          v46 = 203LL;
LABEL_62:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v46,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v45);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
          goto LABEL_63;
        }
        v45 = StringCchCopyW((char *)(a4 + 2), 260LL, (char *)v63);
        v10 = v45;
        if ( v45 < 0 )
        {
          v46 = 204LL;
          goto LABEL_62;
        }
        *(_BYTE *)a4 = v38;
        *(_BYTE *)(a4 + 1) = v14;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_75:
        v10 = 0;
        goto LABEL_76;
      }
LABEL_57:
      v14 = 0;
      goto LABEL_58;
    }
    v51 = 0LL;
    v39 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v48 + 112))(v48, a3[4]);
    if ( v39 >= 0 )
    {
      v41 = v52;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v39 = (*(__int64 (__fastcall **)(__int64, __int64 *, wchar_t **))(*(_QWORD *)v41 + 56LL))(v41, v48, &v51);
      if ( v39 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v49, (__int64 *)&v51);
        v42 = v49;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
        v55 = -1LL;
        v56 = -1LL;
        v38 = (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v42 + 64LL))(
                v42,
                L"AlternateForm",
                &v54) >= 0;
        goto LABEL_54;
      }
      v40 = 193LL;
    }
    else
    {
      v40 = 192LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v40,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v39);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_55:
    if ( !*((_DWORD *)a3 + 5) )
      goto LABEL_57;
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x97,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v20);
LABEL_68:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_76:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v66);
  return v10;
}
