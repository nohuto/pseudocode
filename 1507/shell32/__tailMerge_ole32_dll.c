/*
 * XREFs of __tailMerge_ole32_dll @ 0x18015BE90
 * Callers:
 *     __imp_load_CreateClassMoniker @ 0x18015BE70 (__imp_load_CreateClassMoniker.c)
 *     __imp_load_OleSetClipboard @ 0x18015BF10 (__imp_load_OleSetClipboard.c)
 *     __imp_load_ReleaseStgMedium @ 0x18015BF30 (__imp_load_ReleaseStgMedium.c)
 *     __imp_load_OleGetClipboard @ 0x18015BF50 (__imp_load_OleGetClipboard.c)
 *     __imp_load_CoFileTimeNow @ 0x18015BF70 (__imp_load_CoFileTimeNow.c)
 *     __imp_load_CreateFileMoniker @ 0x18015BF90 (__imp_load_CreateFileMoniker.c)
 *     __imp_load_CreateILockBytesOnHGlobal @ 0x18015BFB0 (__imp_load_CreateILockBytesOnHGlobal.c)
 *     __imp_load_StgCreateDocfileOnILockBytes @ 0x18015BFD0 (__imp_load_StgCreateDocfileOnILockBytes.c)
 *     __imp_load_OleLoadFromStream @ 0x18015BFF0 (__imp_load_OleLoadFromStream.c)
 *     __imp_load_WriteClassStm @ 0x18015C010 (__imp_load_WriteClassStm.c)
 *     __imp_load_ReadClassStm @ 0x18015C030 (__imp_load_ReadClassStm.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ole32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ole32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
