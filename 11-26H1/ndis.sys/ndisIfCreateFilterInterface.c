/*
 * XREFs of ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     ndisIfSetFilterIfInfoInRegistry
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisIfCreateFilterInterface(struct _NDIS_FILTER_BLOCK *a1, __int64 a2, __int64 a3)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rbp
  __int64 ifType; // r14
  unsigned int v6; // esi
  KIRQL v7; // al
  struct _NDIS_IF_NETWORK_BLOCK *Network; // rdi
  struct _NDIS_FILTER_BLOCK *v10; // [rsp+30h] [rbp-58h]
  _GUID InterfaceGuid; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+8h] BYREF
  union _NET_LUID_LH v13; // [rsp+98h] [rbp+10h] BYREF

  Miniport = a1->Miniport;
  v12 = 0;
  v13.Value = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1);
  }
  LOBYTE(a3) = 1;
  ifType = Miniport->IfBlock->ifType;
  v6 = ndisIfAllocateAndVerifyNetLuidIndex(Miniport->IfBlock->ifType, &v12, a3, 0);
  if ( !v6 )
  {
    if ( RtlIsStateSeparationEnabled() )
    {
      if ( ExUuidCreate(&a1->InterfaceGuid) >= 0 )
      {
LABEL_8:
        v6 = 0;
        v13.Value = ((ifType << 24) | v12 & 0xFFFFFF) << 24;
        v7 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        Network = Miniport->IfBlock->Network;
        KeReleaseSpinLock(&ndisIfListLock, v7);
        if ( (int)ndisIfCreateInterface(Network, 0LL, 0LL, &v13, 0LL, 0LL, a1, NdisIfBlockSourceAutomaticLwFilter) >= 0 )
        {
          goto LABEL_10;
        }
      }
    }
    else
    {
      if ( !(unsigned int)ndisIfGetFilterIfInfoFromRegistry(a1, &a1->InterfaceGuid.Data1) )
      {
        goto LABEL_8;
      }
      if ( ExUuidCreate(&a1->InterfaceGuid) >= 0 )
      {
        InterfaceGuid = a1->InterfaceGuid;
        ndisIfSetFilterIfInfoInRegistry(a1, (__int128 *)&InterfaceGuid);
        goto LABEL_8;
      }
    }
    v6 = -1073741823;
  }
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v6;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1,
      v10);
  }
  return v6;
}
