/*
 * XREFs of ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callers:
 *     ?_InsertMonitorSourceMode@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?Initialize@DMMVIDPNTARGETMODE@@QEAAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAU_D3DDDI_RATIONAL@@@Z
 * Callees:
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?GetMaxHSync@DMMVIDEOSIGNALMODE@@SAIXZ
 *     ?GetMaxPixelRate@DMMVIDEOSIGNALMODE@@SA_KXZ
 *     ?GetMaxVSync@DMMVIDEOSIGNALMODE@@SAIXZ
 */

__int64 __fastcall DMMVIDEOSIGNALMODE::_ValidateDdiVideoSignalModeInfo(const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1)
{
  __int64 MaxVSync; // rdi
  __int64 MaxHSync; // rsi
  __int64 MaxPixelRate; // rax
  unsigned __int64 Numerator; // r9
  SIZE_T v6; // r11
  __int64 Denominator; // rdx
  UINT v8; // ecx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  SIZE_T PixelRate; // rax
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax

  MaxVSync = (unsigned int)DMMVIDEOSIGNALMODE::GetMaxVSync();
  MaxHSync = (unsigned int)DMMVIDEOSIGNALMODE::GetMaxHSync();
  MaxPixelRate = DMMVIDEOSIGNALMODE::GetMaxPixelRate();
  Numerator = a1->VSyncFreq.Numerator;
  v6 = MaxPixelRate;
  if ( *(_QWORD *)&a1->VSyncFreq != 0xFFFFFFFEFFFFFFFEuLL )
  {
    Denominator = a1->VSyncFreq.Denominator;
    if ( !(_DWORD)Denominator
      || Numerator < 5 * Denominator
      || Numerator > (unsigned __int64)(unsigned int)Denominator * MaxVSync )
    {
      WdLogSingleEntry5(
        2LL,
        a1->VSyncFreq.Numerator,
        a1->VSyncFreq.Denominator,
        (__int64)a1,
        a1->ActiveSize.cx,
        a1->ActiveSize.cy);
      WdLogGlobalForLineNumber = 458;
      return 3223192330LL;
    }
  }
  if ( a1->HSyncFreq.Numerator != -2 || a1->HSyncFreq.Denominator != -2 )
  {
    v8 = a1->HSyncFreq.Denominator;
    if ( !v8 || (v9 = v8, v10 = a1->HSyncFreq.Numerator, v10 < 1000 * v9) || v10 > v9 * MaxHSync )
    {
      v14 = DmmMapVSyncFromRationalToInteger(
              &a1->VSyncFreq,
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29),
              0LL);
      WdLogSingleEntry5(
        2LL,
        a1->HSyncFreq.Numerator,
        a1->HSyncFreq.Denominator,
        a1->ActiveSize.cx,
        a1->ActiveSize.cy,
        v14);
      WdLogGlobalForLineNumber = 479;
      return 3223192330LL;
    }
  }
  PixelRate = a1->PixelRate;
  if ( PixelRate != 4294967294 && (PixelRate < 0xF4240 || PixelRate > v6) )
  {
    v13 = DmmMapVSyncFromRationalToInteger(
            &a1->VSyncFreq,
            (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29),
            0LL);
    WdLogSingleEntry4(2LL, a1->PixelRate, a1->ActiveSize.cx, a1->ActiveSize.cy, v13);
    WdLogGlobalForLineNumber = 497;
    return 3223192330LL;
  }
  if ( a1->ActiveSize.cx < 0x64 || a1->ActiveSize.cy < 0x64 )
  {
    WdLogSingleEntry3(2LL, a1->ActiveSize.cx, a1->ActiveSize.cy, (__int64)a1);
    result = 3223192331LL;
    WdLogGlobalForLineNumber = 508;
  }
  else if ( a1->TotalSize.cx < 0x64 || a1->TotalSize.cy < 0x64 )
  {
    WdLogSingleEntry3(2LL, a1->TotalSize.cx, a1->TotalSize.cy, (__int64)a1);
    result = 3223192332LL;
    WdLogGlobalForLineNumber = 519;
  }
  else if ( (int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29 == 1
         || (unsigned int)(((int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29) - 2) <= 1 )
  {
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, (int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29, (__int64)a1);
    result = 3223192402LL;
    WdLogGlobalForLineNumber = 528;
  }
  return result;
}
