/*
 * XREFs of ?HasHandheldScreenSize@@YA_NXZ
 * Callers:
 *     ComputeIsGamingFullScreenExperienceSupported
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60704660@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     __security_check_cookie
 *     _o_sqrtf_0
 *     powf
 */

char HasHandheldScreenSize(void)
{
  HRESULT IntegratedDisplaySize; // eax
  HDEVINFO ClassDevsW; // r14
  char v3; // di
  DWORD v4; // r15d
  HKEY v5; // rsi
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int32 Value; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  float v12; // xmm7_4
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19; // xmm6_4
  unsigned __int32 v20; // eax
  __int64 v21; // r8
  void *v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  DWORD cbData[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE sizeInInches[40]; // [rsp+40h] [rbp-C8h] BYREF
  BYTE Data[21]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 v30; // [rsp+7Dh] [rbp-8Bh]
  unsigned __int8 v31; // [rsp+7Eh] [rbp-8Ah]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  *(_QWORD *)sizeInInches = 0LL;
  IntegratedDisplaySize = GetIntegratedDisplaySize((double *)sizeInInches);
  if ( IntegratedDisplaySize >= 0 )
  {
    if ( *(double *)sizeInInches < 9.5 )
    {
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      39LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
      (const char *)(unsigned int)IntegratedDisplaySize);
  }
  ClassDevsW = SetupDiGetClassDevsW(&GUID_DEVCLASS_MONITOR, 0LL, 0LL, 2u);
  if ( ClassDevsW == (HDEVINFO)-1LL )
  {
    return 0;
  }
  v3 = 0;
  memset(&sizeInInches[8], 0, 32);
  *(_DWORD *)&sizeInInches[8] = 32;
  v4 = 0;
  while ( SetupDiEnumDeviceInfo(ClassDevsW, v4, (PSP_DEVINFO_DATA)&sizeInInches[8]) )
  {
    v5 = SetupDiOpenDevRegKey(ClassDevsW, (PSP_DEVINFO_DATA)&sizeInInches[8], 1u, 0, 1u, 0x20019u);
    if ( v5 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
    {
      cbData[0] = 256;
      cbData[1] = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60704660>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_60704660>::GetImpl'::`2'::impl) )
      {
        Value = RegQueryValueExW(v5, L"EDID", 0LL, &cbData[1], Data, cbData);
        if ( Value )
        {
          v10 = Value;
          v11 = 104LL;
          goto LABEL_20;
        }
        v12 = (float)v30 * 0.39370099;
        v13 = (float)v31 * 0.39370099;
        if ( v12 > 0.0 && v13 > 0.0 )
        {
          v14 = powf(v13, 2.0);
          v15 = v14 + powf(v12, 2.0);
          if ( o_sqrtf_0(v15) < 9.5 )
          {
            v3 = 1;
          }
        }
      }
      else if ( RegQueryValueExW(v5, L"EDID", 0LL, &cbData[1], Data, cbData) )
      {
        v16 = (float)v30 * 0.39370099;
        v17 = (float)v31 * 0.39370099;
        if ( v16 > 0.0 && v17 > 0.0 )
        {
          v18 = powf(v17, 2.0);
          v19 = v18 + powf(v16, 2.0);
          if ( o_sqrtf_0(v19) < 9.5 )
          {
            v3 = 1;
          }
        }
      }
      else
      {
        v10 = 1LL;
        v11 = 121LL;
LABEL_20:
        wil::details::in1diag3::_Log_Win32(retaddr, v11, v9, (const char *)v10);
      }
      v20 = RegCloseKey(v5);
      if ( v20 )
      {
        wil::details::in1diag3::_Log_Win32(retaddr, 137LL, v21, (const char *)v20);
      }
      goto LABEL_27;
    }
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x5B, v6, v7);
LABEL_27:
    ++v4;
    if ( v3 )
    {
      goto LABEL_31;
    }
  }
  if ( GetLastError() != 259 )
  {
    wil::details::in1diag3::Log_GetLastError(retaddr, v22, v23, v24);
  }
LABEL_31:
  if ( SetupDiDestroyDeviceInfoList(ClassDevsW) )
  {
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x8D, v25, v26);
  }
  return v3;
}
