/*
 * XREFs of ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180230D30
 * Callers:
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014E5A0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014E5B0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_18014E5B0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014E5C0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_18014E5C0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014F3E0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_18014F3E0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014F3F0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_18014F3F0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014F400 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_18014F400.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::Foundation::Collections::IObservableVector", 0x33u, a2);
}
