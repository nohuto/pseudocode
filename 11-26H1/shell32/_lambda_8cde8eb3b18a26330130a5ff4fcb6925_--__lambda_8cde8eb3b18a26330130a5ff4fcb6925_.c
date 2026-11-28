/*
 * XREFs of _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_ @ 0x18059E198
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x18059E1C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___--_CTask.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18059FC34 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1);
}
