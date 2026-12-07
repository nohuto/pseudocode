/*
 * XREFs of ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ
 */

HWND __fastcall CImpWorkerWndProc::CreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  HWND result; // rax

  result = (HWND)*((_QWORD *)this + 1);
  if ( !result )
  {
    if ( *((_BYTE *)this + 16) )
    {
      if ( *((_QWORD *)this + 4) )
      {
        if ( *((_QWORD *)this + 3) )
        {
          result = (HWND)SHCreateWorkerWindowW(
                           (__int64)CImpWorkerWndProc::s_WndProc,
                           -3LL,
                           0LL,
                           0LL,
                           0LL,
                           (__int64)this);
          *((_QWORD *)this + 1) = result;
          if ( result )
          {
            if ( *((_BYTE *)this + 16) )
            {
              CImpWorkerWndProc::AddWndRef((HANDLE *)this);
              return (HWND)*((_QWORD *)this + 1);
            }
          }
        }
      }
    }
    else
    {
      result = (HWND)SHCreateWorkerWindowW((__int64)CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
      *((_QWORD *)this + 1) = result;
    }
  }
  return result;
}
