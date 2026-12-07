/*
 * XREFs of _lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnDeviceTimerNotification@InteractiveControlManager@@QEAAJK@Z
 */

__int64 __fastcall lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  InteractiveControlManager *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = a3;
  v5 = InteractiveControlManager::Instance(a1, a2, a3, a4);
  return InteractiveControlManager::OnDeviceTimerNotification(v5, v4, v6, v7);
}
