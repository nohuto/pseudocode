/*
 * XREFs of ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18038DDD4
 * Callers:
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18038DF38 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z @ 0x180496F70 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::MoveItemToDesktop_(
        MultitaskingViewTelemetry *this,
        const WCHAR *a2,
        const struct _GUID *a3)
{
  struct MultitaskingViewTelemetry *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const WCHAR *v7; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  const struct _GUID *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v5 = MultitaskingViewTelemetry::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v7 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v7);
      v12 = 0;
      v10 = a3;
      v11 = 16;
      TlgWrite(v6, &unk_180625E35, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
