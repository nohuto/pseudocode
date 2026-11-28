/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1803AC1AC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1803A606C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1803A688C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1803A6954 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z @ 0x1803AAB20 (--$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1803AAF14 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1803AB1A8 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803ABC74 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware@@@d.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803AC9B8 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803ACABC (-UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1803ACBC0 (-UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z @ 0x1803ACCC4 (-_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z.c)
 *     ?_GetAppearance@Filters@ColorFiltering@@YA?AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z @ 0x1803ACCF8 (-_GetAppearance@Filters@ColorFiltering@@YA-AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  char v0; // di
  char v1; // si
  char v2; // bl
  unsigned int v3; // edx
  __int64 v4; // r8
  float v5; // eax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v8; // rcx
  void *v9; // r9
  void *v10; // r8
  __int128 v11; // xmm1
  void *v12; // rax
  void *v13; // [rsp+30h] [rbp-D8h]
  void *v14; // [rsp+38h] [rbp-D0h]
  void *v15; // [rsp+40h] [rbp-C8h]
  void *v16; // [rsp+48h] [rbp-C0h]
  void *v17; // [rsp+50h] [rbp-B8h]
  void *v18; // [rsp+58h] [rbp-B0h]
  void *v19; // [rsp+60h] [rbp-A8h]
  ColorFiltering::Filters *v20; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v21[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v22; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  __int64 v24; // [rsp+88h] [rbp-80h]
  HKEY v25[3]; // [rsp+90h] [rbp-78h] BYREF
  __m256i v26; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-40h]
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int128 v29; // [rsp+E8h] [rbp-20h]
  __int128 v30; // [rsp+F8h] [rbp-10h]
  int v31; // [rsp+108h] [rbp+0h]
  float v32[5][5]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v33; // [rsp+188h] [rbp+80h] BYREF
  __int128 v34; // [rsp+198h] [rbp+90h]
  __int128 v35; // [rsp+1A8h] [rbp+A0h]
  __int128 v36; // [rsp+1B8h] [rbp+B0h]
  __int128 v37; // [rsp+1C8h] [rbp+C0h]
  __int128 v38; // [rsp+1D8h] [rbp+D0h]
  int v39; // [rsp+1E8h] [rbp+E0h]
  __int128 v40; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v41; // [rsp+208h] [rbp+100h]
  __int128 v42; // [rsp+218h] [rbp+110h]
  __int128 v43; // [rsp+228h] [rbp+120h]
  __int128 v44; // [rsp+238h] [rbp+130h]
  __int128 v45; // [rsp+248h] [rbp+140h]
  int v46; // [rsp+258h] [rbp+150h]

  v21[0] = -1;
  v20 = (ColorFiltering::Filters *)0x6400000046LL;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    v0 = 1;
    memset(v25, 0, sizeof(v25));
    v1 = 1;
    v2 = 1;
    if ( (unsigned int)ATL::CRegKey::Open(
                         v25,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                         1u) )
      goto LABEL_22;
    if ( ATL::CRegKey::QueryDWORDValue(v25, (const WCHAR *)L"FilterType", (BYTE *)v21) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v22, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v22, (const WCHAR *)L"FilterType", (BYTE *)v21) )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v21[0]);
      }
      ATL::CRegKey::Close(&v22);
    }
    else
    {
      v0 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v25, (const WCHAR *)L"Intensity", (BYTE *)&v20 + 4) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v22, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v22, (const WCHAR *)L"Intensity", (BYTE *)&v20 + 4) )
      {
        v1 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(HIDWORD(v20));
      }
      ATL::CRegKey::Close(&v22);
    }
    else
    {
      v1 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v25, (const WCHAR *)L"Gain", (BYTE *)&v20) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(&v22, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(&v22, (const WCHAR *)L"Gain", (BYTE *)&v20) )
      {
        v2 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain((unsigned int)v20);
      }
      ATL::CRegKey::Close(&v22);
    }
    else
    {
      v2 = 0;
    }
    if ( v0 )
