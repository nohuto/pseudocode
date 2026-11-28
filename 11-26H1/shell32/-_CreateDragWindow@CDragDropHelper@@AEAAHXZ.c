/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801A99C4
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x180176318 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180176370 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18019CF80 (-_GetDragWindowCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_BOOL8 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND v5; // rdx
  unsigned __int16 IsShowingLayeredCF; // ax
  int v7; // ebx
  unsigned __int16 DragWindowCF; // ax
  _QWORD v9[4]; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSEXW v10; // [rsp+80h] [rbp-9h] BYREF
  int v11; // [rsp+D0h] [rbp+47h] BYREF

  if ( !*((_QWORD *)this + 6) )
  {
    memset_0(&v10, 0, sizeof(v10));
    v10.hInstance = g_hinst;
    v10.cbSize = 80;
    v10.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v10.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v10.hbrBackground = (HBRUSH)16;
    v10.hCursor = CursorW;
    v10.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v10);
    Window = SHFusionCreateWindowEx(
               0x800A8u,
               L"SysDragImage",
               L"Drag",
               0x80880000,
               0,
               0,
               50,
               50,
               *((HWND *)this + 7),
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 6) = Window;
    if ( Window )
    {
      v11 = 1;
      v9[1] = &v11;
      v9[0] = 13LL;
      v9[2] = 4LL;
      SetWindowCompositionAttribute(Window, v9);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1);
        v7 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v7);
      }
      LOBYTE(v5) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v5);
    }
  }
  return *((_QWORD *)this + 6) != 0LL;
}
