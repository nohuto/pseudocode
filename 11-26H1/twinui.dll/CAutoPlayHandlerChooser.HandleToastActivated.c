/*
 * XREFs of ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 *     WPP_SF_
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastActivated(HWND *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xCu, (__int64)&WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
  }
  CAutoPlayHandlerChooser::_ShowFlyout(this);
  return 0LL;
}
