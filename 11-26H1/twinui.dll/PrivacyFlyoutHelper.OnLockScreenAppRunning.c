/*
 * XREFs of ?OnLockScreenAppRunning@PrivacyFlyoutHelper@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___
 */

__int64 __fastcall PrivacyFlyoutHelper::OnLockScreenAppRunning(PrivacyFlyoutHelper *this, char a2)
{
  _BYTE *v2; // rax
  __int64 v3; // r9
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v2 = (_BYTE *)lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_(
                  (__int64)v5,
                  (__int64)this - 8,
                  &v6);
  return PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___(v3, v2);
}
