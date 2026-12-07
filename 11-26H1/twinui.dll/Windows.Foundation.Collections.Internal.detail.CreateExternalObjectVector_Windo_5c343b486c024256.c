/*
 * XREFs of ??$CreateExternalObjectVector@UIStorageItem@Storage@Windows@@V?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@Internal@Collections@Foundation@3@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@1234@@Z
 * Callers:
 *     ??R_lambda_d9ed74986d622421f103481b7099a5f2_@@QEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::IStorageItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0>>(
        __int64 a1,
        _QWORD *a2)
{
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v10; // [rsp+58h] [rbp-A8h]
  GUID v11; // [rsp+68h] [rbp-98h]
  GUID v12; // [rsp+78h] [rbp-88h]
  GUID v13; // [rsp+88h] [rbp-78h]
  GUID v14; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v17; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v19; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v20; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v21; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+128h] [rbp+28h]

  v8[0] = L"Windows.Foundation.Collections.IVector`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v8);
  v8[0] = L"Windows.Foundation.Collections.IVectorView`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v8);
  v8[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v8);
  v9[0] = v18;
  v10 = GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30;
  v9[1] = v20;
  v11 = GUID_802508e2_9c2c_5b91_89a8_39bcf7223344;
  v9[2] = v22;
  v7 = 0LL;
  v12 = GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7;
  v13 = GUID_bb8b8418_65d1_544b_b083_6d172f568c73;
  v14 = GUID_05b487c2_3830_5d3c_98da_25fa11542dbd;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v16, (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, (__int64)&v7);
  if ( ActivationFactory >= 0 )
  {
    v4 = v7;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(
                          v4,
                          (__int64)v9,
                          (__int64)&v6);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = 0;
      *a2 = v6;
      v6 = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)ActivationFactory;
}
