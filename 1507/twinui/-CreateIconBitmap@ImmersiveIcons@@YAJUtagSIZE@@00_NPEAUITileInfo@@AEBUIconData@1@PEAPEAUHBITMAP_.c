/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP__@@@Z @ 0x18052C97C
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18052D754 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x180017CCC (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetThreadThumbnailCache @ 0x18002AB00 (GetThreadThumbnailCache.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18005D290 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18005D464 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18052C6BC (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18052D958 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180557928 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        struct ITileInfo *a5,
        const WCHAR *a6,
        struct tagSIZE *a7)
{
  struct tagSIZE *v7; // r15
  const WCHAR *v8; // r14
  HRESULT v9; // eax
  unsigned int v10; // ebx
  int ThreadThumbnailCache; // eax
  __int64 v12; // rsi
  struct tagSIZE *v13; // rax
  unsigned __int32 cx; // edi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  HBITMAP v18; // rdx
  bool v19; // r8
  __int64 v20; // rdx
  HBITMAP v21; // rbx
  __int64 v22; // r9
  HBITMAP v23; // rbx
  __int64 v24; // rdi
  unsigned int v25; // edx
  int VisualProperty; // eax
  __int64 v27; // rdx
  GDIHelpers *v29; // [rsp+48h] [rbp-81h] BYREF
  int v30[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v31; // [rsp+58h] [rbp-71h] BYREF
  void *ppv; // [rsp+60h] [rbp-69h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-61h] BYREF
  __int64 v34; // [rsp+70h] [rbp-59h]
  __int64 v35; // [rsp+78h] [rbp-51h]
  _BYTE v36[128]; // [rsp+88h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+47h]
  ImmersiveIcons *v38; // [rsp+118h] [rbp+4Fh] BYREF
  struct tagSIZE v39; // [rsp+120h] [rbp+57h] BYREF
  struct tagSIZE v40; // [rsp+128h] [rbp+5Fh] BYREF
  HBITMAP__ v41; // [rsp+130h] [rbp+67h] BYREF

  LOBYTE(v41.unused) = a4.cx;
  v40 = a3;
  v39 = a2;
  v38 = this;
  v7 = a7;
  ppv = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = a6;
  v9 = SHCreateItemFromParsingName(a6 + 1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    ThreadThumbnailCache = GetThreadThumbnailCache((__int64)&GUID_f676c15d_596a_4ce2_8234_33996f445db1, (__int64)&v31);
    v10 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_37;
    }
    v12 = v31;
    v13 = &v39;
    if ( !*(_BYTE *)v8 )
      v13 = &v40;
    *(_QWORD *)v30 = 0LL;
    cx = v13->cx;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v30);
    v15 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
            v12,
            ppv,
            cx,
            64LL,
            v30,
            0LL,
            0LL);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 235LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v15);
LABEL_35:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v30);
      goto LABEL_36;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE **))(**(_QWORD **)v30 + 40LL))(*(_QWORD *)v30, &a7);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 238LL;
      goto LABEL_11;
    }
    v29 = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, GDIHelpers **))(**(_QWORD **)v30 + 56LL))(*(_QWORD *)v30, &v29);
    v10 = v17;
    if ( v17 < 0 )
    {
      v20 = 241LL;
LABEL_32:
      v22 = (unsigned int)v17;
      goto LABEL_33;
    }
    if ( *(_BYTE *)v8 )
    {
      if ( (_DWORD)a7 == 2 )
      {
        v21 = GDIHelpers::PremultiplyAlphaChannel(v29, v18, v19);
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v29);
        v29 = (GDIHelpers *)v21;
        if ( !v21 )
        {
          v10 = -2147024882;
          v20 = 249LL;
          v22 = 2147942414LL;
LABEL_33:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v20,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)v22);
          goto LABEL_34;
        }
      }
      else
      {
        v21 = (HBITMAP)v29;
      }
      *v7 = (struct tagSIZE)v21;
      v10 = 0;
      v29 = 0LL;
LABEL_34:
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v29);
      goto LABEL_35;
    }
    if ( (_DWORD)a7 == 2 )
    {
      v23 = GDIHelpers::PremultiplyAlphaChannel(v29, v18, v19);
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v29);
      v29 = (GDIHelpers *)v23;
      if ( !v23 )
      {
        v10 = -2147024882;
        v20 = 261LL;
        v22 = 2147942414LL;
        goto LABEL_33;
      }
    }
    v41.unused = 0;
    if ( *((_BYTE *)v8 + 1) )
    {
      v41.unused = GetSysColor(5);
      goto LABEL_30;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v36,
      a5);
    lpString1 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v24 = -1LL;
    v34 = -1LL;
    v35 = -1LL;
    VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v36,
                       v25,
                       (unsigned __int16 **)&lpString1);
    v10 = VisualProperty;
    if ( VisualProperty < 0 )
    {
      v27 = 274LL;
LABEL_41:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v27,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)VisualProperty);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v36);
      goto LABEL_34;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"transparent", -1, 1) == 2 )
    {
      v41.unused = CImmersiveColor::GetColor(4u);
    }
    else
    {
      do
        ++v24;
      while ( lpString1[v24] );
      VisualProperty = s_ParseColorFormat(lpString1, (int)v24 + 1, (unsigned int *)&v41);
      v10 = VisualProperty;
      if ( VisualProperty < 0 )
      {
        v27 = 284LL;
        goto LABEL_41;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v36);
LABEL_30:
    v17 = GDIHelpers::AddBackgroundForIcon(v29, &v41, (LONG *)&v38, &v39, &v40, v7);
    v10 = v17;
    if ( v17 < 0 )
    {
      v20 = 289LL;
      goto LABEL_32;
    }
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE3,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v9);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v10;
}
