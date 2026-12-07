/*
 * XREFs of ndisIfCreateCompartment
 * Callers:
 *     ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     memmove
 *     ndisCmGetThreadState
 *     ndisIfCreateCompartmentBlock
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_l_guid_
 *     WPP_RECORDER_SF_l_guid_d
 *     WPP_RECORDER_SF_l_guid_Lq
 */

__int64 __fastcall ndisIfCreateCompartment(__int64 a1, struct _NDIS_IF_COMPARTMENT_BLOCK **a2)
{
  __int64 v2; // r14
  int Network; // ebx
  char v6; // r13
  __int128 *v7; // rbp
  KIRQL v8; // r12
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlockByGuid; // rax
  struct _NDIS_IF_COMPARTMENT_BLOCK *v10; // rdi
  int v11; // eax
  struct _NDIS_IF_COMPARTMENT_BLOCK *v12; // rax
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // al
  int v18; // eax
  bool v19; // cf
  __int128 v20; // xmm0
  KIRQL v21; // al
  KIRQL v22; // bl
  unsigned __int16 v23; // r9
  KIRQL v24; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // r12
  __int64 v26; // rdx
  _OWORD *v27; // rcx
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  KIRQL v30; // r14
  int MessageGuid; // [rsp+20h] [rbp-78h]
  struct _NDIS_IF_COMPARTMENT_BLOCK *v35; // [rsp+B0h] [rbp+18h] BYREF
  int v36; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  Network = 0;
  v6 = 0;
  v7 = (__int128 *)(v2 + 1080);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x16u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      (__int64)v7);
  }
  *a2 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlockByGuid = ndisIfFindCompartmentBlockByGuid((const struct _GUID *)(v2 + 1080));
  v35 = CompartmentBlockByGuid;
  v10 = CompartmentBlockByGuid;
  if ( CompartmentBlockByGuid )
  {
    v11 = *((_DWORD *)CompartmentBlockByGuid + 10);
    if ( (v11 & 1) != 0 )
    {
      v10 = 0LL;
      v35 = 0LL;
      goto LABEL_9;
    }
    if ( (v11 & 2) != 0 )
    {
      v6 = 1;
      *((_DWORD *)v10 + 10) = v11 & 0xFFFFFFF5 | 8;
      v12 = v10;
LABEL_8:
      _InterlockedIncrement((volatile signed __int32 *)v12 + 11);
      goto LABEL_9;
    }
    v12 = v10;
    if ( *(_DWORD *)(a1 + 48) != 1 )
    {
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x17u,
        (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
        v2 + 1080);
    }
    v10 = 0LL;
    v35 = 0LL;
    Network = -1073741270;
  }
LABEL_9:
  v13 = v6;
  KeReleaseSpinLock(&ndisIfListLock, v8);
  v17 = v6;
  if ( Network < 0 )
  {
    goto LABEL_36;
  }
  if ( !v10 )
  {
    v18 = ndisIfCreateCompartmentBlock(0, (struct _GUID *)(v2 + 1080), 0LL, &v35);
    v10 = v35;
    Network = v18;
    v17 = v6;
    if ( Network < 0 )
    {
      goto LABEL_36;
    }
    v19 = *(_BYTE *)(v2 + 1) < 2u;
    v6 = 1;
    *a2 = v35;
    if ( !v19 )
    {
      *((_DWORD *)v10 + 420) = *(_DWORD *)(v2 + 1616);
    }
    *((_DWORD *)v10 + 16) = *(_DWORD *)v2;
    v20 = *v7;
    *(_OWORD *)((char *)v10 + 1144) = *v7;
    *((_DWORD *)v10 + 419) = *(_DWORD *)(v2 + 1612);
    if ( (*((_DWORD *)v10 + 420) & 4) != 0 )
    {
      *(_OWORD *)((char *)v10 + 1684) = v20;
    }
    else
    {
      v21 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      LODWORD(v35) = 0;
      v22 = v21;
      ndisCmGetThreadState(KeGetCurrentThread(), &v35, &v36);
      *(_OWORD *)((char *)v10 + 1684) = *(_OWORD *)((char *)ndisIfFindCompartmentBlock((unsigned int)v35) + 1144);
      KeReleaseSpinLock(&ndisIfListLock, v22);
    }
    Network = ndisIfCreateNetwork((struct _GUID *)v10 + 5, *((_DWORD *)v10 + 4), v15, v16);
    if ( Network < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_25:
        v17 = v13;
        goto LABEL_36;
      }
      v23 = 24;
LABEL_24:
      WPP_RECORDER_SF_l_guid_d(WPP_GLOBAL_Control->AutoLogContext, v14, v15, v23, MessageGuid);
      goto LABEL_25;
    }
    v24 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v10 + 5);
    KeReleaseSpinLock(&ndisIfListLock, v24);
    if ( !NetworkBlock )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_l_guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          v15,
          0x19u,
          MessageGuid,
          *((_DWORD *)v10 + 4),
          v2 + 1080);
      }
      Network = -1073741772;
      goto LABEL_25;
    }
    LOBYTE(v14) = 1;
    *((_QWORD *)v10 + 7) = NetworkBlock;
    Network = ndisIfCreateInterface(
                NetworkBlock,
                v14,
                (struct _NDIS_IF_COMPARTMENT_BLOCK *)((char *)v10 + 64),
                0LL,
                0LL,
                0LL,
                0LL,
                NdisIfBlockSourceAutomaticLoopback);
    if ( Network < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_25;
      }
      v23 = 26;
      goto LABEL_24;
    }
  }
  v26 = 4LL;
  v27 = (_OWORD *)((char *)v10 + 1160);
  v28 = (_OWORD *)(v2 + 1096);
  do
  {
    *v27 = *v28;
    v27[1] = v28[1];
    v27[2] = v28[2];
    v27[3] = v28[3];
    v27[4] = v28[4];
    v27[5] = v28[5];
    v27[6] = v28[6];
    v27 += 8;
    v29 = v28[7];
    v28 += 8;
    *(v27 - 1) = v29;
    --v26;
  }
  while ( v26 );
  *(_DWORD *)v27 = *(_DWORD *)v28;
  memmove(*(void **)(a1 + 32), (char *)v10 + 64, 0x668uLL);
  **(_DWORD **)(a1 + 16) = *((_DWORD *)v10 + 4);
  v17 = v6;
LABEL_36:
  if ( v10 )
  {
    if ( v17 )
    {
      ndisNsiNotifyClientCompartmentChange(v10, 1);
    }
    v30 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( v6 )
    {
      *((_DWORD *)v10 + 10) &= ~8u;
    }
    COMPARTMENTBLOCK_DECREMENT_REF(v10);
    KeReleaseSpinLock(&ndisIfListLock, v30);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l_guid_Lq(WPP_GLOBAL_Control->AutoLogContext, v14, v15, v16, MessageGuid);
  }
  return (unsigned int)Network;
}
