/*
 * XREFs of ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802373F0
 * Callers:
 *     ?GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014EDF0 (-GetRuntimeClassName@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7.c)
 *     ?GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014EE00 (-GetRuntimeClassName@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem",
           0x49u,
           a2);
}
