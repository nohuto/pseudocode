/*
 * XREFs of ?GetRuntimeClassName@?$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2EA0
 * Callers:
 *     ?GetRuntimeClassName@?$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157820 (-GetRuntimeClassName@-$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::ContactInstantMessageField *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactInstantMessageField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,XWinRT::IntVersionTag,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactInstantMessageField>",
           0x6Au,
           a2);
}
