/*
 * XREFs of ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803975BC
 * Callers:
 *     ?MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180397A50 (-MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@Z @ 0x18039778C (--$QueueTask@V_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_ @ 0x1803978A4 (_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_--__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_.c)
 *     _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x18039B8E0 (_lambda_e890a2cd24c5ee7457cfb41c87ec3945_--_lambda_e890a2cd24c5ee7457cfb41c87ec3945_.c)
 */

__int64 __fastcall AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem,IVirtualDesktopItem>(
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
  v11 =  IVirtualDesktopNotification::`vcall'{40,{flat}};
  if ( v5 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v9 = lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_(
           (unsigned int)v12,
           (unsigned int)&v11,
           v4,
           (_DWORD)a3,
           (__int64)a4);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_>(ControllerApartment, v9);
    lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_::__lambda_bdfcb2bb8ac20c5851481c4bcfe121d0_(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a4);
}
