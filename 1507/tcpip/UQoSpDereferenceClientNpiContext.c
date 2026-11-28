/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C015184C
 * Callers:
 *     UQoSDetachClient @ 0x1C01510F0 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C0151254 (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 32)) )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
