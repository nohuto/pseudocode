/*
 * XREFs of ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180371C00
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1803750C0 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x180061678 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     InitCommonControlsEx @ 0x18012B524 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMVPEditControl::_CreateEditWindow(HWND *this, HWND a2, struct tagRECT *a3)
{
  signed int Error; // ebx
  LONG WindowLongW; // eax
  HWND Window; // rax
  unsigned int v9; // eax
  HWND v10; // rax
  HWND v11; // rsi
  LPARAM v12; // rcx
  LPARAM lParam[10]; // [rsp+60h] [rbp-78h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+B0h] [rbp-28h] BYREF

  Error = 0;
  if ( !CMVPEditControl::s_hRichEditDll )
  {
    CMVPEditControl::s_hRichEditDll = LoadLibraryW(L"msftedit.dll");
    if ( !CMVPEditControl::s_hRichEditDll )
      Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
  {
    WindowLongW = GetWindowLongW(this[43], -20);
    Window = SHFusionCreateWindowEx(
               (WindowLongW & 0x400000) != 0 ? 0x3000 : 0,
               L"RICHEDIT50W",
               0LL,
               0x50000044u,
               a3->left,
               a3->top,
               a3->right - a3->left,
               a3->bottom - a3->top,
               a2,
               (HMENU)0x100,
               g_hinst,
               this);
    this[44] = Window;
    if ( !Window )
      return (unsigned int)ResultFromKnownLastError();
    if ( SetWindowSubclass(Window, CMVPEditControl::s_EditSubclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    picce.dwSize = 8;
    picce.dwICC = 1;
    InitCommonControlsEx(&picce);
    v9 = GetWindowLongW(this[43], -20);
    v10 = SHFusionCreateWindowEx(
            (v9 >> 9) & 0x2000 | 0x80028,
            L"tooltips_class32",
            0LL,
            0x80000102,
            0,
            0,
            0,
            0,
            this[44],
            0LL,
            g_hinst,
            0LL);
    this[45] = v10;
    v11 = v10;
    if ( v10 )
    {
      memset_0((char *)lParam + 4, 0, 0x44uLL);
      v12 = (LPARAM)this[44];
      lParam[6] = -1LL;
      lParam[2] = v12;
      lParam[0] = 0x11100000048LL;
      lParam[1] = (LPARAM)a2;
      SendMessageW(v11, 0x432u, 0LL, (LPARAM)lParam);
      SendMessageW(this[45], 0x401u, 1uLL, 0LL);
    }
  }
  return (unsigned int)Error;
}
