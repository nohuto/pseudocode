/*
 * XREFs of ?_CloseAndWaitTimer@CPrivacyUIController@@AEAAXXZ @ 0x18050BC54
 * Callers:
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x18050AA40 (--1CPrivacyUIController@@EEAA@XZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

void __fastcall CPrivacyUIController::_CloseAndWaitTimer(CPrivacyUIController *this)
{
  _TP_TIMER *v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
  }
  v2 = (_TP_TIMER *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 10), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
}
