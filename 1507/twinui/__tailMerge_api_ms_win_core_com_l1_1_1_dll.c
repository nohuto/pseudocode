/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x18013BA30
 * Callers:
 *     __imp_load_CoGetMalloc @ 0x18013BA10 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x18013BAB0 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x18013BAD0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x18013BAF0 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_RoGetAgileReference @ 0x18013BB10 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoReleaseMarshalData @ 0x18013BB30 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x18013BB50 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18013BB70 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x18013BB90 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoCreateInstance @ 0x18013BC00 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18013BC30 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoUninitialize @ 0x18013BC50 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoInitializeEx @ 0x18013BC70 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18013BD90 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x18013BE80 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CoMarshalInterface @ 0x18013BF20 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_PropVariantClear @ 0x18013BF40 (__imp_load_PropVariantClear.c)
 *     __imp_load_CLSIDFromString @ 0x18013BF90 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18013BFB0 (__imp_load_StringFromGUID2.c)
 *     __imp_load_StringFromCLSID @ 0x18013C2D0 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoCreateGuid @ 0x18013C2F0 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18013C500 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoFreeUnusedLibrariesEx @ 0x18013C780 (__imp_load_CoFreeUnusedLibrariesEx.c)
 *     __imp_load_CoRegisterClassObject @ 0x18013C800 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x18013C820 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoUnmarshalInterface @ 0x18013C880 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x18013C8A0 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18013C900 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x18013C920 (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18013C940 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoGetCallContext @ 0x18013CB60 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoImpersonateClient @ 0x180146310 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180146330 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_PropVariantCopy @ 0x180146350 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x180146370 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallerTID @ 0x1801463D0 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1801463F0 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180146410 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180146430 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CLSIDFromProgID @ 0x180146450 (__imp_load_CLSIDFromProgID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
