/*
 * XREFs of ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 * Callers:
 *     NdisClMakeCall
 *     NdisClNotifyCloseAddressFamilyComplete
 *     NdisCmCloseAddressFamilyComplete
 *     NdisCmCloseCallComplete
 *     NdisCmDeregisterSapComplete
 *     NdisCmMakeCallComplete
 *     NdisCmRegisterSapComplete
 *     NdisCoOidRequest
 *     NdisCoOidRequestComplete
 *     NdisCoRequest
 *     NdisCoRequestComplete
 * Callees:
 *     <none>
 */

void __fastcall ndisDereferenceAf(KSPIN_LOCK *P)
{
  KIRQL v2; // al
  int v3; // edi

  v2 = KeAcquireSpinLockRaiseToDpc(P + 48);
  v3 = --*((_DWORD *)P + 3);
  KeReleaseSpinLock(P + 48, v2);
  if ( !v3 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
