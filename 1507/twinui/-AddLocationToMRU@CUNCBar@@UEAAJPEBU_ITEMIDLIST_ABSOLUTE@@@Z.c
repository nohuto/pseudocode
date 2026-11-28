/*
 * XREFs of ?AddLocationToMRU@CUNCBar@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180430890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUNCBar::AddLocationToMRU(CUNCBar *this, const ITEMIDLIST *a2)
{
  int v3; // ebx
  wchar_t *v5[3]; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v3 = SHGetNameFromIDList(a2, SIGDN_DESKTOPABSOLUTEEDITING, (PWSTR *)&pv);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_ACLCustomMRU, 0LL, 1u, &GUID_f729fc5e_8769_4f3e_bdb2_d7b50fd2275b, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
             26LL);
      if ( v3 >= 0 )
      {
        memset(v5, 0, sizeof(v5));
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               v5,
               L"%s\\1",
               pv);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *))(*(_QWORD *)ppv + 32LL))(ppv, v5[0]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v3;
}
