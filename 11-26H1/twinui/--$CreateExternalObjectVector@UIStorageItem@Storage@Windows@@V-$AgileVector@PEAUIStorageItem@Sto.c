/*
 * XREFs of ??$CreateExternalObjectVector@UIStorageItem@Storage@Windows@@V?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@Internal@Collections@Foundation@3@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@1234@@Z @ 0x180122178
 * Callers:
 *     ??R_lambda_d9ed74986d622421f103481b7099a5f2_@@QEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x1801230A8 (--R_lambda_d9ed74986d622421f103481b7099a5f2_@@QEAAJPEAU-$IAsyncOperation@PEAVStorageFile@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA @ 0x1801231F8 (--_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::IStorageItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0>>(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  int ActivationFactory; // ebx
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v13; // [rsp+58h] [rbp-A8h]
  GUID v14; // [rsp+68h] [rbp-98h]
  GUID v15; // [rsp+78h] [rbp-88h]
  GUID v16; // [rsp+88h] [rbp-78h]
  GUID v17; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v20; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v22; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v23; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v24; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+128h] [rbp+28h]

  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVector`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v11, a3);
  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVectorView`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, v11, v4);
  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.IStorageItem>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, v11, v5);
  v12[0] = v21;
  v13 = GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30;
  v12[1] = v23;
  v14 = GUID_802508e2_9c2c_5b91_89a8_39bcf7223344;
  v12[2] = v25;
  v10 = 0LL;
  v15 = GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7;
  v16 = GUID_bb8b8418_65d1_544b_b083_6d172f568c73;
  v17 = GUID_05b487c2_3830_5d3c_98da_25fa11542dbd;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v19, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v10);
  if ( ActivationFactory >= 0 )
  {
    v7 = v10;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(v7, v12, &v9);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = 0;
      *a2 = v9;
      v9 = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)ActivationFactory;
}
