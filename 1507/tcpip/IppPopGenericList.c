/*
 * XREFs of IppPopGenericList @ 0x1C009CB3C
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C00123B0 (IppDeliverListToProtocol.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009C970 (IppSendMulticastDiscoveryRecords.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppPopGenericList(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *result;
    *result = 0LL;
    if ( *(_QWORD **)(a1 + 8) == result )
      *(_QWORD *)(a1 + 8) = a1;
  }
  return result;
}
