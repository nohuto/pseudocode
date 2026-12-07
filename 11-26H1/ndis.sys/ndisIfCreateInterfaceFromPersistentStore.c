/*
 * XREFs of ndisIfCreateInterfaceFromPersistentStore
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     ndisIfFlushPendingDeletion
 *     ndisIfUpdateInterfaceFromPersistentStore
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_i_guid_
 *     WPP_RECORDER_SF_IL
 */

__int64 __fastcall ndisIfCreateInterfaceFromPersistentStore(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rdi
  KIRQL v7; // dl
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  KIRQL v11; // di
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rsi
  KIRQL v13; // dl
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rsi
  int v15; // ecx
  __int64 v16; // r9
  int v17; // ecx
  int Interface; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // ecx
  int v23; // [rsp+20h] [rbp-48h]
  unsigned int v24; // [rsp+80h] [rbp+18h] BYREF

  v24 = a3;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x10u, v23);
  }
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !ndisIfFlushPendingDeletion(*(union _NET_LUID_LH *)(a2 + 24)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 2u, v9, 0x11u, v23);
      }
      v4 = -1073741823;
      goto LABEL_24;
    }
  }
  else
  {
    KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(*(union _NET_LUID_LH *)(a2 + 24));
    KeReleaseSpinLock(&ndisIfListLock, v7);
    if ( InterfaceByNetLuid )
    {
      v4 = -1073741823;
      goto LABEL_24;
    }
  }
  v10 = *(_QWORD *)(a2 + 24);
  v24 = (v10 >> 24) & 0xFFFFFF;
  if ( v24 - 32512 > 0x4100 )
  {
    v4 = ndisIfAllocateAndVerifyNetLuidIndex(SHIWORD(v10), &v24, 0LL, 0);
    if ( v4 )
    {
      goto LABEL_24;
    }
  }
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(a2 + 36));
  KeReleaseSpinLock(&ndisIfListLock, v11);
  if ( NetworkBlock )
  {
    goto LABEL_19;
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlock = ndisIfFindCompartmentBlock(*(_DWORD *)(a2 + 52));
  if ( !CompartmentBlock )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    *(_DWORD *)(a2 + 52) = v15;
  }
  KeReleaseSpinLock(&ndisIfListLock, v13);
  if ( !CompartmentBlock )
  {
    v4 = -1073741823;
    goto LABEL_24;
  }
  NetworkBlock = (struct _NDIS_IF_NETWORK_BLOCK *)*((_QWORD *)CompartmentBlock + 7);
  if ( NetworkBlock )
  {
    *(_OWORD *)(a2 + 36) = *((_OWORD *)NetworkBlock + 2);
LABEL_19:
    v17 = *(_DWORD *)(*((_QWORD *)NetworkBlock + 6) + 16LL);
    if ( *(_DWORD *)(a2 + 52) != v17 )
    {
      *(_DWORD *)(a2 + 52) = v17;
    }
    Interface = ndisIfCreateInterface(
                  NetworkBlock,
                  0LL,
                  0LL,
                  (const union _NET_LUID_LH *)(a2 + 24),
                  a1,
                  (const struct NdisNetworkInterfacePersistedState *)a2,
                  0LL,
                  NdisIfBlockSourcePersistedNetSetup);
    v21 = v4;
    if ( Interface < 0 )
    {
      v21 = -1073741823;
    }
    v4 = v21;
    ndisIfUpdateInterfaceFromPersistentStore(a2, v19, v20);
    goto LABEL_24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i_guid_(WPP_GLOBAL_Control->AutoLogContext, v8, v9, v16, v23, *(_QWORD *)(a2 + 24), a2 + 36);
  }
  v4 = -1073741252;
LABEL_24:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IL(WPP_GLOBAL_Control->AutoLogContext, v8, v9, 0x13u, v23);
  }
  return v4;
}
