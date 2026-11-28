/*
 * XREFs of ?s_SafeCloseThreadpoolTimer@?A0xbcb52730@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x180136A70
 * Callers:
 *     ?Shutdown@CTimedTileEventDispatcher@@UEAAJXZ @ 0x180114C20 (-Shutdown@CTimedTileEventDispatcher@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall `anonymous namespace'::s_SafeCloseThreadpoolTimer(PTP_TIMER *this, struct _TP_TIMER **a2)
{
  _TP_TIMER *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*this, 1);
    CloseThreadpoolTimer(*this);
    *this = 0LL;
  }
}
