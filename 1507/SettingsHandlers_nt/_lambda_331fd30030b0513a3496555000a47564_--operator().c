/*
 * XREFs of _lambda_331fd30030b0513a3496555000a47564_::operator() @ 0x1801B13B8
 * Callers:
 *     _lambda_bc5ff16e0440a947fa0359b9f4e2eeac_::operator() @ 0x1801B15EC (_lambda_bc5ff16e0440a947fa0359b9f4e2eeac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x1801B3C64 (-Notify@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B40E0 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_331fd30030b0513a3496555000a47564_::operator()(HWND *a1, int a2, __int64 a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  struct Windows::Storage::IStorageFile *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (*(int (__fastcall **)(__int64, struct Windows::Storage::IStorageFile **))(*(_QWORD *)a3 + 64LL))(a3, &v8) >= 0
    && v8 )
  {
    SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(v5, *a1, v8);
  }
  else
  {
    v7 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(v5, &v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
