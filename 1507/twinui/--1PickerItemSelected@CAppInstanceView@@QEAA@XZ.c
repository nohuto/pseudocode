/*
 * XREFs of ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ @ 0x1803CE424
 * Callers:
 *     _CTSimpleArray_CAppInstanceView::PickerItemSelected_4294967294_CTPolicyCoTaskMem_CAppInstanceView::PickerItemSelected__CSimpleArrayStandardCompareHelper_CAppInstanceView::PickerItemSelected__CSimpleArrayStandardMergeHelper_CAppInstanceView::PickerItemSelected___::_InternalSetAtIndex_CAppInstanceView::PickerItemSelected_const_&___ptr64__::_1_::dtor$0 @ 0x1803D6EB6 (_CTSimpleArray_CAppInstanceView--PickerItemSelected_4294967294_CTPolicyCoTaskMem_CA_ea_1803D6EB6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAppInstanceView::PickerItemSelected::~PickerItemSelected(CAppInstanceView::PickerItemSelected *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
