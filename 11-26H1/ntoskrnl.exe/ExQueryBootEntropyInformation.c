/*
 * XREFs of ExQueryBootEntropyInformation
 * Callers:
 *     ExpQuerySystemInformation
 *     Phase1InitializationIoReady
 * Callees:
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS __fastcall ExQueryBootEntropyInformation(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter; // [rsp+30h] [rbp+8h] BYREF

  Parameter = a1;
  result = RtlRunOnceExecuteOnce(&ExpBootEntropyInit, ExpInitBootEntropyInformation, &Parameter, 0LL);
  if ( result >= 0 && Parameter != -1 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
