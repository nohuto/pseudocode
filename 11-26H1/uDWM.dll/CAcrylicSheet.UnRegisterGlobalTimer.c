/*
 * XREFs of ?UnRegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     wil::details::lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___::_lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___
 * Callees:
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CAcrylicSheet::UnRegisterGlobalTimer(CAcrylicSheet *this)
{
  if ( *((_BYTE *)this + 352) )
  {
    *((_BYTE *)this + 352) = 0;
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  }
  return 0LL;
}
