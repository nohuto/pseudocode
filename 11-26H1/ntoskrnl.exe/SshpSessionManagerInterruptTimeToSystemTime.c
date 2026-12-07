/*
 * XREFs of SshpSessionManagerInterruptTimeToSystemTime
 * Callers:
 *     SshSessionManagerTracePostSleepNotification
 * Callees:
 *     CmSiQuerySystemTime
 *     SSHSupportQueryInterruptTime
 */

__int64 SshpSessionManagerInterruptTimeToSystemTime()
{
  _QWORD *v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  SSHSupportQueryInterruptTime();
  CmSiQuerySystemTime(&v5);
  v3 = -v2;
  if ( v2 >= 0 )
  {
    v3 = v2 - v1;
  }
  result = v5 + v3;
  *v0 = result;
  return result;
}
