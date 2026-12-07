/*
 * XREFs of CheckFeatureOSSupport
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline
 *     Feature_SyncPresentToRenderHwQOnly__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 *     Feature_UnifiedSchedulingModel__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CheckFeatureOSSupport(__int64 a1, __int64 a2, int a3)
{
  char v3; // bl
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  bool v11; // zf
  int IsEnabledDeviceUsageNoInline; // eax
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d

  v3 = *(_BYTE *)(a2 + 4) & 1;
  if ( a3 <= 49 )
  {
    if ( a3 == 49 )
    {
      IsEnabledDeviceUsageNoInline = Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline();
      return IsEnabledDeviceUsageNoInline != 0;
    }
    v4 = a3 - 32;
    if ( !v4 )
    {
      return 0;
    }
    v5 = v4 - 5;
    if ( !v5 )
    {
      return 0;
    }
    v6 = v5 - 4;
    if ( !v6 )
    {
      IsEnabledDeviceUsageNoInline = Feature_SyncPresentToRenderHwQOnly__private_IsEnabledDeviceUsageNoInline();
      return IsEnabledDeviceUsageNoInline != 0;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            v11 = v10 == 1;
            goto LABEL_26;
          }
          IsEnabledDeviceUsageNoInline = Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline();
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline();
        }
        return IsEnabledDeviceUsageNoInline != 0;
      }
      Feature_NotifyResidency2__private_ReportDeviceUsage();
    }
    else
    {
      v3 = (unsigned int)Feature_UnifiedSchedulingModel__private_IsEnabledDeviceUsageNoInline() != 0;
      if ( !(unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
      {
        return v3;
      }
    }
    return 1;
  }
  v13 = a3 - 51;
  if ( !v13 )
  {
    goto LABEL_27;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_27;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    goto LABEL_27;
  }
  v16 = v15 - 268435407;
  if ( !v16 )
  {
    return 1;
  }
  v17 = v16 - 4;
  if ( !v17 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    IsEnabledDeviceUsageNoInline = Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  v11 = v18 == 2;
LABEL_26:
  if ( v11 )
  {
LABEL_27:
    IsEnabledDeviceUsageNoInline = Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  return v3;
}
