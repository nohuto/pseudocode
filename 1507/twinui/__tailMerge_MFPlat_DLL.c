/*
 * XREFs of __tailMerge_MFPlat_DLL @ 0x18013D110
 * Callers:
 *     __imp_load_MFStartup @ 0x18013D0F0 (__imp_load_MFStartup.c)
 *     __imp_load_MFShutdown @ 0x18013D190 (__imp_load_MFShutdown.c)
 *     __imp_load_MFCreateMFByteStreamOnStream @ 0x18013D1B0 (__imp_load_MFCreateMFByteStreamOnStream.c)
 *     __imp_load_MFCreateSourceResolver @ 0x18013D1D0 (__imp_load_MFCreateSourceResolver.c)
 *     __imp_load_MFCreateAttributes @ 0x18013D1F0 (__imp_load_MFCreateAttributes.c)
 *     __imp_load_MFCreateMediaType @ 0x18013D210 (__imp_load_MFCreateMediaType.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MFPlat_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MFPlat_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
