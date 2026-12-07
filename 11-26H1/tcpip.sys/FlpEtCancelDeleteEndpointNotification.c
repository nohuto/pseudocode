/*
 * XREFs of FlpEtCancelDeleteEndpointNotification
 * Callers:
 *     FlpEtDeleteEtFilter
 *     HashTableUninitialize
 * Callees:
 *     FlpEtDereferenceEndpoint
 */

void __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  if ( !(unsigned int)FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24)) )
  {
    FlpEtDereferenceEndpoint((volatile signed __int32 *)a1);
  }
}
