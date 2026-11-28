/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x18050B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUIController@@AEAAJAEBV_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@Z @ 0x18050A79C (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUICo.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater<_lambda_f20f80040a7a9f497c71c2b3d15def9d_>(
           (__int64)this - 8,
           &v3);
}
