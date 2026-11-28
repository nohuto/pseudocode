/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1803F8748
 * Callers:
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F61E0 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x1803F6C70 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall OperationTileHost::_BroadcastThemeChange(OperationTileHost *this)
{
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v4 = 0LL;
  UID::UID((UID *)&v2, (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange);
  v4 = v2;
  v5 = 4;
  DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v3);
}
