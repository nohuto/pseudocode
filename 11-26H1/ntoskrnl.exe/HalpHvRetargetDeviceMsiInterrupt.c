/*
 * XREFs of HalpHvRetargetDeviceMsiInterrupt
 * Callers:
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvRetargetDeviceMsiInterrupt(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+3Ch] [rbp-2Ch]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v7 = 1LL;
  v8 = v2;
  v3 = *(_DWORD *)(a1 + 4);
  v10 = 0LL;
  LODWORD(v10) = v3;
  v4 = *(_DWORD *)(a1 + 52);
  v5 = *(_QWORD *)(a1 + 64);
  v9 = v4;
  return guard_dispatch_icall_no_overrides(v5, &v7, &v10, a2, 0LL);
}
