/*
 * XREFs of ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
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
  __int64 v10; // rdx
  LONG cy; // [rsp+24h] [rbp-2Ch]
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  tagRECT v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  cx = a2.cx;
  cy = a2.cy;
  *a6 = 0LL;
  Rect = 0LL;
  if ( !GetWindowRect(a4, &Rect) )
  {
    v10 = 647LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
             v9);
  }
  v14 = 0LL;
  if ( !GetClientRect(a4, &v14) )
  {
    v10 = 653LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
             v9);
  }
  a6->cx = v14.left
         + Rect.right
         + a5->left
         - (int)(float)((float)(a3 * cx) / -100.0)
         - a5->right
         - Rect.left
         - v14.right;
  a6->cy = v14.top
         + Rect.bottom
         + a5->top
         - (int)(float)((float)(a3 * cy) / -100.0)
         - a5->bottom
         - Rect.top
         - v14.bottom;
  return 0LL;
}
