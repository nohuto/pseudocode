/*
 * XREFs of ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043E6DC
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18043E2E0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x1800C2880 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InitializeListView(HWND *this)
{
  HWND DlgItem; // rdi
  __int16 v2; // ax
  __int16 v3; // bx
  __int16 v4; // bx
  __int16 SystemMetrics; // ax
  HIMAGELIST phiml; // [rsp+20h] [rbp-E0h] BYREF
  HIMAGELIST phimlSmall; // [rsp+28h] [rbp-D8h] BYREF
  int lParam; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam_4; // [rsp+34h] [rbp-CCh] BYREF
  int v10; // [rsp+38h] [rbp-C8h]
  WCHAR *p_Buffer; // [rsp+40h] [rbp-C0h]
  int v12; // [rsp+4Ch] [rbp-B4h]
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[510]; // [rsp+82h] [rbp-7Eh] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  Shell_GetImageLists(&phiml, &phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 0LL, (LPARAM)phiml);
  SendMessageW(DlgItem, 0x108Eu, 1uLL, 0LL);
  SendMessageW(DlgItem, 0x1036u, 0x20uLL, 32LL);
  memset_0(&lParam_4, 0, 0x34uLL);
  lParam = 14;
  Buffer = 0;
  memset_0(v15, 0, sizeof(v15));
  LoadStringW(g_hinst, 0x42FAu, &Buffer, 256);
  v12 = 0;
  p_Buffer = &Buffer;
  v10 = 175;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)&lParam);
  Buffer = 0;
  LoadStringW(g_hinst, 0x42FBu, &Buffer, 256);
  v12 = 1;
  p_Buffer = &Buffer;
  v10 = 116;
  SendMessageW(DlgItem, 0x1061u, 1uLL, (LPARAM)&lParam);
  SendMessageW(DlgItem, 0x101Eu, 0LL, 65534LL);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  v2 = SendMessageW(DlgItem, 0x101Du, 0LL, 0LL);
  v3 = LOWORD(Rect.right) - v2;
  v4 = v3 - GetSystemMetrics(5);
  SystemMetrics = GetSystemMetrics(2);
  SendMessageW(DlgItem, 0x101Eu, 1uLL, (unsigned __int16)(v4 - SystemMetrics));
}
