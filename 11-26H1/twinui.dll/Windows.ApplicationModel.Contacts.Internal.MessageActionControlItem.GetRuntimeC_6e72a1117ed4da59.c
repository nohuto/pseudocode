/*
 * XREFs of ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem", 0x47u, a2);
}
