/*
 * XREFs of __tailMerge_chartv_dll @ 0x1802B52CD
 * Callers:
 *     __imp_load_?CvCreateDataSource@@YAJKGKPEA_K@Z @ 0x1802B534C (__imp_load_-CvCreateDataSource@@YAJKGKPEA_K@Z.c)
 *     __imp_load_?CvCloseDataSource@@YAJ_K@Z @ 0x1802B535E (__imp_load_-CvCloseDataSource@@YAJ_K@Z.c)
 *     __imp_load_?CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x1802B5370 (__imp_load_-CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x1802B5382 (__imp_load_-CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvInitialize@@YAJXZ @ 0x1802B5394 (__imp_load_-CvInitialize@@YAJXZ.c)
 *     __imp_load_?CvUninitialize@@YAJXZ @ 0x1802B53A6 (__imp_load_-CvUninitialize@@YAJXZ.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_chartv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_chartv_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
