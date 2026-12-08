/*
 * XREFs of NtUserEnsureOemBitmapInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetOemBitmapInfoForDpi
 *     IsDpiValidPlateau
 */

__int64 __fastcall NtUserEnsureOemBitmapInfoForDpi(unsigned __int16 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v1 = a1;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v8[0] = 0;
  v9 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v8, v3);
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() && IsDpiValidPlateau(v1, v4) )
  {
    LOBYTE(v2) = GetOemBitmapInfoForDpi(0, (unsigned __int16)v1) != 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v8);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v2;
}
