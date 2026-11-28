/*
 * XREFs of ?Invoke@CBasketActionBar@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804314F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 */

__int64 __fastcall CBasketActionBar::Invoke(CBasketActionBar *this, int a2, const struct _GUID *a3)
{
  if ( a2 == 207 )
    CBasketActionBar::_UpdateUIState((CBasketActionBar *)((char *)this - 552));
  return 0LL;
}
