/*
 * XREFs of ?PerformReorder@CTileCacheDefaultStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC (-s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CTileCacheDefaultStartView_CreateInstance @ 0x1803215A4 (CTileCacheDefaultStartView_CreateInstance.c)
 */

__int64 __fastcall CTileCacheDefaultStartView::PerformReorder(unsigned __int64 this, const struct _GUID *a2, void **a3)
{
  int v6; // edx
  int CacheFilePath; // ebx
  LPCWSTR lpFileName; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+80h] [rbp+20h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  lpFileName = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  v6 = *(_DWORD *)(this - 112);
  v10 = -1LL;
  v11 = -1LL;
  CacheFilePath = CTileCacheManager::s_GetCacheFilePath(1, v6, (wchar_t **)&lpFileName);
  if ( CacheFilePath < 0
    || (DeleteFileW(lpFileName),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12),
        CacheFilePath = CTileCacheDefaultStartView_CreateInstance(
                          *(_DWORD *)(this - 72),
                          *(_DWORD *)(this - 112),
                          *(_DWORD *)(this - 108),
                          (_DWORD)lpFileName,
                          this & -(__int64)(this != 176),
                          (__int64)&GUID_671cd325_1c71_4684_936d_bbe0a79e990c,
                          (__int64)&v12),
        CacheFilePath < 0)
    || (CacheFilePath = (**v12)(v12, a2, a3), CacheFilePath < 0) )
  {
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      DeleteFileW(lpFileName);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)CacheFilePath;
}
