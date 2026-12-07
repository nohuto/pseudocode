/*
 * XREFs of ??$CreateExternalObjectVector@UIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@1234@@Z
 * Callers:
 *     GetCommandsForItem
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@winrt@@$BPA@AA
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Storage::IItemCommand,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>>(
        __int64 a1,
        __int64 *a2)
{
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 v5; // rax
  const WCHAR *v7; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h]
  _QWORD v10[3]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v11; // [rsp+68h] [rbp-98h]
  GUID v12; // [rsp+78h] [rbp-88h]
  GUID v13; // [rsp+88h] [rbp-78h]
  GUID v14; // [rsp+98h] [rbp-68h]
  GUID v15; // [rsp+A8h] [rbp-58h]
  __int64 v16; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v20; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v22; // [rsp+110h] [rbp+10h] BYREF
  __int64 v23; // [rsp+128h] [rbp+28h]

  v7 = L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Storage.IItemCommand>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v7);
  v7 = L"Windows.Foundation.Collections.IVectorView`1<Windows.Internal.Storage.IItemCommand>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v7);
  v7 = L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Storage.IItemCommand>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v7);
  v10[0] = v19;
  v10[1] = v21;
  v10[2] = v23;
  v11 = GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85;
  v12 = GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8;
  v13 = GUID_8ba4ed7c_5fe2_5408_8c8e_c34e706f5b49;
  v14 = GUID_a114fcb5_2154_5f31_a86a_8d39bd5d343e;
  v15 = GUID_4cdce933_6914_5715_9f8e_503d4d3088c4;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v9, (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, (__int64)&v17);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0LL;
    v4 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    ActivationFactory =  winrt::impl::abi<winrt::Windows::Media::Playback::IMediaPlayer,void>::type::`vcall'{240,{flat}}(
                          v4,
                          (__int64)v10,
                          (__int64)&v16);
    if ( ActivationFactory >= 0 )
    {
      v5 = v16;
      v16 = 0LL;
      *a2 = v5;
      ActivationFactory = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)ActivationFactory;
}
