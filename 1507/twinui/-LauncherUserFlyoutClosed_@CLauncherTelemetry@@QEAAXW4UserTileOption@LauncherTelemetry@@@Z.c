/*
 * XREFs of ?LauncherUserFlyoutClosed_@CLauncherTelemetry@@QEAAXW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030E6F4
 * Callers:
 *     ??$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030D964 (--$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4.c)
 *     ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x18030E3B0 (-Invoke@-$InvokeHelper@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@$00@Deta.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall CLauncherTelemetry::LauncherUserFlyoutClosed_(__int64 a1, int a2)
{
  struct CLauncherTelemetry *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v3 = CLauncherTelemetry::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(v4, 0x200000000000uLL);
    if ( (_BYTE)v3 )
    {
      v11 = 0;
      v9 = &v7;
      v7 = a2;
      v10 = 4;
      LOBYTE(v3) = TlgWrite(v5, &unk_1806228F9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v3;
}
