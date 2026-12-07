/*
 * XREFs of GetOemBitmapInfoForDpi
 * Callers:
 *     BitBltSysBmp
 *     GetOemBitmapInfoForCurrentThread
 *     NtUserBitBltSysBmp
 *     NtUserEnsureOemBitmapInfoForDpi
 *     xxxDrawCaptionBar
 * Callees:
 *     EnsureOemBitmapInfoForDpiSlot
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetDpiCacheIndex
 *     GetOemBitmapSetForIndex
 */

__int64 __fastcall GetOemBitmapInfoForDpi(int a1, unsigned __int16 a2)
{
  __int64 v3; // rsi
  __int64 DpiCacheIndex; // rbx
  __int64 OemBitmapSetForIndex; // rax
  __int64 v6; // rbx
  struct _tagOEMBITMAPSET *v7; // rcx

  v3 = a1;
  DpiCacheIndex = (int)GetDpiCacheIndex(a2);
  if ( !(unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = W32GetUserSessionState() + 44424 + 760 * DpiCacheIndex;
    v7 = (struct _tagOEMBITMAPSET *)v6;
    goto LABEL_6;
  }
  OemBitmapSetForIndex = GetOemBitmapSetForIndex(DpiCacheIndex);
  v6 = OemBitmapSetForIndex;
  if ( !*(_DWORD *)(OemBitmapSetForIndex + 8) || !*(_DWORD *)(OemBitmapSetForIndex + 12) )
  {
    v7 = (struct _tagOEMBITMAPSET *)OemBitmapSetForIndex;
LABEL_6:
    EnsureOemBitmapInfoForDpiSlot(v7, a2);
  }
  return v6 + 8 * (v3 + 2);
}
