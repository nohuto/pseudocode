/*
 * XREFs of ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ
 *     SHExtTextOutW
 */

__int64 __fastcall CMVPToken::Draw(
        CMVPToken *this,
        __int64 a2,
        __int64 a3,
        void *a4,
        struct tagDVTARGETDEVICE *a5,
        HDC a6,
        HDC hdc,
        const RECT *a8)
{
  COLORREF SysColor; // ebx
  HFONT Font; // rax
  HGDIOBJ v11; // rdi
  UINT v12; // ebx
  UINT v13; // eax
  __int64 v15; // [rsp+38h] [rbp-10h]

  SysColor = GetSysColor(8);
  Font = CMVPToken::_GetFont((HWND *)this - 1);
  v11 = SelectObject(hdc, Font);
  SetTextAlign(hdc, 8u);
  SetTextColor(hdc, SysColor);
  v12 = (GetWindowLongW(*((HWND *)this + 13), -20) & 0x2000) != 0 ? 0x80 : 0;
  v13 = lstrlenW(*((LPCWSTR *)this + 7));
  SHExtTextOutW(hdc, a8->left, a8->bottom, v12, a8, *((const WCHAR **)this + 7), v13, v15);
  SelectObject(hdc, v11);
  return 0LL;
}
