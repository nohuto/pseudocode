/*
 * XREFs of ?Register@MonitorEventRegistration@?A0x3a0624ee@@UEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009ED90
 * Callers:
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::MonitorEventRegistration::Register(
        _anonymous_namespace_::MonitorEventRegistration *this,
        struct IImmersiveMonitorNotificationService *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitorNotificationService *, _anonymous_namespace_::MonitorEventRegistration *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         this,
         (char *)this + 24);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\MonitorEvents.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::ComPtr<ITileViewSink>::operator=((char *)this + 32, a2);
    return 0LL;
  }
}
