/*
 * XREFs of ?DelayActivation@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DelayActivation(CDefView *this)
{
  if ( !*((_DWORD *)this + 282) )
  {
    *((_QWORD *)this + 141) = 1LL;
    SetTimer(*((HWND *)this + 47), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
