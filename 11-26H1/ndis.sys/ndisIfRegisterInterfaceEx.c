/*
 * XREFs of ndisIfRegisterInterfaceEx
 * Callers:
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     NdisIfRegisterInterface
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     NdisAllocateRefCount
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_Llq
 *     WPP_RECORDER_SF_qllq
 */

__int64 __fastcall ndisIfRegisterInterfaceEx(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        PNET_IF_INFORMATION a4,
        int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  _QWORD *Pool2; // rax
  _QWORD *v14; // r15
  unsigned int v15; // ebx
  unsigned int Flags; // eax
  unsigned __int16 v17; // cx
  unsigned __int16 FriendlyNameLength; // ax
  bool v19; // zf
  _GUID InterfaceGuid; // xmm0
  _GUID NetworkGuid; // xmm0
  size_t PhysAddressLength; // rax
  size_t v23; // rsi
  __int64 PermanentPhysAddressOffset; // rax
  _OWORD *v25; // rax
  PNET_IF_INFORMATION v26; // rdi
  __int64 v27; // rcx
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  KIRQL v36; // bp
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  struct _NDIS_IF_NETWORK_BLOCK *v39; // rsi
  _QWORD *i; // rdi
  KIRQL v41; // di
  unsigned int v42; // ecx
  unsigned int v43; // r12d
  _QWORD *v44; // rcx
  __int64 *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  __int64 v51; // rdx
  _QWORD *v52; // rax
  KIRQL v53; // bl
  int v55; // [rsp+20h] [rbp-78h]
  __int64 v56; // [rsp+50h] [rbp-48h]
  unsigned int v57; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp+20h] BYREF

  v7 = HIWORD(a2);
  v8 = (a2 >> 24) & 0xFFFFFF;
  v57 = 0;
  v58 = (a2 >> 24) & 0xFFFFFF;
  v56 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qllq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v55);
  }
  if ( !a4 )
  {
    goto LABEL_55;
  }
  if ( a4->Header.Revision != 1 )
  {
    v15 = -1073741637;
    goto LABEL_56;
  }
  if ( a4->Header.Size < 0x60u )
  {
LABEL_55:
    v15 = -1073741811;
    goto LABEL_56;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5E0uLL, 'fiDN');
  v14 = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    goto LABEL_56;
  }
  *Pool2 = 98566419LL;
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v14[187] = 0LL;
  }
  *((_DWORD *)v14 + 326) = 1;
  v14[179] = NdisAllocateRefCount(0x12u, 2);
  if ( (unsigned int)(v8 - 32512) > 0x4100 && (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v7, &v58, 0LL, 0) )
  {
    v15 = -1073741811;
LABEL_42:
    v41 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NdisDereferenceWithTag(v14[179], 0xFFu);
    v19 = (*((_DWORD *)v14 + 326))-- == 1;
    if ( v19 )
    {
      v42 = *((_DWORD *)v14 + 1);
      if ( v42 )
      {
        ndisIfFreeIfIndex(v42);
      }
      NdisFreeRefCount((struct NDIS_REFCOUNT_HANDLE__ *)v14[179]);
      v14[179] = 0LL;
      ExFreePoolWithTag(v14, 'fiDN');
    }
    KeReleaseSpinLock(&ndisIfListLock, v41);
    goto LABEL_56;
  }
  Flags = a4->Flags;
  v17 = 512;
  *((_DWORD *)v14 + 334) = Flags;
  *((_DWORD *)v14 + 140) = Flags;
  *((_DWORD *)v14 + 335) = a4->WanTunnelType;
  *((_DWORD *)v14 + 336) = a4->PortNumber;
  *((_DWORD *)v14 + 354) = a4->SupportedStatistics;
  *((_DWORD *)v14 + 350) = a5;
  FriendlyNameLength = a4->FriendlyNameLength;
  v14[164] = a2;
  if ( FriendlyNameLength > 0x200u )
  {
    *((_WORD *)v14 + 4) = 512;
LABEL_16:
    memmove((char *)v14 + 10, &a4->Header.Type + a4->FriendlyNameOffset, v17);
    goto LABEL_17;
  }
  *((_WORD *)v14 + 4) = FriendlyNameLength;
  v17 = FriendlyNameLength;
  if ( FriendlyNameLength )
  {
    goto LABEL_16;
  }
