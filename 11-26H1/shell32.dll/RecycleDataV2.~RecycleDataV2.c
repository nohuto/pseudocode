/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ
 * Callers:
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 */

void __fastcall RecycleDataV2::~RecycleDataV2(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
}
