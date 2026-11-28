/*
 * XREFs of ?v_WndProc@AppBarInvoker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024BF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?HandleCreate@AppBarInvoker@@AEAAXXZ @ 0x18024B594 (-HandleCreate@AppBarInvoker@@AEAAXXZ.c)
 *     ?HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z @ 0x18024B5F0 (-HandlePaint@AppBarInvoker@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall AppBarInvoker::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  HDC v9; // rax
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-78h] BYREF

  v5 = 0LL;
  if ( a3 == 1 )
  {
    AppBarInvoker::HandleCreate(this - 5);
    return DefWindowProcW(this[1], a3, a4, lParam);
  }
  if ( a3 != 15 )
  {
    if ( a3 == 275 )
    {
      DestroyWindow(this[1]);
      *((_BYTE *)this + 33) = 0;
    }
    return DefWindowProcW(this[1], a3, a4, lParam);
  }
  v9 = (HDC)a4;
  if ( !a4 )
    v9 = BeginPaint(this[1], &Paint);
  AppBarInvoker::HandlePaint(this - 5, v9);
  if ( !a4 )
    EndPaint(this[1], &Paint);
  return v5;
}
