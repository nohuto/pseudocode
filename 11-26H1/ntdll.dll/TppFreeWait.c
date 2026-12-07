/*
 * XREFs of TppFreeWait
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlFreeHeap_0
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppFreeWait(HANDLE *BaseAddress)
{
  ULONG v2; // edx

  TppDestroyTimer(BaseAddress);
  NtClose(BaseAddress[46]);
  v2 = TppHeapTag;
  BaseAddress[56] = 0LL;
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, v2 + 1835008, BaseAddress);
}
