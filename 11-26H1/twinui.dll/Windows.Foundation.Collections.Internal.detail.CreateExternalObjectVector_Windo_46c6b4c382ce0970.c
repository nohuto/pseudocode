/*
 * XREFs of ??$CreateExternalObjectVector@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@1234@@Z
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>>(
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

  v8[0] = L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v8);
  v8[0] = L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v8);
  v8[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v8);
  v9[0] = v18;
  v10 = GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364;
  v9[1] = v20;
  v11 = GUID_bcb4879b_057c_54ef_982b_0a5d76f6c025;
  v9[2] = v22;
  v7 = 0LL;
  v12 = GUID_53ac34f4_02cf_5b7e_bf3f_c1434f5f079e;
  v13 = GUID_c327f511_ef2f_5f5b_8d7d_309b27fe0c98;
  v14 = GUID_2fbadad5_e4f1_5b9b_994b_2895bd690a51;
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
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(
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
