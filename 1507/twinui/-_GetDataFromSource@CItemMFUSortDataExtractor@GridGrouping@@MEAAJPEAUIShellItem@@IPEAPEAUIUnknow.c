/*
 * XREFs of ?_GetDataFromSource@CItemMFUSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Create@CItemMFUSortData@GridGrouping@@SAJMPEAPEAUIItemSortData@2@@Z @ 0x1802C13E8 (-Create@CItemMFUSortData@GridGrouping@@SAJMPEAPEAUIItemSortData@2@@Z.c)
 *     UAQueryEntry @ 0x18051A894 (UAQueryEntry.c)
 */

__int64 __fastcall GridGrouping::CItemMFUSortDataExtractor::_GetDataFromSource(
        GridGrouping::CItemMFUSortDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  __int64 v5; // rdi
  int v7; // ebx
  struct GridGrouping::IItemSortData *v8; // rax
  struct GridGrouping::IItemSortData *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  _DWORD v14[10]; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 3);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, a3, &v11);
  if ( v7 >= 0 )
  {
    memset_0(v14, 0, 0x24uLL);
    v14[0] = 36;
    v14[1] = 16;
    v7 = UAQueryEntry(&UAIID_APPLICATIONS, v11, v14);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v7 = GridGrouping::CItemMFUSortData::Create(*(float *)&v14[2], &v10);
      if ( v7 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a4 = (struct IUnknown *)v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v7;
}
