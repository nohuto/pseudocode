/*
 * XREFs of ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037F1B8
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037DF10 (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x1800F29A4 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F2A04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 *     ??$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEAPEBG0$$QEAHAEBI@Z @ 0x18037C59C (--$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@Q.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x18037D598 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ @ 0x1803804F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForAllThemes(
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a2,
        struct IResourceContext *a3,
        struct ImmersiveIconsLoggingTelemetry::LoadIconW *a4)
{
  __int64 v7; // r8
  unsigned int ContrastForParams; // r14d
  __int64 v9; // rax
  int v10; // esi
  __int64 v11; // rdx
  const wchar_t *v13; // rsi
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  const wchar_t *v17; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v18; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v20; // [rsp+78h] [rbp+20h] BYREF

  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this, (__int64)a2);
  v18 = L"unplated";
  v17 = L"unknown";
  if ( ContrastForParams )
  {
    v10 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
            a2,
            *((unsigned __int16 *)this + 8));
    if ( v10 < 0 )
    {
      v11 = 244LL;
      goto LABEL_5;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v7);
    v9 = *(_QWORD *)a2;
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v10 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(v9 + 112))(
              a2,
              *((unsigned __int16 *)this + 8));
      if ( v10 < 0 )
      {
        v11 = 205LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl) )
        v18 = L"plated";
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *))(v9 + 136))(
              a2,
              L"unplated");
      if ( v10 < 0 )
      {
        v11 = 214LL;
        goto LABEL_5;
      }
      v10 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
              a2,
              *((unsigned __int16 *)this + 4));
      if ( v10 < 0 )
      {
        v11 = 215LL;
        goto LABEL_5;
      }
    }
    if ( *((_DWORD *)this + 11) )
    {
      v13 = L"light";
      if ( *((_DWORD *)this + 11) != 1 )
        v13 = L"dark";
      (*(void (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 144LL))(
        a2,
        L"Theme",
        v13);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl) )
        v17 = v13;
    }
  }
  v10 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 128LL))(
          a2,
          ContrastForParams);
  if ( v10 < 0 )
  {
    v11 = 247LL;
    goto LABEL_5;
  }
  v14 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)this + 7));
  v15 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 120LL))(
          a2,
          v14);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl) )
    {
      if ( a3 )
      {
        v20 = *((_DWORD *)this + 10);
        ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * &,unsigned short const * &,int,unsigned int const &>(
          (__int64)a3,
          (const WCHAR **)&v18,
          (const WCHAR **)&v17,
          &v20,
          (int *)this + 7);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
}
