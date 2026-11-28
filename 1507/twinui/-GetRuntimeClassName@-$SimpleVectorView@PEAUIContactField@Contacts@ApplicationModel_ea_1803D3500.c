/*
 * XREFs of ?GetRuntimeClassName@?$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803D3500
 * Callers:
 *     ?GetRuntimeClassName@?$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180158C10 (-GetRuntimeClassName@-$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V-$.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,XWinRT::IntVersionTag,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.IContactField>",
           0x5Du,
           a2);
}
