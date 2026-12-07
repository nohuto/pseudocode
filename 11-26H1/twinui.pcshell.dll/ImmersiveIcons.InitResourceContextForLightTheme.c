/*
 * XREFs of ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$ImmersiveIcons_MrtContextInit@AEBQEBGAEBQEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEBQEBG0$$QEAHAEBI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForLightTheme(
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a2,
        struct IResourceContext *a3,
        struct ImmersiveIconsLoggingTelemetry::LoadIconW *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 (__fastcall *v12)(const struct ImmersiveIcons::LoadIconParams *, _QWORD); // rbx
  unsigned int ContrastForParams; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, struct IResourceContext *, struct ImmersiveIconsLoggingTelemetry::LoadIconW *))(*(_QWORD *)a2 + 136LL))(
         a2,
         L"lightunplated",
         a3,
         a4);
  if ( v7 < 0 )
  {
    v8 = 161LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
         a2,
         *((unsigned __int16 *)this + 4));
  if ( v7 < 0 )
  {
    v8 = 162LL;
    goto LABEL_3;
  }
  v12 = *(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 128LL);
  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this, v10, v11);
  v7 = v12(a2, ContrastForParams);
  if ( v7 < 0 )
  {
    v8 = 164LL;
    goto LABEL_3;
  }
  v14 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)this + 7));
  v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 120LL))(
         a2,
         v14);
  if ( v7 < 0 )
  {
    v8 = 165LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 144LL))(
    a2,
    L"Theme",
    L"light");
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl) )
  {
    if ( a3 )
    {
      v18 = *((_DWORD *)this + 10);
      ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * const &,unsigned short const * const &,int,unsigned int const &>(
        (__int64)a3,
        v15,
        v16,
        &v18,
        (int *)this + 7);
    }
  }
  return 0LL;
}