LABEL_22:
      v21[0] = 0;
    if ( v1 )
      HIDWORD(v20) = 100;
    if ( v2 )
      LODWORD(v20) = 70;
    ATL::CRegKey::Close(v25);
  }
  memset_0(v32, 0, sizeof(v32));
  switch ( v21[0] )
  {
    case 0u:
      v5 = 1.0;
      *(_OWORD *)&v32[0][0] = ColorFiltering::Filters::Greyscale;
      *(_OWORD *)&v32[0][4] = xmmword_1804628C0;
      *(_OWORD *)&v32[1][3] = xmmword_1804628D0;
      v6 = xmmword_1804628F0;
      *(_OWORD *)&v32[2][2] = xmmword_1804628E0;
      v7 = xmmword_180462900;
      goto LABEL_43;
    case 1u:
      v5 = 1.0;
      *(_OWORD *)&v32[0][0] = ColorFiltering::Filters::InvertFilter;
      *(_OWORD *)&v32[0][4] = xmmword_180462CC0;
      *(_OWORD *)&v32[1][3] = xmmword_180462CD0;
      v6 = xmmword_180462CF0;
      *(_OWORD *)&v32[2][2] = xmmword_180462CE0;
      v7 = xmmword_180462D00;
      goto LABEL_43;
    case 2u:
      v5 = 1.0;
      *(_OWORD *)&v32[0][0] = ColorFiltering::Filters::GreyscaleInvert;
      *(_OWORD *)&v32[0][4] = xmmword_180462B00;
      *(_OWORD *)&v32[1][3] = xmmword_180462B10;
      v6 = xmmword_180462B30;
      *(_OWORD *)&v32[2][2] = xmmword_180462B20;
      v7 = xmmword_180462B40;
      goto LABEL_43;
    case 3u:
      v26.m256i_i32[1] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v20, v3);
      v19 = &unk_1804629A0;
      v9 = &unk_180462EE0;
      HIDWORD(v27) = v26.m256i_i32[1];
      v18 = &unk_180463650;
      v10 = &unk_180462C40;
      v26.m256i_i32[0] = 1065353216;
      v17 = &unk_1804636C0;
      v11 = 0LL;
      memset(&v26.m256i_u64[1], 0, 24);
      v16 = &unk_180463490;
      v15 = &unk_180463260;
      v14 = &unk_180462E00;
      v13 = &unk_180463180;
      v12 = &unk_180463500;
      DWORD2(v27) = 0;
      goto LABEL_38;
    case 4u:
      v26.m256i_i32[5] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v20, v3);
      v19 = &unk_180463030;
      v9 = &unk_180462D90;
      *((_QWORD *)&v27 + 1) = v26.m256i_u32[5];
      v18 = &unk_1804633B0;
      v10 = &unk_180462F50;
      v17 = &unk_1804632D0;
      v11 = 0LL;
      memset(&v26, 0, 20);
      v16 = &unk_1804631F0;
      v15 = &unk_180462820;
      v14 = &unk_180463110;
      v13 = &unk_180462A80;
      v12 = &unk_180462FC0;
      v26.m256i_i64[3] = 1065353216LL;
LABEL_38:
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v29 = 0LL;
      v31 = 0;
      v30 = v11;
      *(_QWORD *)&v27 = 0LL;
      ColorFiltering::Filters::_GetAppearance(&v40, HIDWORD(v20), v10, v9, v12, v13, v14, v15, v16, v17, v18, v19);
      v8 = (const struct _MAGN_COLOR_TRANSFORM *)&v33;
      v39 = v46;
      v33 = v40;
      v34 = v41;
      v35 = v42;
      v36 = v43;
      v37 = v44;
      v38 = v45;
      goto LABEL_39;
    case 5u:
      v26.m256i_i32[2] = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v20, v3);
      v26.m256i_i32[7] = v26.m256i_i32[2];
      v26.m256i_i64[0] = 1065353216LL;
      *(__int64 *)((char *)&v26.m256i_i64[1] + 4) = 0LL;
      *(__int64 *)((char *)&v26.m256i_i64[2] + 4) = 0x3F80000000000000LL;
      v27 = 0LL;
      si128 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      ColorFiltering::Filters::_GetAppearance(
        &v33,
        HIDWORD(v20),
        &unk_180462B60,
        &unk_180462A10,
        &unk_180463570,
        &unk_180462D20,
        &unk_1804635E0,
        &unk_1804630A0,
        &unk_180462BD0,
        &unk_180463420,
        &unk_180462E70,
        &unk_180463340);
      v8 = (const struct _MAGN_COLOR_TRANSFORM *)&v40;
      v46 = v39;
      v40 = v33;
      v41 = v34;
      v42 = v35;
      v43 = v36;
      v44 = v37;
      v45 = v38;
LABEL_39:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        v8,
        (const struct _MAGN_COLOR_TRANSFORM *)&v26,
        (struct _MAGN_COLOR_TRANSFORM *)v32);
      goto LABEL_44;
  }
  v5 = *(float *)&dword_1804DA6E0;
  *(_OWORD *)&v32[0][0] = ColorFiltering::Filters::PassthroughFilter;
  *(_OWORD *)&v32[0][4] = xmmword_1804DA690;
  *(_OWORD *)&v32[1][3] = xmmword_1804DA6A0;
  v6 = xmmword_1804DA6C0;
  *(_OWORD *)&v32[2][2] = xmmword_1804DA6B0;
  v7 = xmmword_1804DA6D0;
LABEL_43:
  v32[4][4] = v5;
  *(_OWORD *)&v32[4][0] = v7;
  *(_OWORD *)&v32[3][1] = v6;
LABEL_44:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::GetImpl'::`2'::impl,
    1u,
    v4);
  if ( (int)InternalSetAccessibilityColorMatrix((float (*)[5][5])v32) < 0 )
    SetDesktopColorTransform((float *)v32);
  AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
    (int *)v21,
    (int *)&v20 + 1,
    (int *)&v20);
}
