/*
 * XREFs of ?v_CreateActiveWindow@CMVPEditControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180440920
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HWND __fastcall CMVPEditControl::v_CreateActiveWindow(CMVPEditControl *this, HWND a2, const struct tagRECT *a3)
{
  HCURSOR CursorW; // rax
  LONG WindowLongW; // eax
  HWND Window; // rax
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  WNDCLASSW WndClass; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v15[16]; // [rsp+B0h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_Create_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  *((_BYTE *)this + 696) &= ~8u;
  *((_BYTE *)this + 697) |= 6u;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CMVPEditControl::s_OuterWindowProc;
  WndClass.hInstance = g_hinst;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"SHELLDLL_MVPEditControl";
  RegisterClassW(&WndClass);
  WindowLongW = GetWindowLongW(*((HWND *)this + 14), -20);
  Window = SHFusionCreateWindowEx(
             (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
             L"SHELLDLL_MVPEditControl",
             0LL,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  v9 = (const WCHAR *)*((_QWORD *)this + 23);
  v10 = (const WCHAR *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 43) = Window;
  SetWindowTheme(Window, v10, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v11, &Properties_MVPControl_Create_Stop, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (HWND)*((_QWORD *)this + 43);
}
