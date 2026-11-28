/*
 * XREFs of GetVersionDataFromVersionResource @ 0x18059DD08
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18059E1E4 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHSimpleItemFromAttributes @ 0x18051B764 (SHSimpleItemFromAttributes.c)
 */

__int64 __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int Error; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  dwSize = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)hProcess,
            (__int64)a2,
            0LL,
            0x104uLL,
            v8,
            (unsigned __int16 **)&lpExeName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Error = SHSimpleItemFromAttributes(lpExeName, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(void *, void *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                  v10,
                  &PKEY_Software_ProductVersion,
                  a2);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                    v10,
                    &PKEY_Company,
                    a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)Error;
}
