/*
 * XREFs of ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z @ 0x1801EE150
 * Callers:
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801F1D30 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastDismissed(CAutoPlayHandlerChooser *this, unsigned __int8 a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 7), 11LL, &WPP_180cea8a9b6acfdb60adfa1113078ede_Traceguids, a2);
  }
  return 0LL;
}
