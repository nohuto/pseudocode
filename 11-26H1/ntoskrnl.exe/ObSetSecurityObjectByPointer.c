/*
 * XREFs of ObSetSecurityObjectByPointer
 * Callers:
 *     IoCreateDeviceSecure
 *     NtSetSecurityObject
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PiSwGetChildPdo
 *     SepSetProcessTrustLabelAceForToken
 *     VRegSetup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ObSetSecurityObjectByPointer(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  int v5; // [rsp+30h] [rbp-28h]
  char PreviousMode; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v3 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
  v5 = *(_DWORD *)(v3 + 100);
  return guard_dispatch_icall_no_overrides(a1, 0LL, &v7, a3, 0LL, a1 - 8, v5, v3 + 76, PreviousMode);
}
