/*
 * XREFs of NtUserEnsureDpiServerInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetDpiServerInfoForDpi
 *     IsDpiValidPlateau
 */

__int64 __fastcall NtUserEnsureDpiServerInfoForDpi(unsigned __int16 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v1 = a1;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v9[0] = 0;
  v10 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v9, v3);
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() && IsDpiValidPlateau(v1, v4) )
  {
    LOBYTE(v2) = GetDpiServerInfoForDpi(v1, v5) != 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
