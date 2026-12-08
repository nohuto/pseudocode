/*
 * XREFs of DpQueryFeatureSupport
 * Callers:
 *     DpIsFeatureEnabled
 * Callees:
 *     DpiIsFeatureEnabled
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DpQueryFeatureSupport(__int64 a1)
{
  struct _DEVICE_OBJECT *v1; // rsi
  _DWORD *DeviceExtension; // rbx
  int v4; // edx
  unsigned int IsFeatureEnabled; // ebx
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  bool v10; // zf
  unsigned int v11; // edx
  int v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h]

  v1 = *(struct _DEVICE_OBJECT **)a1;
  v13 = 0;
  DeviceExtension = v1->DeviceExtension;
  *(_BYTE *)(a1 + 16) = 0;
  if ( !DeviceExtension || DeviceExtension[4] != 1953656900 || DeviceExtension[5] != 2 )
  {
    IsFeatureEnabled = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 959;
    return IsFeatureEnabled;
  }
  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 )
  {
    v6 = *(int *)(a1 + 8);
    if ( !(_DWORD)v6 )
    {
      v11 = DeviceExtension[1464] ^ (DeviceExtension[1464] ^ (v4 << 15)) & 0x18000;
      DeviceExtension[1464] = v11;
      if ( byte_14016AEBD && (v11 & 0x18000) == 0x8000 )
      {
        v11 = v11 & 0xFFFE7FFF | 0x10000;
        DeviceExtension[1464] = v11;
      }
      switch ( (v11 >> 15) & 3 )
      {
        case 1u:
          goto LABEL_48;
        case 2u:
          if ( (dword_14016AEB8 & 0xFFFFFFFD) != 0 )
          {
            goto LABEL_48;
          }
          break;
        case 3u:
          break;
        default:
          goto LABEL_48;
      }
      v8 = v11 | 0x20000;
      goto LABEL_47;
    }
    if ( (_DWORD)v6 != 1 )
    {
      if ( (_DWORD)v6 == 2 )
      {
        DeviceExtension[1464] |= 0x1000000u;
        goto LABEL_48;
      }
      if ( (_DWORD)v6 == 3 )
      {
LABEL_48:
        IsFeatureEnabled = DpiIsFeatureEnabled(v1, *(_DWORD *)(a1 + 8), 0, &v13);
        *(_BYTE *)(a1 + 16) = BYTE2(v13) & 1;
        return IsFeatureEnabled;
      }
      if ( (_DWORD)v6 != 4 )
      {
        if ( (_DWORD)v6 != 5 )
        {
          IsFeatureEnabled = -1073741811;
          WdLogSingleEntry1(3LL, v6);
          WdLogGlobalForLineNumber = 1156;
          return IsFeatureEnabled;
        }
        goto LABEL_48;
      }
      v7 = DeviceExtension[1464] ^ (DeviceExtension[1464] ^ (v4 << 25)) & 0x6000000;
      DeviceExtension[1464] = v7;
      if ( byte_14016AEBD && (v7 & 0x6000000) == 0x2000000 )
      {
        v7 = v7 & 0xF9FFFFFF | 0x4000000;
        DeviceExtension[1464] = v7;
      }
      switch ( (v7 >> 25) & 3 )
      {
        case 1u:
          goto LABEL_48;
        case 2u:
          if ( (dword_14016AEB8 & 0xFFFFFFFD) != 0 )
          {
            goto LABEL_48;
          }
          break;
        case 3u:
          break;
        default:
          goto LABEL_48;
      }
      v8 = v7 | 0x8000000;
LABEL_47:
      DeviceExtension[1464] = v8;
      goto LABEL_48;
    }
    DeviceExtension[1464] ^= (DeviceExtension[1464] ^ (v4 << 18)) & 0xC0000;
    v14 = (unsigned int)Feature_EnableNonCriticalAsserts__private_featureState;
    if ( (Feature_EnableNonCriticalAsserts__private_featureState & 0x10) == 0 )
    {
      LODWORD(v14) = Feature_EnableNonCriticalAsserts__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor,
        Feature_EnableNonCriticalAsserts__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v14,
        3,
        (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor);
    }
    if ( byte_14016AEBD && (DeviceExtension[1464] & 0xC0000) == 0x40000 )
    {
      DeviceExtension[1464] = DeviceExtension[1464] & 0xFFF3FFFF | 0x80000;
    }
    v9 = DeviceExtension[1464];
    if ( ((v9 >> 18) & 3) == 1 )
    {
LABEL_35:
      if ( *(_DWORD *)(*((_QWORD *)v1->DeviceExtension + 5) + 28LL) >= 0x10000u || *(_DWORD *)(a1 + 12) == 1 )
      {
        goto LABEL_48;
      }
      v8 = v9 & 0xFFEFFFFF;
      goto LABEL_47;
    }
    if ( ((DeviceExtension[1464] >> 18) & 3) == 2 )
    {
      if ( dword_14016AEB8 == 2 )
      {
LABEL_34:
        v9 |= 0x100000u;
        DeviceExtension[1464] = v9;
        goto LABEL_35;
      }
      v10 = dword_14016AEB8 == 0;
    }
    else
    {
      v10 = ((DeviceExtension[1464] >> 18) & 3) == 3;
    }
    if ( !v10 )
    {
      goto LABEL_35;
    }
    goto LABEL_34;
  }
  IsFeatureEnabled = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 971;
  return IsFeatureEnabled;
}
