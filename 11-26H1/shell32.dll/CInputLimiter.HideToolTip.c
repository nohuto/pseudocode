/*
 * XREFs of ?HideToolTip@CInputLimiter@@IEAAXXZ
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     <none>
 */

void __fastcall CInputLimiter::HideToolTip(HWND *this)
{
  HWND v2; // rcx

  if ( this[11] )
  {
    KillTimer(this[9], 0x1D8uLL);
    this[11] = 0LL;
  }
  v2 = this[10];
  if ( v2 )
  {
    SendMessageW(v2, 0x411u, 0LL, 0LL);
  }
}
