/*
 * XREFs of LdrpDereferenceEnclave
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpDeleteEnclave
 *     LdrpUnlockAndDereferenceEnclave
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall LdrpDereferenceEnclave(PVOID BaseAddress)
{
  LOGICAL result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 15, 0xFFFFFFFF);
  if ( result == 1 )
  {
    RtlFreeHeap_0(LdrpHeap, 0, *((PVOID *)BaseAddress + 14));
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
