/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0148E24
 * Callers:
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0148DB8 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepDeletePurgedRemoteEndpointLru @ 0x1C0148E80 (WfpAlepDeletePurgedRemoteEndpointLru.c)
 * Callees:
 *     WfpAleDisableWaitRef @ 0x1C005A548 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  volatile signed __int32 *Signature; // rax

  RtlRemoveEntryHashTable(&remoteEndpointTable, a1 + 22, 0LL);
  WfpAleDisableWaitRef((__int64)&a1[4].Linkage.Blink);
  Signature = (volatile signed __int32 *)a1[10].Signature;
  if ( Signature )
    _InterlockedDecrement(Signature);
  return WfpAleDecrementWaitRef((__int64)&a1[4].Linkage.Blink);
}
