/*
 * XREFs of ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 * Callers:
 *     ??0XamlLauncher@@QEAA@XZ
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??$GetForWindowsEdition@$0?HPPPPPPO@@ShellProgramConfiguration@@SA?AU0@PEBG@Z
 *     ??$try_get_value@K@ShellProgramConfiguration@@QEBA?AV?$optional@K@std@@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149580@@@details@wil@@QEAA_NXZ
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 */

bool __fastcall XamlLauncher::IsStartMenuPrelaunchEnabled(XamlLauncher *this)
{
  HKEY *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rbx
  int active; // ecx
  bool v5; // zf
  HKEY *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // eax
  bool v11; // bl
  XamlLauncher *v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v12 = this;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149580>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149580>::GetImpl'::`2'::impl) )
  {
    v1 = ShellProgramConfiguration::GetForWindowsEdition<-2147483646>((HKEY *)&v12);
    v3 = ShellProgramConfiguration::try_get_value<unsigned long>(v1, (__int64)&v13, v2);
    if ( (unsigned int)IsGamingFullScreenExperienceActive() )
    {
      active = 0;
    }
    else
    {
      active = IsActiveSessionCountLimited();
    }
    if ( *(_BYTE *)(v3 + 4) )
    {
      active = *(_DWORD *)v3;
    }
    v5 = active == 0;
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl)
      && (unsigned int)IsGamingFullScreenExperienceActive() )
    {
      return 0;
    }
    v7 = ShellProgramConfiguration::GetForWindowsEdition<-2147483646>((HKEY *)&v12);
    v9 = ShellProgramConfiguration::try_get_value<unsigned long>(v7, (__int64)&v13, v8);
    LOBYTE(v10) = IsActiveSessionCountLimited();
    if ( *(_BYTE *)(v9 + 4) )
    {
      v10 = *(_DWORD *)v9;
    }
    else
    {
      v10 = (unsigned __int8)v10;
    }
    v5 = v10 == 0;
  }
  v11 = !v5;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v12);
  return v11;
}
