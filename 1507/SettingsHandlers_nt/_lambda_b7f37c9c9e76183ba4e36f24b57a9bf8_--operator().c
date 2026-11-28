/*
 * XREFs of _lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_::operator() @ 0x1801B1458
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_b7f37c9c9e76183ba4e36f24b57a9bf8____::_2_::FTMEventDelegate::Invoke @ 0x1801B3B50 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801B3B50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v6) >= 0 && v6 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*a1 + 248LL))(*a1, a1[1], v6);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
