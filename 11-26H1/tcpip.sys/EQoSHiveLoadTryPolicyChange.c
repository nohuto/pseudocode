/*
 * XREFs of EQoSHiveLoadTryPolicyChange
 * Callers:
 *     EQoSHiveLoadCallback
 *     EQoSHiveLoadNotifyRegister
 * Callees:
 *     __security_check_cookie
 *     EQoSOpenMachinePolicyRootKey
 *     EQoSProcessPolicyChangeNotification
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned __int32 v0; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+2Ch] [rbp-2Ch]
  __int64 v5; // [rsp+34h] [rbp-24h]

  Handle = 0LL;
  v0 = EQoSOpenMachinePolicyRootKey(&Handle);
  if ( !v0 )
  {
    v3 = 1;
    v4 = 2LL;
    v5 = 0LL;
    EQoSProcessPolicyChangeNotification(&v3, 0x14u);
    ZwClose(Handle);
  }
  return v0;
}
