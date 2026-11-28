/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x140159188
 * Callers:
 *     UQoSDetachClient @ 0x140159010 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x140159094 (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) != 1 )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
