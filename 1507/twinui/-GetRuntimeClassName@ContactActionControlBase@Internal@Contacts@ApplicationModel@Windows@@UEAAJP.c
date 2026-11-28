/*
 * XREFs of ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023CFD0
 * Callers:
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014F450 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014F460 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::UI::Xaml::Data::ICustomPropertyProvider", 0x30u, a2);
}
