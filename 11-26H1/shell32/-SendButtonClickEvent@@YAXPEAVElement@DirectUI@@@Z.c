/*
 * XREFs of ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z @ 0x1804B5058
 * Callers:
 *     ?DoMethod@UIDisplayModeButtonExpandCollapseProxy@@UEAAJHPEAD@Z @ 0x1804B3F70 (-DoMethod@UIDisplayModeButtonExpandCollapseProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall SendButtonClickEvent(struct DirectUI::Element *a1)
{
  __int64 v2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v4 = 0LL;
  UID::UID((UID *)&v2, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
  v4 = v2;
  v5 = 1LL;
  v6 = -1;
  v7 = -1;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
}
