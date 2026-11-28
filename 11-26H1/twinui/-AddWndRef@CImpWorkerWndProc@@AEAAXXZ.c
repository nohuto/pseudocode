/*
 * XREFs of ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x180144DA0
 * Callers:
 *     ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z @ 0x180145180 (-CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z.c)
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1801465F0 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::AddWndRef(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( ++*((_DWORD *)this + 5) == 1 )
      ResetEvent(this[3]);
  }
}
