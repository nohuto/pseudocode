/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802311FC
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18022F7D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x18022F51C (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18022F6FC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180232374 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1802323F8 (-_GetDragWindowCF@@YAGXZ.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  unsigned int v1; // esi
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND v5; // rdx
  unsigned __int16 IsShowingLayeredCF; // ax
  int v7; // ebx
  unsigned __int16 DragWindowCF; // ax
  int v10; // [rsp+68h] [rbp-29h] BYREF
  int *v11; // [rsp+70h] [rbp-21h]
  int v12; // [rsp+78h] [rbp-19h]
  WNDCLASSEXW v13; // [rsp+88h] [rbp-9h] BYREF
  int v14; // [rsp+D8h] [rbp+47h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 6) )
  {
    memset_0(&v13.style, 0, 0x4CuLL);
    v13.hInstance = g_hinst;
    v13.cbSize = 80;
    v13.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v13.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v13.hbrBackground = (HBRUSH)16;
    v13.hCursor = CursorW;
    v13.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v13);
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
      v14 = 1;
      v11 = &v14;
      v10 = 13;
      v12 = 4;
      SetWindowCompositionAttribute(Window, &v10);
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
  LOBYTE(v1) = *((_QWORD *)this + 6) != 0LL;
  return v1;
}
