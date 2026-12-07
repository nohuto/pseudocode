/*
 * XREFs of ComputeIsGamingFullScreenExperienceSupported
 * Callers:
 *     _lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()
 *     IsGamingFullScreenExperienceSupported
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60958935@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@QEAA_NXZ
 *     ?HasHandheldScreenSize@@YA_NXZ
 *     ?InAllowedRegion@@YA_NXZ
 *     ?IsDisabledByPolicy@@YA_NXZ
 */

__int64 ComputeIsGamingFullScreenExperienceSupported()
{
  unsigned int v0; // ebx
  bool v1; // zf
  char v2; // al
  bool v3; // zf
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+10h] BYREF
  DWORD pulDeviceForm; // [rsp+38h] [rbp+18h] BYREF

  v0 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60958935>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_60958935>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62248898>::GetImpl'::`2'::impl) )
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      if ( pulDeviceFamily == 9 )
      {
        return v0;
      }
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceFamily);
      if ( pulDeviceFamily == 46 && HasHandheldScreenSize() )
      {
        goto LABEL_8;
      }
      v1 = !InAllowedRegion();
LABEL_7:
      if ( v1 )
      {
        return v0;
      }
LABEL_8:
      if ( !IsDisabledByPolicy() )
      {
        return 1;
      }
      return v0;
    }
    if ( IsDisabledByPolicy() )
    {
      return v0;
    }
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily == 9 )
    {
      return v0;
    }
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceFamily);
    if ( pulDeviceFamily == 46 && HasHandheldScreenSize() )
    {
      return 1;
    }
    v2 = InAllowedRegion();
    goto LABEL_22;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    pulDeviceForm = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceForm);
    if ( pulDeviceForm != 46 )
    {
      return v0;
    }
    v2 = HasHandheldScreenSize();
LABEL_22:
    v3 = v2 == 0;
    goto LABEL_23;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62248898>::GetImpl'::`2'::impl) )
  {
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    v1 = pulDeviceFamily == 9;
    goto LABEL_7;
  }
  if ( IsDisabledByPolicy() )
  {
    return v0;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  v3 = pulDeviceFamily == 9;
LABEL_23:
  if ( !v3 )
  {
    return 1;
  }
  return v0;
}
