/*
 * XREFs of ?CalculateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@PEAW4TapInvokeSettingSource@56789@@Z
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ?UpdateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 */

__int64 __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting(
        unsigned int *a1,
        _DWORD *a2)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // edx
  bool v7; // zf
  unsigned int v8; // edx
  unsigned int v9; // edx

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    result = a1[23];
    if ( (_DWORD)result != -1 )
    {
      if ( a2 )
      {
        *a2 = 1;
      }
      return result;
    }
    result = a1[22];
    if ( (_DWORD)result != -1 )
    {
      if ( a2 )
      {
        *a2 = 2;
      }
      return result;
    }
    if ( a1[25] != -1 )
    {
      if ( a2 )
      {
        *a2 = 3;
      }
      return a1[25];
    }
    if ( a1[24] != 1 )
    {
      v6 = a1[26];
      if ( v6 != -1 )
      {
        result = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)a1, v6);
        if ( !a2 )
        {
          return result;
        }
        v7 = (_DWORD)result == a1[26];
        goto LABEL_16;
      }
      v8 = a1[27];
      if ( v8 != -1 )
      {
        result = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)a1, v8);
        if ( !a2 )
        {
          return result;
        }
        v7 = (_DWORD)result == a1[27];
LABEL_16:
        LOBYTE(v4) = !v7;
        *a2 = v4 + 4;
        return result;
      }
    }
    if ( a2 )
    {
      *a2 = 0;
    }
    return 1LL;
  }
  if ( a2 )
  {
    *a2 = 0;
  }
  result = a1[23];
  if ( (_DWORD)result == -1 )
  {
    result = a1[22];
    if ( (_DWORD)result == -1 )
    {
      result = a1[25];
      if ( (_DWORD)result == -1 )
      {
        if ( a1[24] != 1 )
        {
          v9 = a1[26];
          if ( v9 != -1 )
          {
            return SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)a1, v9);
          }
          v9 = a1[27];
          if ( v9 != -1 )
          {
            return SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)a1, v9);
          }
        }
        return 1LL;
      }
    }
  }
  return result;
}
