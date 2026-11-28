/*
 * XREFs of ?_TileAndCacheScaleMatch@CLogoElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035FCBC
 * Callers:
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetLogoCacheToUse@CLogoElement@@AEAA?AW4LOGO_CACHE_TO_USE@@XZ @ 0x18035FB3C (-_GetLogoCacheToUse@CLogoElement@@AEAA-AW4LOGO_CACHE_TO_USE@@XZ.c)
 */

bool __fastcall CLogoElement::_TileAndCacheScaleMatch(CLogoElement *this, struct ITileRenderingData *a2)
{
  bool v3; // si
  int LogoCacheToUse; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v8; // [rsp+58h] [rbp+38h] BYREF
  int v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 208LL))(a2, &v9) >= 0 )
  {
    v8 = 100;
    LogoCacheToUse = CLogoElement::_GetLogoCacheToUse((__int64)this);
    if ( LogoCacheToUse == 2 )
    {
      v5 = *((_QWORD *)this + 24);
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, &v8) >= 0 )
      {
        v3 = v9 == v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else if ( LogoCacheToUse == 1 )
    {
      v6 = *((_QWORD *)this + 24);
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, &v8) >= 0 )
      {
        v3 = v9 == v8;
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
    }
  }
  return v3;
}
