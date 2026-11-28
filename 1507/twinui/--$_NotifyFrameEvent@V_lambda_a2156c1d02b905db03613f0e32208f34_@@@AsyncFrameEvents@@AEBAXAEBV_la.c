/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_a2156c1d02b905db03613f0e32208f34_@@@Z @ 0x180396FB4
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_02594bb77abc0783fc74d746e207b953_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_02594bb77abc0783fc74d746e207b953_@@@Z @ 0x180396D70 (--$QueueTask@V_lambda_02594bb77abc0783fc74d746e207b953_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_ @ 0x180397120 (_lambda_5cdc9470835ccc47fb34ebd092514ced_--__lambda_5cdc9470835ccc47fb34ebd092514ced_.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_a2156c1d02b905db03613f0e32208f34_>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int ControllerApartment; // esi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  CMultitaskingViewFrame *v8; // [rsp+60h] [rbp+20h] BYREF
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+28h] BYREF

  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v8 = *(CMultitaskingViewFrame **)(a1 + 8);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
      v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
      v9 = v4;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
      v6 = v2;
      ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v4);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
      v7 = v4;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_02594bb77abc0783fc74d746e207b953_>(ControllerApartment, &v6);
      lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_(&v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v8);
    }
  }
}
