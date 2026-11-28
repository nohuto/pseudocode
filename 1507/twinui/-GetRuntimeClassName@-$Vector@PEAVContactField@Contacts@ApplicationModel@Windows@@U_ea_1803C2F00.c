/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2F00
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157850 (-GetRuntimeClassName@-$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U-$DefaultEqua.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactField>",
           0x58u,
           a2);
}
