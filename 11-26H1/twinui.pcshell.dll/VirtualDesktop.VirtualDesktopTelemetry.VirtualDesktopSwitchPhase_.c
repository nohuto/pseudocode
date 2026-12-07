/*
 * XREFs of ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 * Callers:
 *     ??$VirtualDesktopSwitchPhase@AEAY0CC@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CC@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(
        VirtualDesktop::VirtualDesktopTelemetry *this,
        const unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = (__int64)this;
  v3 = WindowManagementLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v5 = 0x1000000LL;
    v6 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_18086975A,
      0LL,
      v4,
      &v6,
      (__int64)&v5);
  }
}