LABEL_17:
  v19 = a1 == qword_1401256F0;
  InterfaceGuid = a4->InterfaceGuid;
  *((_DWORD *)v14 + 132) = a4->AccessType;
  *((_DWORD *)v14 + 133) = a4->DirectionType;
  *((_DWORD *)v14 + 134) = a4->ConnectionType;
  *((_BYTE *)v14 + 556) = a4->ifConnectorPresent;
  *((_DWORD *)v14 + 141) = a4->MediaType;
  *((_DWORD *)v14 + 142) = a4->PhysicalMediumType;
  *((_WORD *)v14 + 262) = v7;
  *(_GUID *)((char *)v14 + 540) = InterfaceGuid;
  if ( v19 || a1 == qword_1401256E8 )
  {
    v25 = v14 + 72;
    v26 = a4 + 1;
    v27 = 5LL;
    do
    {
      v25 += 8;
      v28 = *(_OWORD *)&v26->Header.Type;
      v29 = *(_OWORD *)&v26->PhysicalLocation.FunctionNumber;
      v26 = (PNET_IF_INFORMATION)((char *)v26 + 128);
      *(v25 - 8) = v28;
      v30 = *(_OWORD *)&v26[-1].Header.Type;
      *(v25 - 7) = v29;
      v31 = *(_OWORD *)&v26[-1].PhysicalLocation.FunctionNumber;
      *(v25 - 6) = v30;
      v32 = *(_OWORD *)&v26[-1].DirectionType;
      *(v25 - 5) = v31;
      v33 = *(_OWORD *)&v26[-1].FriendlyNameLength;
      *(v25 - 4) = v32;
      v34 = *(_OWORD *)&v26[-1].InterfaceGuid.Data4[4];
      *(v25 - 3) = v33;
      v35 = *(_OWORD *)&v26[-1].NetworkGuid.Data4[4];
      *(v25 - 2) = v34;
      *(v25 - 1) = v35;
      --v27;
    }
    while ( v27 );
    *v25 = *(_OWORD *)&v26->Header.Type;
    *((_BYTE *)v14 + 1393) = 1;
    v14[165] = v14;
    if ( a3 )
    {
      v56 = a3;
      v14[176] = a3;
      *((_BYTE *)v14 + 1394) = 1;
    }
  }
  else
  {
    NetworkGuid = a4->NetworkGuid;
    PhysAddressLength = a4->PhysAddressLength;
    v14[165] = a3;
    *(_GUID *)((char *)v14 + 580) = NetworkGuid;
    if ( (unsigned int)PhysAddressLength > 0x20 )
    {
      v15 = -1073741811;
      goto LABEL_42;
    }
    *((_WORD *)v14 + 562) = PhysAddressLength;
    *((_WORD *)v14 + 579) = PhysAddressLength;
    if ( (_WORD)PhysAddressLength )
    {
      v23 = PhysAddressLength;
      memmove((char *)v14 + 1126, &a4->Header.Type + a4->PhysAddressOffset, PhysAddressLength);
      PermanentPhysAddressOffset = a4->PermanentPhysAddressOffset;
      if ( (_WORD)PermanentPhysAddressOffset )
      {
        memmove(v14 + 145, &a4->Header.Type + PermanentPhysAddressOffset, v23);
      }
    }
  }
  v36 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  if ( !memcmp((char *)v14 + 580, &ndisDefaultNetworkGuid, 0x10uLL) )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    if ( !CompartmentBlock )
    {
LABEL_30:
      v15 = -1073741811;
LABEL_41:
      KeReleaseSpinLock(&ndisIfListLock, v36);
      goto LABEL_42;
    }
    *(_OWORD *)((char *)v14 + 580) = *(_OWORD *)(*((_QWORD *)CompartmentBlock + 7) + 32LL);
  }
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)((char *)v14 + 580));
  v39 = NetworkBlock;
  if ( !NetworkBlock || (*((_DWORD *)NetworkBlock + 18) & 3) != 0 )
  {
    goto LABEL_30;
  }
  for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
  {
    if ( i[10] == a2 )
    {
      v15 = -1073741270;
      goto LABEL_41;
    }
    if ( i[10] > a2 )
    {
      break;
    }
  }
  v15 = ndisIfAllocateIfIndex(a6, &v57);
  if ( v15 )
  {
    goto LABEL_41;
  }
  v43 = v57;
  v44 = v14 + 154;
  *((_DWORD *)v14 + 1) = v57;
  v45 = (__int64 *)i[1];
  v46 = *v45;
  if ( *(__int64 **)(*v45 + 8) != v45 )
  {
    goto LABEL_53;
  }
  *v44 = v46;
  v14[155] = v45;
  *(_QWORD *)(v46 + 8) = v44;
  *v45 = (__int64)v44;
  v47 = a1 + 3;
  v48 = a1[3];
  v49 = v14 + 156;
  v14[166] = a1;
  if ( *(_QWORD **)(v48 + 8) != a1 + 3
    || (v14[157] = v47,
        *v49 = v48,
        *(_QWORD *)(v48 + 8) = v49,
        *v47 = v49,
        v50 = (_QWORD *)((char *)v39 + 56),
        v51 = *((_QWORD *)v39 + 7),
        v52 = v14 + 158,
        *(struct _NDIS_IF_NETWORK_BLOCK **)(v51 + 8) != (struct _NDIS_IF_NETWORK_BLOCK *)((char *)v39 + 56)) )
  {
LABEL_53:
    __fastfail(3u);
  }
  ++ndisInterfaceCount;
  *v52 = v51;
  v14[159] = v50;
  *(_QWORD *)(v51 + 8) = v52;
  *v50 = v52;
  *((_DWORD *)v14 + 144) = *(_DWORD *)(*((_QWORD *)v39 + 6) + 16LL);
  v14[171] = v39;
  v14[172] = *((_QWORD *)v39 + 6);
  ++*((_DWORD *)v39 + 19);
  if ( v56 )
  {
    *(_QWORD *)(v56 + 688) = v14;
    *(_DWORD *)(v56 + 680) = v43;
  }
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v14[179], 0);
  ++*((_DWORD *)v14 + 326);
  KeReleaseSpinLock(&ndisIfListLock, v36);
  ndisNsiNotifyClientInterfaceChange((struct _NDIS_IF_BLOCK *)v14, 1, 0LL, 1);
  v53 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v14, 0);
  KeReleaseSpinLock(&ndisIfListLock, v53);
  v15 = 0;
  *a7 = v43;
LABEL_56:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Llq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v55);
  }
  return v15;
}
