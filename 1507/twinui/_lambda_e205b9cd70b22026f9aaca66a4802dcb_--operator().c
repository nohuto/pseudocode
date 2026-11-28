/*
 * XREFs of _lambda_e205b9cd70b22026f9aaca66a4802dcb_::operator() @ 0x18050ACD4
 * Callers:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUIController@@AEAAJAEBV_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@Z @ 0x18050A6F0 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_e205b9cd70b22026f9aaca66a4802dcb_@@@CPrivacyUICo.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5d83d566c6076b362d08d6de7c3b0c50_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B520 (-Run@-$CTaskWrapper@V_lambda_5d83d566c6076b362d08d6de7c3b0c50_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 */

__int64 __fastcall lambda_e205b9cd70b22026f9aaca66a4802dcb_::operator()(unsigned int *a1)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51LL,
      &WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      *a1,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 100LL));
  }
  result = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(result + 100) )
  {
    *(_BYTE *)(result + 96) = 1;
    return CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*((CPrivacyUIController **)a1 + 1));
  }
  return result;
}
