/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1802ABE27
 * Callers:
 *     __imp_load_CoTaskMemAlloc @ 0x1802ABEA6 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoUninitialize @ 0x1802ABEB8 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1802ABECA (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x1802ABEDC (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoGetMalloc @ 0x1802ABEFA (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoInitializeEx @ 0x1802AC021 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1802AC0D6 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoGetApartmentType @ 0x1802AC12A (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1802AC1D3 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1802AC1E5 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1802AC1F7 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1802AC209 (__imp_load_StringFromGUID2.c)
 *     __imp_load_PropVariantClear @ 0x1802AC227 (__imp_load_PropVariantClear.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1802AC2AB (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1802AC36C (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1802AC37E (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1802AC390 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1802AC59D (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1802AC5C7 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromProgID @ 0x1802AC7D3 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoCreateInstanceEx @ 0x1802AC7E5 (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1802AC90D (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_PropVariantCopy @ 0x1802AC91F (__imp_load_PropVariantCopy.c)
 *     __imp_load_CLSIDFromString @ 0x1802AC979 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoCreateGuid @ 0x1802AC98B (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x1802AC9D3 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1802AC9E5 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1802AC9F7 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x1802ACBCE (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1802ACBE0 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoRegisterClassObject @ 0x1802ACC58 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x1802ACC6A (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1802ACC7C (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_StringFromCLSID @ 0x1802ACCA0 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1802ACD85 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x1802ACECB (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetClassObject @ 0x1802AD095 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x1802B5E14 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1802B9669 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1802B967B (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoGetObjectContext @ 0x1802B9DDD (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
