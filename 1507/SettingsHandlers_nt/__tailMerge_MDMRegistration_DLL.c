/*
 * XREFs of __tailMerge_MDMRegistration_DLL @ 0x180010890
 * Callers:
 *     __imp_load_IsManagementRegistrationAllowed @ 0x180010870 (__imp_load_IsManagementRegistrationAllowed.c)
 *     __imp_load_?DiscoverEndpoint@@YAJPEBG0PEAW4MDMAuthPolicy@@PEAPEAG22@Z @ 0x180010910 (__imp_load_-DiscoverEndpoint@@YAJPEBG0PEAW4MDMAuthPolicy@@PEAPEAG22@Z.c)
 *     __imp_load_?FindDiscoveryService@@YAJPEBGPEAPEBGPEAH@Z @ 0x180010930 (__imp_load_-FindDiscoveryService@@YAJPEBGPEAPEBGPEAH@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MDMRegistration_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_MDMRegistration_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
