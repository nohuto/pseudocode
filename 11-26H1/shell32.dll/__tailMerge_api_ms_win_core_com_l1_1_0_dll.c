/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll
 * Callers:
 *     __imp_load_CLSIDFromProgID
 *     __imp_load_CLSIDFromString
 *     __imp_load_CoCancelCall
 *     __imp_load_CoCreateFreeThreadedMarshaler
 *     __imp_load_CoCreateGuid
 *     __imp_load_CoCreateInstance
 *     __imp_load_CoCreateInstanceEx
 *     __imp_load_CoDecrementMTAUsage
 *     __imp_load_CoDisableCallCancellation
 *     __imp_load_CoDisconnectObject
 *     __imp_load_CoEnableCallCancellation
 *     __imp_load_CoGetApartmentType
 *     __imp_load_CoGetCallContext
 *     __imp_load_CoGetCallerTID
 *     __imp_load_CoGetClassObject
 *     __imp_load_CoGetInterfaceAndReleaseStream
 *     __imp_load_CoGetMalloc
 *     __imp_load_CoGetMarshalSizeMax
 *     __imp_load_CoGetObjectContext
 *     __imp_load_CoImpersonateClient
 *     __imp_load_CoIncrementMTAUsage
 *     __imp_load_CoInitializeEx
 *     __imp_load_CoMarshalInterface
 *     __imp_load_CoMarshalInterThreadInterfaceInStream
 *     __imp_load_CoRegisterClassObject
 *     __imp_load_CoReleaseMarshalData
 *     __imp_load_CoRevertToSelf
 *     __imp_load_CoRevokeClassObject
 *     __imp_load_CoSetProxyBlanket
 *     __imp_load_CoTaskMemAlloc
 *     __imp_load_CoTaskMemFree
 *     __imp_load_CoTaskMemRealloc
 *     __imp_load_CoUninitialize
 *     __imp_load_CoUnmarshalInterface
 *     __imp_load_CoWaitForMultipleHandles
 *     __imp_load_CreateStreamOnHGlobal
 *     __imp_load_GetHGlobalFromStream
 *     __imp_load_PropVariantClear
 *     __imp_load_PropVariantCopy
 *     __imp_load_StringFromCLSID
 *     __imp_load_StringFromGUID2
 * Callees:
 *     __delayLoadHelper2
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
