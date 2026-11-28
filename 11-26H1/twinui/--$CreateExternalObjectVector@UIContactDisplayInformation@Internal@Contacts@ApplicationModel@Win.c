/*
 * XREFs of ??$CreateExternalObjectVector@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@1234@@Z @ 0x1801A19F0
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801A2100 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA @ 0x180187520 (--_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>>(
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
  const WCHAR *v11[5]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v12; // [rsp+58h] [rbp-A8h]
  GUID v13; // [rsp+68h] [rbp-98h]
  GUID v14; // [rsp+78h] [rbp-88h]
  GUID v15; // [rsp+88h] [rbp-78h]
  GUID v16; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v19; // [rsp+D0h] [rbp-30h] BYREF
  const WCHAR *v20; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v21; // [rsp+F0h] [rbp-10h] BYREF
  const WCHAR *v22; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v23; // [rsp+110h] [rbp+10h] BYREF
  const WCHAR *v24; // [rsp+128h] [rbp+28h]

  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.Internal.IContactDi"
                           "splayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v11, a3);
  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Internal.IConta"
                           "ctDisplayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v11, v4);
  v11[0] = (const WCHAR *)L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.Internal.IContact"
                           "DisplayInformation>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, v11, v5);
  v11[2] = v20;
  v12 = GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364;
  v11[3] = v22;
  v13 = GUID_bcb4879b_057c_54ef_982b_0a5d76f6c025;
  v11[4] = v24;
  v10 = 0LL;
  v14 = GUID_53ac34f4_02cf_5b7e_bf3f_c1434f5f079e;
  v15 = GUID_c327f511_ef2f_5f5b_8d7d_309b27fe0c98;
  v16 = GUID_2fbadad5_e4f1_5b9b_994b_2895bd690a51;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v18, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v10);
  if ( ActivationFactory >= 0 )
  {
    v7 = v10;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(v7);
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
