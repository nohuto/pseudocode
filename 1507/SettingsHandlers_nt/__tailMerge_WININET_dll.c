/*
 * XREFs of __tailMerge_WININET_dll @ 0x180010230
 * Callers:
 *     __imp_load_InternetQueryOptionW @ 0x180010210 (__imp_load_InternetQueryOptionW.c)
 *     __imp_load_InternetSetOptionW @ 0x1800102B0 (__imp_load_InternetSetOptionW.c)
 *     __imp_load_InternetInitializeAutoProxyDll @ 0x1800102D0 (__imp_load_InternetInitializeAutoProxyDll.c)
 *     __imp_load_InternetGetConnectedState @ 0x1800102F0 (__imp_load_InternetGetConnectedState.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WININET_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WININET_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
