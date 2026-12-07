/*
 * XREFs of ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ
 * Callers:
 *     ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::AddWndRef(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( ++*((_DWORD *)this + 5) == 1 )
    {
      ResetEvent(this[3]);
    }
  }
}
