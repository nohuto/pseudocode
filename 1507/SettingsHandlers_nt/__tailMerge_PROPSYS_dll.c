/*
 * XREFs of __tailMerge_PROPSYS_dll @ 0x18000EBD0
 * Callers:
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x18000EBB0 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x18000EC50 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToBoolean @ 0x18000EC70 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18000EC90 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18000ECB0 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_VariantToBuffer @ 0x18000ECD0 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18000ECF0 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToInt32 @ 0x18000ED10 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PSFormatForDisplay @ 0x18000ED30 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18000ED50 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18000ED70 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_PropVariantCompareEx @ 0x18000ED90 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18000EDB0 (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantChangeType @ 0x1800125F0 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x180012610 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PSGetCanonicalValue @ 0x180012630 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x180012650 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x180012670 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x180012690 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1800126B0 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x1800126D0 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x180012890 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_PROPSYS_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
