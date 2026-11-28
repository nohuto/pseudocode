/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x18022C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x18004C640 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235B84 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int Instance; // ebx
  HSTRING *v11; // r8
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v13; // [rsp+20h] [rbp-60h]
  __int64 (__fastcall ***v14)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+30h] [rbp-50h] BYREF
  HSTRING__ v15[2]; // [rsp+38h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v16; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL, &v14);
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Instance = (**v14)(v14, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v16);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Instance = SplitActionAndServiceId(a3, &string, v11);
      if ( Instance >= 0 )
      {
        *(_QWORD *)&v15[0].unused = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v16,
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     a4,
                     v15,
                     v13);
        if ( Instance >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszStr1, 1u, 0);
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64))(**(_QWORD **)&v15[0].unused
                                                                                          + 80LL))(
                       *(_QWORD *)&v15[0].unused,
                       a5,
                       a6,
                       a7,
                       v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
      }
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Instance;
}
