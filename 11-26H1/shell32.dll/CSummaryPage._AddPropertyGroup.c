/*
 * XREFs of ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
