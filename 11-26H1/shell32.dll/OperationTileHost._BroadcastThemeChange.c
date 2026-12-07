/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ
 * Callers:
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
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
  DirectUI::Element::BroadcastEvent((__int64)this, (__int64)v3);
}
