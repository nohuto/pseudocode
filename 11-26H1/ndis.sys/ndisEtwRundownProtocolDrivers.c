/*
 * XREFs of ndisEtwRundownProtocolDrivers
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisEtwWriteProtocolDriverRundown@@YAXPEBU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 */

void ndisEtwRundownProtocolDrivers()
{
  KIRQL v0; // al
  struct _NDIS_PROTOCOL_BLOCK *v1; // rbx
  KIRQL v2; // di
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r9

  v0 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
  v1 = ndisProtocolList;
  v2 = v0;
  while ( v1 )
  {
    if ( ndisReferenceProtocol(v1, 0xFu) )
    {
      KeReleaseSpinLock(&ndisProtocolListLock, v2);
      ndisEtwWriteProtocolDriverRundown(v1);
      v3 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
      LOBYTE(v4) = 15;
      LOBYTE(v5) = 1;
      v2 = v3;
      ndisDereferenceProtocol(v1, v5, v4, v6);
    }
    v1 = v1->NextProtocol;
  }
  KeReleaseSpinLock(&ndisProtocolListLock, v2);
}
