/*
 * XREFs of __tailMerge_urlmon_dll @ 0x18015C860
 * Callers:
 *     __imp_load_CreateUri @ 0x18015C840 (__imp_load_CreateUri.c)
 *     __imp_load_CreateIUriBuilder @ 0x18015C8E0 (__imp_load_CreateIUriBuilder.c)
 *     __imp_load_CoInternetCreateSecurityManager @ 0x18015C900 (__imp_load_CoInternetCreateSecurityManager.c)
 *     __imp_load_RegisterBindStatusCallback @ 0x18015C920 (__imp_load_RegisterBindStatusCallback.c)
 *     __imp_load_RevokeBindStatusCallback @ 0x18015C940 (__imp_load_RevokeBindStatusCallback.c)
 *     __imp_load_CoInternetCombineUrl @ 0x18015C960 (__imp_load_CoInternetCombineUrl.c)
 *     __imp_load_AppDataIUriToFileIUri @ 0x180161C40 (__imp_load_AppDataIUriToFileIUri.c)
 *     __imp_load_AppXIUriToFileIUri @ 0x180161C60 (__imp_load_AppXIUriToFileIUri.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_urlmon_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_urlmon_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
