/*
 * XREFs of rimDoSetInputModeWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     ?RIMSetInputManagerInputMode@@YAXPEAURawInputManagerObject@@W4_WIN32K_INPUT_MODE@@@Z
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimDoSetInputModeWorkItem(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  RIMLockExclusive((PULONG_PTR)(v1 + 760));
  RIMSetInputManagerInputMode(v1, *(_DWORD *)(a1 + 96));
  RIMUnlockExclusive((unsigned __int64 *)(v1 + 760));
}
