/*
 * XREFs of PciRegisterWithEM
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PciRegisterWithEM(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v4; // [rsp+20h] [rbp-69h]
  _QWORD v5[4]; // [rsp+30h] [rbp-59h] BYREF
  GUID *v6; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v7[15]; // [rsp+58h] [rbp-31h] BYREF

  v6 = &GUID_EM_PCI_DEVICE_MATCH_CALLBACK;
  v7[0] = PciDeviceMatchCallback;
  v7[2] = &GUID_EM_PCI_DEVICE_SET_HACKFLAGS_CALLBACK;
  v7[3] = PciSetHackflagsCallback;
  v7[1] = 0LL;
  v7[5] = &GUID_EM_PCI_DEVICE_SET_D0DELAY_CALLBACK;
  v7[6] = PciSetD0DelayCallback;
  v7[8] = &GUID_EM_PCI_DEVICE_SET_MPSSIZE_CALLBACK;
  v7[9] = PciSetMpsSizeCallback;
  v7[11] = &GUID_EM_PCI_DEVICE_QUERY_RULE_CALLBACK;
  v7[12] = PciQueryRuleCallback;
  v5[0] = &GUID_EM_PCI_DEVICE_TYPE;
  v1 = v7;
  v7[4] = 0LL;
  v7[7] = 0LL;
  v7[10] = 0LL;
  v7[13] = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v2 = 5LL;
  do
  {
    v1 += 3;
    --v2;
  }
  while ( v2 );
  LODWORD(v4) = 5;
  return EmProviderRegister(a1, (__int64)v5, 1LL, (__int64)&v6, v4, (__int64)&PciEmProviderHandle);
}
