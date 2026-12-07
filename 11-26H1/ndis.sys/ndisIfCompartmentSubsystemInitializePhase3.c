/*
 * XREFs of ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 */

__int64 ndisIfCompartmentSubsystemInitializePhase3(void)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v0; // r14
  int Network; // esi
  struct _NDIS_IF_COMPARTMENT_BLOCK *v2; // rdi
  struct _NDIS_IF_COMPARTMENT_BLOCK *v3; // r13
  char v4; // r15
  KIRQL v5; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rbp
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  KIRQL v10; // bl
  __int16 v11; // cx
  KIRQL v12; // al
  KIRQL v13; // bl
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF

  v0 = qword_140124A60;
  Network = 0;
  while ( v0 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60 )
  {
    v2 = v0;
    v3 = v0;
    v4 = 0;
    v0 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v0;
    v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v3 + 5);
    KeReleaseSpinLock(&ndisIfListLock, v5);
    if ( NetworkBlock )
    {
      goto LABEL_5;
    }
    Network = ndisIfCreateNetwork((struct _GUID *)v3 + 5, *((_DWORD *)v3 + 4), v8, v9);
    if ( Network >= 0 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v3 + 5);
      KeReleaseSpinLock(&ndisIfListLock, v10);
      if ( !NetworkBlock )
      {
        goto LABEL_12;
      }
LABEL_5:
      *((_QWORD *)v2 + 7) = NetworkBlock;
      if ( !*((_QWORD *)v2 + 213) )
      {
        v11 = *((_WORD *)v3 + 39);
        if ( !v11 )
        {
          goto LABEL_9;
        }
        v15 = (*((_QWORD *)v3 + 9) >> 24) & 0xFFFFFF;
        if ( (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v11, &v15, 0LL, 0) )
        {
          *((_QWORD *)v3 + 9) = 0LL;
LABEL_9:
          v4 = 1;
        }
        LOBYTE(v7) = v4;
        Network = ndisIfCreateInterface(
                    NetworkBlock,
                    v7,
                    (struct _NDIS_IF_COMPARTMENT_BLOCK *)((char *)v2 + 64),
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    NdisIfBlockSourceAutomaticLoopback);
      }
      if ( Network >= 0 )
      {
LABEL_12:
        _InterlockedIncrement((volatile signed __int32 *)v2 + 11);
        ndisNsiNotifyClientCompartmentChange(v2, 1);
        v12 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        *((_DWORD *)v2 + 10) &= ~8u;
        v13 = v12;
        COMPARTMENTBLOCK_DECREMENT_REF(v2);
        KeReleaseSpinLock(&ndisIfListLock, v13);
      }
    }
  }
  return (unsigned int)Network;
}
