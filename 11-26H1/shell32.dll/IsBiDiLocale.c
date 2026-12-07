/*
 * XREFs of ?IsBiDiLocale@@YAHK@Z
 * Callers:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?IsCurrentThreadRTL@@YA_NXZ
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     Mirror_IsThreadRTL
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsBiDiLocale(LCID a1)
{
  unsigned int v1; // ebx
  WCHAR LCData[4]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  *(_DWORD *)LCData = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, LCData, 2) > 0 )
  {
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  }
  return v1;
}
