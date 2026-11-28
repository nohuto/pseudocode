/*
 * XREFs of ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z @ 0x180145180
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180145294 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x180144DA0 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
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
          result = (HWND)SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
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
      result = (HWND)SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
      *((_QWORD *)this + 1) = result;
    }
  }
  return result;
}
