/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x18037D1B0
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x1803803B8 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180228A94 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1802E85CC (-CalculateColorLuminosity@@YANK@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x18037C868 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _lambda_e790194634984fe3bcb6a30812220d1f_::operator() @ 0x18037CB50 (_lambda_e790194634984fe3bcb6a30812220d1f_--operator().c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18037CC5C (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18037F974 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18037FDD0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18037FEF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z @ 0x18039B0C0 (-GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z.c)
 */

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
  struct tagSIZE *v8; // r15
  LONG cx; // r13d
  LONG v10; // ebx
  LONG v11; // edi
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdx
  const struct _GUID *v19; // rcx
  int ThreadThumbnailCache; // eax
  bool v21; // zf
  LONG v22; // eax
  LONG cy; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // edi
  HBITMAP v28; // rdx
  bool v29; // r8
  bool v30; // r9
  double v31; // xmm6_8
  double v32; // xmm0_8
  HBITMAP v33; // rbx
  __int64 v34; // r9
  HBITMAP v35; // rbx
  DWORD SysColor; // eax
  HBITMAP v38; // [rsp+30h] [rbp-40h] BYREF
  void *v39; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v42[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v44; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v45; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v46; // [rsp+C0h] [rbp+50h] BYREF

  v46 = a3;
  v45 = a2;
  v44 = this;
  v8 = a8;
  cx = a4.cx;
  v10 = a3.cx;
  ppv = 0LL;
  v11 = a2.cx;
  pbc = 0LL;
  *a8 = 0LL;
  LOBYTE(a2.cx) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD))wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage)(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    a2);
  v12 = a6;
  if ( *PathFindExtensionW(a6 + 8)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc),
        v16 = _CreatePropertyBagBindCtx<unsigned short const *>(v14, v13, v15, &pbc),
        v17 = v16,
        v16 >= 0) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v16 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 615LL;
      goto LABEL_6;
    }
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    ThreadThumbnailCache = GetThreadThumbnailCache(v19, &v39);
    v17 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26A,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
      goto LABEL_39;
    }
    v21 = *(_DWORD *)v12 == 1;
    v22 = v10;
    if ( *(_DWORD *)v12 != 1 )
      v22 = v11;
    LODWORD(a8) = v22;
    cy = v45.cy;
    if ( v21 )
      cy = v46.cy;
    HIDWORD(a8) = cy;
    _lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
      v42,
      (__int64)&v39,
      (__int64)&ppv);
    v38 = 0LL;
    LODWORD(a7) = 0;
    v24 = lambda_e790194634984fe3bcb6a30812220d1f_::operator()(v42, (unsigned int)a8, (__int64)&a7, (__int64)&v38);
    v17 = v24;
    if ( v24 < 0 )
    {
      v26 = 634LL;
LABEL_35:
      v34 = (unsigned int)v24;
      goto LABEL_36;
    }
    v27 = *(_DWORD *)v12;
    LOBYTE(v25) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
      v25);
    if ( *(_DWORD *)v12 == 3 )
    {
      LODWORD(a8) = 0;
      if ( !GetNthMostDominantColorFromHBITMAP(v38, (unsigned int)v28, v29, v30, (unsigned int *)&a8)
        || (v31 = CalculateColorLuminosity(cx),
            v32 = CalculateColorLuminosity((int)a8),
            (fmax(v31, v32) + 0.05) / (fmin(v31, v32) + 0.05) < 2.5) )
      {
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v38);
        v24 = lambda_e790194634984fe3bcb6a30812220d1f_::operator()(v42, v10, (__int64)&a7, (__int64)&v38);
        v17 = v24;
        if ( v24 < 0 )
        {
          v26 = 645LL;
          goto LABEL_35;
        }
        goto LABEL_27;
      }
    }
    else if ( v27 != 2 )
    {
LABEL_27:
      if ( (_DWORD)a7 != 2
        || (v35 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v38, v28, v29),
            CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v38),
            (v38 = v35) != 0LL) )
      {
        if ( *((_BYTE *)v12 + 8) )
          SysColor = GetSysColor(5);
        else
          SysColor = *((_DWORD *)v12 + 3);
        LODWORD(a8) = SysColor;
        v24 = GDIHelpers::AddBackgroundForIcon(v38, (HBITMAP)&a8, (LONG *)&v44, &v45, &v46, v8);
        v17 = v24;
        if ( v24 >= 0 )
          goto LABEL_37;
        v26 = 682LL;
        goto LABEL_35;
      }
      v17 = -2147024882;
      v26 = 668LL;
      v34 = 2147942414LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v34);
LABEL_37:
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v38);
      goto LABEL_38;
    }
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v33 = GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v38, v28, v29);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v38);
      v38 = v33;
      if ( !v33 )
      {
        v17 = -2147024882;
        v26 = 656LL;
        v34 = 2147942414LL;
        goto LABEL_36;
      }
    }
    else
    {
      v33 = v38;
    }
    v38 = 0LL;
    *v8 = (struct tagSIZE)v33;
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v38);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    v17 = 0;
    goto LABEL_39;
  }
  v18 = 612LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v16);
LABEL_39:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v17;
}
