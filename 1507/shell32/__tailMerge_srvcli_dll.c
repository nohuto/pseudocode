/*
 * XREFs of __tailMerge_srvcli_dll @ 0x1801583A0
 * Callers:
 *     __imp_load_NetServerGetInfo @ 0x180158380 (__imp_load_NetServerGetInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_srvcli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_srvcli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
