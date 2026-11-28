/*
 * XREFs of ?_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802B97B4 (--0CSuitesSubGroupDataExtractor@GridGrouping@@QEAA@XZ.c)
 *     ?Create@CSubGroupCategorySortData@GridGrouping@@SAJPEBG0HPEAPEAUISubGroupSortData@2@@Z @ 0x1802C15CC (-Create@CSubGroupCategorySortData@GridGrouping@@SAJPEBG0HPEAPEAUISubGroupSortData@2@@Z.c)
 *     ?ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802C2C20 (-ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroupDesktopCategorySortDataExtractor::_GetDataFromSource(
        GridGrouping::CSubGroupDesktopCategorySortDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int v8; // ebx
  void *v9; // rdi
  int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  unsigned __int16 *v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v17[3]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  struct GridGrouping::ISubGroupSortData *v20; // [rsp+B0h] [rbp+30h] BYREF
  void *v21; // [rsp+C8h] [rbp+48h] BYREF

  *a4 = 0LL;
  GridGrouping::CSuitesSubGroupDataExtractor::CSuitesSubGroupDataExtractor((GridGrouping::CSuitesSubGroupDataExtractor *)v18);
  v19 = *((_QWORD *)this + 3);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v8 = GridGrouping::CDataExtractor::ExtractData(
         (GridGrouping::CDataExtractor *)v18,
         a2,
         a3,
         &GUID_15b414e4_5a38_42db_9a74_b720a93b9a6e,
         &v21);
  if ( v8 >= 0 )
  {
    v9 = v21;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    memset(v17, 0, sizeof(v17));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v8 = (*(__int64 (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(v9, &v14);
    if ( v8 >= 0 )
    {
      if ( v14 && *v14 )
      {
        v10 = 1;
        v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v21 + 32LL))(v21);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v17,
                v11,
                0xFFFFFFFFFFFFFFFFuLL);
        goto LABEL_8;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v10 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)&v14,
             (HINSTANCE)&_ImageBase,
             4071LL);
      if ( v8 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v17,
                (__int64 *)&v14);
LABEL_8:
        v8 = v12;
        if ( v12 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          v20 = 0LL;
          v8 = GridGrouping::CSubGroupCategorySortData::Create(v14, v17[0], v10, &v20);
          if ( v8 >= 0 )
          {
            *a4 = (struct IUnknown *)v20;
            v20 = 0LL;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v8;
}
