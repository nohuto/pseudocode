/*
 * XREFs of ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callers:
 *     ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     ?ConvertFrequencyRange@@YAJPEBU_FrequencyRangeDescriptor@@PEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     ?GetMaxHSync@DMMVIDEOSIGNALMODE@@SAIXZ
 *     ?GetMaxPixelRate@DMMVIDEOSIGNALMODE@@SA_KXZ
 *     ?GetMaxVSync@DMMVIDEOSIGNALMODE@@SAIXZ
 */

__int64 __fastcall IsValidFrequencyRange(const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *a1)
{
  unsigned int MaxVSync; // edi
  __int64 MaxHSync; // rbp
  __int64 MaxPixelRate; // rax
  UINT Denominator; // ecx
  SIZE_T v6; // r14
  unsigned __int64 Numerator; // rdx
  UINT v8; // eax
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  SIZE_T v15; // rax

  MaxVSync = DMMVIDEOSIGNALMODE::GetMaxVSync();
  MaxHSync = (unsigned int)DMMVIDEOSIGNALMODE::GetMaxHSync();
  MaxPixelRate = DMMVIDEOSIGNALMODE::GetMaxPixelRate();
  Denominator = a1->RangeLimits.MinVSyncFreq.Denominator;
  v6 = MaxPixelRate;
  if ( !Denominator )
  {
    return 3223192330LL;
  }
  Numerator = a1->RangeLimits.MinVSyncFreq.Numerator;
  if ( Numerator > Denominator * (unsigned __int64)MaxVSync )
  {
    return 3223192330LL;
  }
  if ( Numerator < 5 * (unsigned __int64)Denominator )
  {
    if ( a1->Origin != D3DKMDT_MCO_SPECIFICCAP_REGISTRYOVERRIDE )
    {
      return 3223192330LL;
    }
    WdLogSingleEntry3(3LL, Numerator, Denominator, 5LL);
    WdLogGlobalForLineNumber = 678;
  }
  v8 = a1->RangeLimits.MinHSyncFreq.Denominator;
  if ( !v8 )
  {
    return 3223192330LL;
  }
  v9 = a1->RangeLimits.MinHSyncFreq.Numerator;
  if ( v9 > (unsigned __int64)v8 * MaxHSync )
  {
    return 3223192330LL;
  }
  if ( v9 < 1000 * (unsigned __int64)v8 )
  {
    if ( a1->Origin == D3DKMDT_MCO_SPECIFICCAP_REGISTRYOVERRIDE )
    {
      WdLogSingleEntry3(3LL, v9, v8, 1000LL);
      WdLogGlobalForLineNumber = 711;
      goto LABEL_11;
    }
    return 3223192330LL;
  }
LABEL_11:
  v10 = a1->RangeLimits.MaxVSyncFreq.Denominator;
  if ( !(_DWORD)v10 )
  {
    return 3223192330LL;
  }
  v11 = a1->RangeLimits.MaxVSyncFreq.Numerator;
  if ( v11 < 5 * v10 )
  {
    return 3223192330LL;
  }
  if ( v11 > MaxVSync * (unsigned __int64)(unsigned int)v10 )
  {
    return 3223192330LL;
  }
  v12 = a1->RangeLimits.MaxHSyncFreq.Denominator;
  if ( !(_DWORD)v12 )
  {
    return 3223192330LL;
  }
  v13 = a1->RangeLimits.MaxHSyncFreq.Numerator;
  if ( v13 < 1000 * v12 || v13 > MaxHSync * (unsigned __int64)(unsigned int)v12 )
  {
    return 3223192330LL;
  }
  if ( a1->ConstraintType != D3DKMDT_MFRC_ACTIVESIZE )
  {
    if ( a1->ConstraintType != D3DKMDT_MFRC_MAXPIXELRATE )
    {
      return 3223192408LL;
    }
    v15 = a1->Constraint.MaxPixelRate;
    if ( v15 && v15 <= v6 )
    {
      return 0LL;
    }
    return 3223192330LL;
  }
  if ( a1->Constraint.ActiveSize.cx < 0x64 )
  {
    return 3223192331LL;
  }
  else
  {
    return a1->Constraint.ActiveSize.cy < 0x64 ? 0xC01E030B : 0;
  }
}
