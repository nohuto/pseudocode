/*
 * XREFs of ??1CPrepareItemForOperation@@QEAA@XZ @ 0x1801BF260
 * Callers:
 *     _SizeConversionViewInfo::GetPositionerDataForView_::_1_::dtor$1 @ 0x1801662A1 (_SizeConversionViewInfo--GetPositionerDataForView_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1801E93E5 (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareItemForOperation::~CPrepareItemForOperation(CPrepareItemForOperation *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
