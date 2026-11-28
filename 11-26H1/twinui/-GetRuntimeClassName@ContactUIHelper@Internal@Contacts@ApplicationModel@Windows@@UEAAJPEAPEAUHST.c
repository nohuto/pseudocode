/*
 * XREFs of ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A2570
 * Callers:
 *     ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A25A0 (-GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.Internal.ContactUIHelper", 0x3Au, a2);
}
