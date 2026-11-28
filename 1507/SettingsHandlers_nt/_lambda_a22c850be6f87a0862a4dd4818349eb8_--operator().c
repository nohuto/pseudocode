/*
 * XREFs of _lambda_a22c850be6f87a0862a4dd4818349eb8_::operator() @ 0x1801E0CF0
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_a22c850be6f87a0862a4dd4818349eb8_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801E1EA0 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage_ea_1801E1EA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataModel@SystemSettings@@QEAAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1801DFC54 (--$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a22c850be6f87a0862a4dd4818349eb8_::operator()(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v7 = (**a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  SystemSettings::DataModel::CAddExclusion::InvokePickerCommon<Windows::Storage::StorageFolder,Windows::Storage::IStorageFolder>(
    *a1,
    (__int64)a2);
  return 0LL;
}
