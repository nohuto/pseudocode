/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_17b708dce5d2614843c936f6e3eb6769_@@@Z @ 0x180396F04
 * Callers:
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800980A0 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_0368b2641acc524725a0c65026f2afcf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_0368b2641acc524725a0c65026f2afcf_@@@Z @ 0x180396DFC (--$QueueTask@V_lambda_0368b2641acc524725a0c65026f2afcf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_ @ 0x180397120 (_lambda_5cdc9470835ccc47fb34ebd092514ced_--__lambda_5cdc9470835ccc47fb34ebd092514ced_.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_17b708dce5d2614843c936f6e3eb6769_>(__int64 a1, int *a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int ControllerApartment; // esi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h]
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+20h] BYREF
  CMultitaskingViewFrame *v11; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v11 = *(CMultitaskingViewFrame **)(a1 + 8);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
      v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
      v10 = v5;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
      v7 = v2;
      ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
      v8 = v5;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
      v9 = *a2;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_0368b2641acc524725a0c65026f2afcf_>(
        ControllerApartment,
        (__int64)&v7);
      lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_(&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v11);
    }
  }
}
