/*
 * XREFs of ??$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJPEAUIShellItem@@@Z0@Z @ 0x18042FF90
 * Callers:
 *     ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720 (-AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 *     ?OnItemActivated@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180431A80 (-OnItemActivated@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 *     ?RemoveAllItems@CBasketActionBar@@UEAAJXZ @ 0x180432EA0 (-RemoveAllItems@CBasketActionBar@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IVirtualDesktopNotification@@$BCI@AA @ 0x180156350 (--_9IVirtualDesktopNotification@@$BCI@AA.c)
 *     ??$_GetCallbackSite@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIBasketActionBarCallback@@@WRL@Microsoft@@XZ @ 0x180430054 (--$_GetCallbackSite@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObjectWithControllerCallback::_CallbackWithParam<IBasketActionBarCallback,IShellItem *>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  CObjectWithControllerCallback::_GetCallbackSite<IBasketActionBarCallback>(a1, &v4);
  if ( v4 )
    v2 =  IVirtualDesktopNotification::`vcall'{40,{flat}}();
  else
    v2 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return v2;
}
