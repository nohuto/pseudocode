/*
 * XREFs of EQoSHiveLoadTryPolicyChange @ 0x14025B520
 * Callers:
 *     EQoSHiveLoadCallback @ 0x14025B3F0 (EQoSHiveLoadCallback.c)
 *     EQoSHiveLoadNotifyRegister @ 0x14025B444 (EQoSHiveLoadNotifyRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x14025B6A8 (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSProcessPolicyChangeNotification @ 0x14025BADC (EQoSProcessPolicyChangeNotification.c)
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+2Ch] [rbp-2Ch]
  __int64 v5; // [rsp+34h] [rbp-24h]

  Handle = 0LL;
  v0 = EQoSOpenMachinePolicyRootKey(&Handle);
  if ( !v0 )
  {
    v3 = 1;
    v4 = 2LL;
    v5 = 0LL;
    EQoSProcessPolicyChangeNotification(&v3, 20LL);
    ZwClose(Handle);
  }
  return v0;
}
