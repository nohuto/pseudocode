/*
 * XREFs of ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1804323FC
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x180432244 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1804334F4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CSummaryPage::_AddPropertyGroup(CSummaryPage *this, const unsigned __int16 *a2)
{
  HWND v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-B8h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-B0h] BYREF
  int v9; // [rsp+44h] [rbp-94h]

  memset_0(&v8, 0, 0x90uLL);
  v4 = (HWND)*((_QWORD *)this + 11);
  lParam = 0x1100000098LL;
  v5 = SendMessageW(v4, 0x1098u, 0LL, 0LL);
  v6 = (HWND)*((_QWORD *)this + 11);
  v9 = v5;
  v8 = a2;
  SendMessageW(v6, 0x1091u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&lParam);
}
