/*
 * XREFs of ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801C11A4
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180143818 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067D7C (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
        __int64 *a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *),
        unsigned __int64 *a4)
{
  unsigned __int64 i; // rbx
  __int64 v8; // rax
  int v9; // esi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  *a4 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    v8 = *a1;
    v9 = -1;
    v11 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v8 + 8 * i),
                &v11) >= 0 )
    {
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a3, &v12) >= 0 )
        v9 = -(v12 != v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( !v9 )
    {
      *a4 = i;
      return 0LL;
    }
  }
  return 2147647531LL;
}
