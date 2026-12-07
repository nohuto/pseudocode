/*
 * XREFs of ?CancelDelayActivation@CDefView@@UEAAJXZ
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v3; // rcx

  if ( *((_DWORD *)this + 282) )
  {
    *((_QWORD *)this + 141) = 0LL;
    *((_DWORD *)this + 288) = 0;
    LocalFree(*((HLOCAL *)this + 143));
    v3 = (HWND)*((_QWORD *)this + 47);
    *((_QWORD *)this + 143) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
