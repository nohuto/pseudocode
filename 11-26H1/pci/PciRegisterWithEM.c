/*
 * XREFs of PciRegisterWithEM @ 0x1400AE188
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciRegisterWithEM(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  _QWORD v4[4]; // [rsp+30h] [rbp-59h] BYREF
  GUID *v5; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v6[15]; // [rsp+58h] [rbp-31h] BYREF

  v5 = &GUID_EM_PCI_DEVICE_MATCH_CALLBACK;
  v6[0] = PciDeviceMatchCallback;
  v6[2] = &GUID_EM_PCI_DEVICE_SET_HACKFLAGS_CALLBACK;
  v6[3] = PciSetHackflagsCallback;
  v6[1] = 0LL;
  v6[5] = &GUID_EM_PCI_DEVICE_SET_D0DELAY_CALLBACK;
  v6[6] = PciSetD0DelayCallback;
  v6[8] = &GUID_EM_PCI_DEVICE_SET_MPSSIZE_CALLBACK;
  v6[9] = PciSetMpsSizeCallback;
  v6[11] = &GUID_EM_PCI_DEVICE_QUERY_RULE_CALLBACK;
  v6[12] = PciQueryRuleCallback;
  v4[0] = &GUID_EM_PCI_DEVICE_TYPE;
  v1 = v6;
  v6[4] = 0LL;
  v6[7] = 0LL;
  v6[10] = 0LL;
  v6[13] = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v2 = 5LL;
  do
  {
    v1 += 3;
    --v2;
  }
  while ( v2 );
  return ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, GUID **, int, void **))EmProviderRegister)(
           a1,
           v4,
           1LL,
           &v5,
           5,
           &WPP_MAIN_CB.Reserved);
}
