/*
 * XREFs of ??0CFadeTask@@AEAA@XZ @ 0x1800BC374
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1800BC290 (CFadeTask_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CFadeTask *__fastcall CFadeTask::CFadeTask(CFadeTask *this)
{
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  wcx.cbSize = 0;
  *(_QWORD *)this = &CFadeTask::`vftable';
  *((_DWORD *)this + 2) = 1;
  memset_0(&wcx.style, 0, 0x4CuLL);
  if ( !GetClassInfoExW(g_hinst, L"SysFader", &wcx) )
  {
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.cbSize = 80;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hInstance = g_hinst;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"SysFader";
    wcx.hbrBackground = (HBRUSH)16;
    RegisterClassExW(&wcx);
  }
  return this;
}
