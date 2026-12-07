/*
 * XREFs of ?IsPreloadEnabledBySystem@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     GetPreferenceFromRegistry
 */

bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledBySystem(KeyboardHosting::InputAppPreloader *this)
{
  __int32 v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  bool v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+31h] [rbp+9h]

  v1 = 0;
  if ( !*((_DWORD *)this + 9) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      KeyboardHosting::TryReadBool(&v7, HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input", L"IsInputAppPreloadEnabled");
      if ( v8 )
      {
        v1 = v7 + 1;
      }
      _InterlockedExchange((volatile __int32 *)this + 9, v1);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 9, GetPreferenceFromRegistry(HKEY_LOCAL_MACHINE, v3, v4, v5));
    }
  }
  return *((_DWORD *)this + 9) == 2;
}
