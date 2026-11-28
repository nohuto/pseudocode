/*
 * XREFs of ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B50C
 * Callers:
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DD10 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_e3973678e4194fd9cf7d629b0515f834_@@@Z @ 0x18039B85C (--$QueueTask@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x18039B8E0 (_lambda_e890a2cd24c5ee7457cfb41c87ec3945_--_lambda_e890a2cd24c5ee7457cfb41c87ec3945_.c)
 *     _lambda_e3973678e4194fd9cf7d629b0515f834_::__lambda_e3973678e4194fd9cf7d629b0515f834_ @ 0x18039B9A8 (_lambda_e3973678e4194fd9cf7d629b0515f834_--__lambda_e3973678e4194fd9cf7d629b0515f834_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int v4; // r14d
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  __int64 v9; // rax
  __int64 (*v11)(); // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[40]; // [rsp+38h] [rbp-30h] BYREF

  v4 = (int)a1;
  v5 = *a1;
  v11 =  Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}};
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v9 = lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_(
           (unsigned int)v12,
           (unsigned int)&v11,
           v4,
           (_DWORD)a3,
           (__int64)a4);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_e3973678e4194fd9cf7d629b0515f834_>(ControllerApartment, v9);
    lambda_e3973678e4194fd9cf7d629b0515f834_::__lambda_e3973678e4194fd9cf7d629b0515f834_(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a4);
}
