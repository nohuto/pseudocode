/*
 * XREFs of ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callees:
 *     ??$SetDockThreshold@AEAJAEAJAEAJAEAJAEAJAEAJ@CSnapComponentTelemetry@@SAXAEAJ00000@Z
 *     ??$SetDockThreshold@AEBHAEBHAEBHAEBHAEBHAEBH@CSnapComponentTelemetry@@SAXAEBH00000@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CShellSnapComponent::SetDockThreshold(CShellSnapComponent *this, __int64 a2, char a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  UINT v8; // edx
  UINT v9; // ecx
  int v10; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+28h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( *((_BYTE *)this + 1156) )
  {
    CSnapComponentTelemetry::SetDockThreshold<long &,long &,long &,long &,long &,long &>(
      (_DWORD *)this + 290,
      (int *)this + 291,
      (int *)this + 292,
      (int *)this + 293,
      (unsigned int *)this + 294,
      (int *)this + 295);
    SystemParametersInfoW(0x8Bu, *((_DWORD *)this + 295), 0LL, 0);
    SystemParametersInfoW(0x89u, *((_DWORD *)this + 292), 0LL, 0);
    SystemParametersInfoW(0x87u, *((_DWORD *)this + 294), 0LL, 0);
    SystemParametersInfoW(0x85u, *((_DWORD *)this + 291), 0LL, 0);
    SystemParametersInfoW(0x81u, *((_DWORD *)this + 293), 0LL, 0);
    v8 = *((_DWORD *)this + 290);
    v9 = 127;
  }
  else
  {
    CSnapComponentTelemetry::SetDockThreshold<int const &,int const &,int const &,int const &,int const &,int const &>(
      v5,
      v4,
      v6,
      v7,
      v10,
      v11);
    SystemParametersInfoW(0x7Fu, 1u, 0LL, 0);
    SystemParametersInfoW(0x81u, 0x1Eu, 0LL, 0);
    SystemParametersInfoW(0x85u, 0x18u, 0LL, 0);
    SystemParametersInfoW(0x87u, 0x1Eu, 0LL, 0);
    SystemParametersInfoW(0x89u, 0x32u, 0LL, 0);
    v8 = 50;
    v9 = 139;
  }
  SystemParametersInfoW(v9, v8, 0LL, 0);
}
