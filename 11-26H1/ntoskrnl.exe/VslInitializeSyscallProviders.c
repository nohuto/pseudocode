/*
 * XREFs of VslInitializeSyscallProviders
 * Callers:
 *     PsInitializeSyscallProviders
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslInitializeSyscallProviders()
{
  _BYTE v1[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD *v2; // [rsp+28h] [rbp-80h]
  __int64 v3; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68uLL);
  v3 = 32LL;
  v2 = PspServiceDescriptorGroupTable;
  return VslpEnterIumSecureMode(2u, 235, 0, (__int64)v1);
}
