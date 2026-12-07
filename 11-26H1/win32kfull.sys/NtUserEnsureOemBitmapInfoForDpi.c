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
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v1 = a1;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v11[0] = 0;
  v12 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v11, v3, v4, v5);
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline()
    && IsDpiValidPlateau(v1, v6, v7) )
  {
    LOBYTE(v2) = GetOemBitmapInfoForDpi(0, v1) != 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
  UserSessionSwitchLeaveCrit(v9, v8);
  return v2;
}
