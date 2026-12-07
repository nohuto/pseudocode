/*
 * XREFs of __tailMerge_edputil_dll
 * Callers:
 *     __imp_load_EdpCheckAccess
 *     __imp_load_EdpCheckAccessForContext
 *     __imp_load_EdpFreeContext
 *     __imp_load_EdpGetContextForProcess
 *     __imp_load_EdpGetEnterpriseIdForClipboard
 *     __imp_load_EdpGetEnterpriseIdForDataObject
 *     __imp_load_EdpGetIsManaged
 *     __imp_load_EdpGetPrimaryIdentities
 *     __imp_load_EdpIsContextExemptOrEnlightenedAllowed
 *     __imp_load_EdpRequestAccess
 *     __imp_load_EdpUtilFreeEnterpriseContext
 *     __imp_load_EdpUtilGetEnterpriseContextByName
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_edputil_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_edputil_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
