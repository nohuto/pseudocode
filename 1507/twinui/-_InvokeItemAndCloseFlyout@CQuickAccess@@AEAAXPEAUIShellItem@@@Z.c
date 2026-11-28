/*
 * XREFs of ?_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z @ 0x180439E34
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x1804390B0 (-Invoke@-$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Deta.c)
 *     ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110 (-OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x18015C330 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$_GetCallbackSite@UIQuickAccessCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIQuickAccessCallback@@@WRL@Microsoft@@XZ @ 0x180438BAC (--$_GetCallbackSite@UIQuickAccessCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIQui.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CQuickAccess::_InvokeItemAndCloseFlyout(CQuickAccess *this, struct IShellItem *a2)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 296LL))(*((_QWORD *)this + 9));
  CObjectWithControllerCallback::_GetCallbackSite<IQuickAccessCallback>((__int64)this, &v3);
  if ( v3 )
     IVirtualDesktopNotification::`vcall'{24,{flat}}();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
