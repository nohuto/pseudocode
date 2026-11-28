/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18039752C
 * Callers:
 *     ?CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803979D0 (-CloseSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180397A10 (-InvokeSwitchItem@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z @ 0x180397AB0 (-MoveItemToNewDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@Z @ 0x180397700 (--$QueueTask@V_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_ @ 0x18039787C (_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_--__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 *a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v10 = *a1;
    v9 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v11[0] = *a3;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v11);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_>(ControllerApartment, &v9);
    lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_(&v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
}
