/*
 * XREFs of ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180078ED8
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180078BFC (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowSizeConverter::ConvertWithWindow(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        int a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagSIZE *a6)
{
  LONG cx; // ebx
  const char *v9; // r9
  LONG v10; // r11d
  LONG v11; // r10d
  __int64 v13; // rdx
  LONG cy; // [rsp+24h] [rbp-2Ch]
  tagRECT v15; // [rsp+28h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  cx = a2.cx;
  cy = a2.cy;
  *a6 = 0LL;
  Rect = 0LL;
  if ( GetWindowRect(a4, &Rect) )
  {
    v15 = 0LL;
    if ( GetClientRect(a4, &v15) )
    {
      v10 = a5->top + v15.top;
      v11 = a5->bottom + v15.bottom;
      a6->cx = a5->left + v15.left + Rect.right + a3 * cx / 100 - Rect.left - (a5->right + v15.right);
      a6->cy = v10 + Rect.bottom + a3 * cy / 100 - Rect.top - v11;
      return 0LL;
    }
    v13 = 513LL;
  }
  else
  {
    v13 = 507LL;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)v13,
           (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
           v9);
}
