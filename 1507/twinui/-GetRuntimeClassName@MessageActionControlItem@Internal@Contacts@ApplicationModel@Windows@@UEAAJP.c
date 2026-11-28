/*
 * XREFs of ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802373B0
 * Callers:
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014EDB0 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014EDC0 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem",
           0x47u,
           a2);
}
