/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B5A0
 * Callers:
 *     ?Select@CVirtualDesktopItemElement@@UEAAJXZ @ 0x18039CB70 (-Select@CVirtualDesktopItemElement@@UEAAJXZ.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039CD8C (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ @ 0x18039D940 (-v_InvokeElement@CVirtualDesktopItemElement@@MEAA_NXZ.c)
 *     ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DE00 (-v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930 (_lambda_42b74404b992bd9d9317a13466107e94_--__lambda_42b74404b992bd9d9317a13466107e94_.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_42b74404b992bd9d9317a13466107e94_@@@Z @ 0x18039DFDC (--$QueueTask@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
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
    Windows::Internal::ComTaskPool::QueueTask<_lambda_42b74404b992bd9d9317a13466107e94_>(ControllerApartment, &v9);
    lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_((__int64)&v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
}
