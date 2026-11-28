/*
 * XREFs of ??_GDesktopNotificationFilter@@UEAAPEAXI@Z @ 0x180137230
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationControllerToastFilterSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005F160 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationControllerToastFilterSink@@VNil@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

DesktopNotificationFilter *__fastcall DesktopNotificationFilter::`scalar deleting destructor'(
        DesktopNotificationFilter *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v3; // di
  __int64 (__fastcall ***v4)(wil::details::wnf_subscription_state_base *); // rcx

  v3 = (char)a2;
  v4 = (__int64 (__fastcall ***)(wil::details::wnf_subscription_state_base *))*((_QWORD *)this + 10);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
