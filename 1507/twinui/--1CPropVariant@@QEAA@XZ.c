/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1801B6574
 * Callers:
 *     _CAssociationLaunchExecuteCommand::_CreateViewItemsArray_::_1_::dtor$11 @ 0x18016281F (_CAssociationLaunchExecuteCommand--_CreateViewItemsArray_--_1_--dtor$11.c)
 *     _CAssociationLaunchExecuteCommand::_CreateViewItemsArray_::_1_::dtor$12 @ 0x18016282B (_CAssociationLaunchExecuteCommand--_CreateViewItemsArray_--_1_--dtor$12.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x180162963 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x1801E52F0 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x1801E52FC (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x1803CEFB0 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1803CEFBC (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1803CFAA1 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x1803D0CE1 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x180421F6F (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
