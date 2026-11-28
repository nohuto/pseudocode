/*
 * XREFs of __tailMerge_dmEnrollEngine_DLL @ 0x180010AB0
 * Callers:
 *     __imp_load_?DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z @ 0x180010A90 (__imp_load_-DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z.c)
 *     __imp_load_?FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z @ 0x180010B30 (__imp_load_-FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dmEnrollEngine_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_dmEnrollEngine_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
