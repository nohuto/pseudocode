/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x140112A50
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1400B4564 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1401B34B4 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x140112A88 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
