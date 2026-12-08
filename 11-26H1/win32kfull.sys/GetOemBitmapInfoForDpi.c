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

__int64 __fastcall GetOemBitmapInfoForDpi(int a1, __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v3; // rsi
  __int64 DpiCacheIndex; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 OemBitmapSetForIndex; // rax
  __int64 v8; // rbx
  struct _tagOEMBITMAPSET *v9; // rcx

  v2 = a2;
  v3 = a1;
  DpiCacheIndex = (int)GetDpiCacheIndex((unsigned __int16)a2, a2);
  if ( !(unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = W32GetUserSessionState(v6, v5) + 44424 + 760 * DpiCacheIndex;
    v9 = (struct _tagOEMBITMAPSET *)v8;
    goto LABEL_6;
  }
  OemBitmapSetForIndex = GetOemBitmapSetForIndex((unsigned int)DpiCacheIndex, v5);
  v8 = OemBitmapSetForIndex;
  if ( !*(_DWORD *)(OemBitmapSetForIndex + 8) || !*(_DWORD *)(OemBitmapSetForIndex + 12) )
  {
    v9 = (struct _tagOEMBITMAPSET *)OemBitmapSetForIndex;
LABEL_6:
    EnsureOemBitmapInfoForDpiSlot(v9, v2);
  }
  return v8 + 8 * (v3 + 2);
}
