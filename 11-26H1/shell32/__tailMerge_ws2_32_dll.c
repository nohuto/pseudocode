/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x1802ACCAC
 * Callers:
 *     __imp_load_socket @ 0x1802ACD3D (__imp_load_socket.c)
 *     __imp_load_closesocket @ 0x1802ACD4F (__imp_load_closesocket.c)
 *     __imp_load_WSAStartup @ 0x1802ACD61 (__imp_load_WSAStartup.c)
 *     __imp_load_WSACleanup @ 0x1802ACD73 (__imp_load_WSACleanup.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ws2_32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ws2_32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
