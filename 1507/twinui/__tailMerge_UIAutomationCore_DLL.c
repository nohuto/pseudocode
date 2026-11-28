/*
 * XREFs of __tailMerge_UIAutomationCore_DLL @ 0x18013D550
 * Callers:
 *     __imp_load_UiaRaiseAutomationEvent @ 0x18013D530 (__imp_load_UiaRaiseAutomationEvent.c)
 *     __imp_load_UiaRaiseAutomationPropertyChangedEvent @ 0x18013D5D0 (__imp_load_UiaRaiseAutomationPropertyChangedEvent.c)
 *     __imp_load_UiaReturnRawElementProvider @ 0x18013D5F0 (__imp_load_UiaReturnRawElementProvider.c)
 *     __imp_load_UiaHostProviderFromHwnd @ 0x18013D610 (__imp_load_UiaHostProviderFromHwnd.c)
 *     __imp_load_UiaRaiseStructureChangedEvent @ 0x18013D630 (__imp_load_UiaRaiseStructureChangedEvent.c)
 *     __imp_load_UiaClientsAreListening @ 0x18013D650 (__imp_load_UiaClientsAreListening.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UIAutomationCore_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UIAutomationCore_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
