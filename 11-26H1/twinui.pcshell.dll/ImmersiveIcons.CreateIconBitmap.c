/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e790194634984fe3bcb6a30812220d1f_::operator()
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        char a5,
        const WCHAR *a6,
        const struct ImmersiveIcons::IconData2 *a7,
        struct tagSIZE *a8)
{
  LONG cx; // r13d
  LONG v9; // ebx
  LONG v10; // edi
  struct tagSIZE *v11; // r15
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  IBindCtx *v18; // rcx
  HRESULT v19; // eax
  const struct _GUID *v20; // rcx
  struct _GUID *v21; // r8
  int ThreadThumbnailCache; // eax
  LONG v23; // eax
  bool v24; // zf
  LONG cy; // eax
  int v26; // eax
  __int64 v27; // r8
  int v28; // edi
  HBITMAP v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  double v32; // xmm6_8
  double v33; // xmm0_8
  int v34; // eax
  HBITMAP v35; // rbx
  HBITMAP v36; // rbx
  DWORD SysColor; // eax
  int v38; // eax
  HBITMAP v40; // [rsp+30h] [rbp-40h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-38h] BYREF
  void *v42; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v44; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v46; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v47; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v48; // [rsp+C0h] [rbp+50h] BYREF

  v48 = a3;
  v47 = a2;
  v46 = this;
  cx = a4.cx;
  v9 = a3.cx;
  v10 = a2.cx;
  v11 = a8;
  *a8 = 0LL;
  ppv = 0LL;
  pbc = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    1u,
    *(_QWORD *)&a3);
  v12 = a6;
  if ( !*PathFindExtensionW(a6 + 8) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
    v16 = _CreatePropertyBagBindCtx<unsigned short const *>(v14, v13, v15, &pbc);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        612LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v16);
      v18 = pbc;
      if ( pbc )
      {
        pbc = 0LL;
LABEL_8:
        ((void (__fastcall *)(IBindCtx *))v18->lpVtbl->Release)(v18);
        goto LABEL_39;
      }
      goto LABEL_39;
    }
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  v19 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v17 = v19;
  if ( v19 >= 0 )
  {
    v42 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    ThreadThumbnailCache = GetThreadThumbnailCache(v20, &v42, v21);
    v17 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        618LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_38:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
      goto LABEL_39;
    }
    v23 = v9;
    v24 = *(_DWORD *)v12 == 1;
    if ( *(_DWORD *)v12 != 1 )
    {
      v23 = v10;
    }
    LODWORD(a8) = v23;
    cy = v47.cy;
    if ( v24 )
    {
      cy = v48.cy;
    }
    HIDWORD(a8) = cy;
    _lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
      &v44,
      (__int64)&v42,
      (__int64)&ppv);
    v40 = 0LL;
    LODWORD(a7) = 0;
    v26 = lambda_e790194634984fe3bcb6a30812220d1f_::operator()(
            (__int64 **)&v44,
            (unsigned int)a8,
            (__int64)&a7,
            (__int64)&v40);
    v17 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        634LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v26);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
      goto LABEL_38;
    }
    v28 = *(_DWORD *)v12;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
      1u,
      v27);
    if ( *(_DWORD *)v12 == 3 )
    {
      LODWORD(a8) = 0;
      if ( !GetNthMostDominantColorFromHBITMAP(v40, (__int64)v29, v30, v31, (unsigned int *)&a8)
        || (v32 = CalculateColorLuminosity(cx),
            v33 = CalculateColorLuminosity((int)a8),
            (fmax(v32, v33) + 0.05) / (fmin(v32, v33) + 0.05) < 2.5) )
      {
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
        v34 = lambda_e790194634984fe3bcb6a30812220d1f_::operator()((__int64 **)&v44, v9, (__int64)&a7, (__int64)&v40);
        v17 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            645LL,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v34);
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
          goto LABEL_38;
        }
LABEL_29:
        if ( (_DWORD)a7 != 2
          || (v36 = (HBITMAP)GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v40, v29),
              CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40),
              (v40 = v36) != 0LL) )
        {
          if ( *((_BYTE *)v12 + 8) )
          {
            SysColor = GetSysColor(5);
          }
          else
          {
            SysColor = *((_DWORD *)v12 + 3);
          }
          LODWORD(a8) = SysColor;
          v38 = GDIHelpers::AddBackgroundForIcon(v40, (HBITMAP)&a8, (LONG *)&v46, &v47, &v48, v11);
          v17 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              682LL,
              (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v38);
          }
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
        }
        else
        {
          v17 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            668LL,
            (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)0x8007000ELL);
          CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
        }
        goto LABEL_38;
      }
    }
    else if ( v28 != 2 )
    {
      goto LABEL_29;
    }
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v35 = (HBITMAP)GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v40, v29);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
      v40 = v35;
      if ( !v35 )
      {
        v17 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          656LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)0x8007000ELL);
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
        goto LABEL_38;
      }
    }
    else
    {
      v35 = v40;
    }
    v40 = 0LL;
    *v11 = (struct tagSIZE)v35;
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v40);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pbc);
    v17 = 0;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    615LL,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v19);
  v18 = pbc;
  if ( pbc )
  {
    pbc = 0LL;
    goto LABEL_8;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  return v17;
}
