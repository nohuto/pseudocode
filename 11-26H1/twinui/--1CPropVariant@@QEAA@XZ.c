/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800FC560
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$27 @ 0x1803BDA7A (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803BDA7A.c)
 *     _GetDefaultSaveLocation_::_1_::dtor$7 @ 0x1803BDAC2 (_GetDefaultSaveLocation_--_1_--dtor$7.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x1803BFB93 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x1803C0677 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1803C5F3A (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1803C5F70 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x1803C5FA6 (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1803C61D8 (_CGrep--GrepText_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
