/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x1801EC6D0
 * Callers:
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x1805CC0A4 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x1805CC0EC (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x1805CC122 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x1805D822D (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall RecycleDataV2::~RecycleDataV2(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
}
