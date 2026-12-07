/*
 * XREFs of PopSqmBatteryUpdate
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     PopSqmAddToStream
 *     PopSqmCreateDwordStreamEntry
 *     SSHSupportIsPlatformAoAc
 */

char PopSqmBatteryUpdate()
{
  char result; // al
  int v1; // ecx
  int v2; // r10d
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD v8[4]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-38h] BYREF
  _DWORD v11[4]; // [rsp+50h] [rbp-28h] BYREF

  result = SSHSupportIsPlatformAoAc();
  if ( result )
  {
    PopSqmCreateDwordStreamEntry(v8, v1);
    PopSqmCreateDwordStreamEntry(v9, v2);
    PopSqmCreateDwordStreamEntry(v10, v3 == 0);
    PopSqmCreateDwordStreamEntry(v11, v4);
    return PopSqmAddToStream(v6, v5, v7, (__int64)v8);
  }
  return result;
}
