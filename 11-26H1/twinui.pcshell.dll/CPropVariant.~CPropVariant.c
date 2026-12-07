/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_CheckLinkHash_::_1_::dtor$6
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
