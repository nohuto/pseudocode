/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2F40
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157870 (-GetRuntimeClassName@-$Vector@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@U-$Def.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactLocationField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactLocationField *>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.ApplicationModel.Contacts.ContactLocationField>",
           0x60u,
           a2);
}
