/*
 * XREFs of __tailMerge_DEVOBJ_dll @ 0x180159770
 * Callers:
 *     __imp_load_DevObjCreateDeviceInfoList @ 0x180159750 (__imp_load_DevObjCreateDeviceInfoList.c)
 *     __imp_load_DevObjGetClassDevs @ 0x1801597F0 (__imp_load_DevObjGetClassDevs.c)
 *     __imp_load_DevObjEnumDeviceInterfaces @ 0x180159810 (__imp_load_DevObjEnumDeviceInterfaces.c)
 *     __imp_load_DevObjGetDeviceInterfaceDetail @ 0x180159830 (__imp_load_DevObjGetDeviceInterfaceDetail.c)
 *     __imp_load_DevObjDestroyDeviceInfoList @ 0x180159850 (__imp_load_DevObjDestroyDeviceInfoList.c)
 *     __imp_load_DevObjOpenDeviceInterface @ 0x1801599D0 (__imp_load_DevObjOpenDeviceInterface.c)
 *     __imp_load_DevObjEnumDeviceInfo @ 0x180159A30 (__imp_load_DevObjEnumDeviceInfo.c)
 *     __imp_load_DevObjOpenDeviceInfo @ 0x180164C00 (__imp_load_DevObjOpenDeviceInfo.c)
 *     __imp_load_DevObjGetDeviceProperty @ 0x180164C20 (__imp_load_DevObjGetDeviceProperty.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DEVOBJ_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DEVOBJ_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
