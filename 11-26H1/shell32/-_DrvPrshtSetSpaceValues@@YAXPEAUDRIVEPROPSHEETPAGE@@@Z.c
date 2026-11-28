/*
 * XREFs of ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361D5C
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _DrvPrshtSetSpaceValues(struct DRIVEPROPSHEETPAGE *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rax
  WCHAR String[72]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v10[32]; // [rsp+F0h] [rbp-10h] BYREF

  LoadStringW(g_hinst, 0x1011u, Buffer, 30);
  v2 = *((_QWORD *)a1 + 15);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 24);
  v5 = AddCommas64(v3 - v4, v10, 0x1Eu);
  StringCchPrintfW(String, 0x48uLL, Buffer, v5);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14406, String);
  v6 = AddCommas64(v4, v10, 0x1Eu);
  StringCchPrintfW(String, 0x48uLL, Buffer, v6);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14407, String);
  v7 = AddCommas64(v3, v10, 0x1Eu);
  StringCchPrintfW(String, 0x48uLL, Buffer, v7);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14409, String);
  ShortSizeFormat64(v3 - v4, String, 72LL);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14405, String);
  ShortSizeFormat64(v4, String, 72LL);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14408, String);
  ShortSizeFormat64(v3, String, 72LL);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14410, String);
}
