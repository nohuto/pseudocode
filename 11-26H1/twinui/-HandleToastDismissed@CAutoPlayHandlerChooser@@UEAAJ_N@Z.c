/*
 * XREFs of ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z @ 0x1801633B0
 * Callers:
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x180165DA0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastDismissed(CAutoPlayHandlerChooser *this, unsigned __int8 a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 7), 11LL, &WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids, a2);
  }
  return 0LL;
}
