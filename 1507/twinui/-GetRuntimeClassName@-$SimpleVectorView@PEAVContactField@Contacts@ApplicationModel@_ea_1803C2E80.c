/*
 * XREFs of ?GetRuntimeClassName@?$SimpleVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2E80
 * Callers:
 *     ?GetRuntimeClassName@?$SimpleVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157810 (-GetRuntimeClassName@-$SimpleVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@V-$V.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,XWinRT::IntVersionTag,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactField>",
           0x5Cu,
           a2);
}
