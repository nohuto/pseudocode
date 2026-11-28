/*
 * XREFs of ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1802120F0
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180211F80 (-ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x18021206C (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD6D4 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightFromFont(
        HWND hWnd,
        const LOGFONTW *lplf,
        const struct tagLOGFONTW *a3)
{
  void *v4; // rdi
  HDC DC; // rbx
  HGDIOBJ v6; // rsi
  unsigned int cy; // ebp
  tagSIZE sz; // [rsp+20h] [rbp-28h] BYREF

  sz = (tagSIZE)CreateFontIndirectW(lplf);
  v4 = (void *)sz;
  if ( sz )
  {
    DC = GetDC(hWnd);
    sz = 0LL;
    v6 = SelectObject(DC, v4);
    GetTextExtentPointW(DC, L"0", 1, &sz);
    cy = sz.cy;
    if ( v6 )
      SelectObject(DC, v6);
    if ( DC )
      DeleteDC(DC);
    DeleteObject(v4);
    return cy;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&sz);
    return 0xFFFFFFFFLL;
  }
}
