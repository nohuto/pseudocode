/*
 * XREFs of __tailMerge_rpcrt4_dll
 * Callers:
 *     __imp_load_NdrClientCall3
 *     __imp_load_RpcBindingFree
 *     __imp_load_RpcBindingFromStringBindingW
 *     __imp_load_RpcStringBindingComposeW
 *     __imp_load_RpcStringFreeW
 *     __imp_load_UuidCreate
 *     __imp_load_UuidToStringW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
