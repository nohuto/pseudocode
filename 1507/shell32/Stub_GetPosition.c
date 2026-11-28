/*
 * XREFs of Stub_GetPosition @ 0x1804EF96C
 * Callers:
 *     Printers_RegisterWindowW @ 0x1802019F0 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180218390 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x18029BB70 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802B93F0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BA1DC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180301C90 (-CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     sub_18008A048 @ 0x18008A048 (sub_18008A048.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_GetBlob @ 0x1804ED6AC (DataObj_GetBlob.c)
 */

int __fastcall Stub_GetPosition(__int64 *a1, HWND a2, tagPOINT *a3)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    sub_18008A048();
    result = DataObj_GetBlob(a1, word_180717364, a3, 8u);
    if ( result >= 0 )
      return result;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( !a2 )
    return GetCursorPos(a3);
  result = GetWindowRect(a2, &Rect);
  if ( result )
  {
    a3->x = Rect.left;
    result = Rect.top;
    a3->y = Rect.top;
  }
  return result;
}
