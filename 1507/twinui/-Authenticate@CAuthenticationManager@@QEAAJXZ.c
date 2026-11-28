/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180216434
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020C680 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_6e503e3b1af8c1d56db115b6ba79745f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_6e503e3b1af8c1d56db115b6ba79745f_@@@Z @ 0x180215970 (--$QueueTask@V_lambda_6e503e3b1af8c1d56db115b6ba79745f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  CAuthenticationManager *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  CAuthenticationManager *v5; // [rsp+30h] [rbp+8h] BYREF
  CAuthenticationManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  *((_DWORD *)this + 15) = 1;
  v6 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  v5 = v1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  LODWORD(v1) = Windows::Internal::ComTaskPool::QueueTask<_lambda_6e503e3b1af8c1d56db115b6ba79745f_>(
                  v3,
                  v2,
                  *((_DWORD *)v1 + 14),
                  &v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v1;
}
