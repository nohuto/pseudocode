/*
 * XREFs of ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisAllocateAndInitializeTimestampForFilter@@YAPEAU_NDIS_TIMESTAMP_CAPABILITIES@@PEAU1@@Z
 *     ?ndisFAllocateFilterOffload@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisUpdateFilterFakeStatus@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisMSleep
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisIndicateInitialStateToFilter(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  _NDIS_FILTER_BLOCK *HigherFilter; // r15
  _NDIS_FILTER_BLOCK *LowerFilter; // r13
  unsigned __int64 *p_Lock; // rsi
  KIRQL v6; // al
  KIRQL v7; // r12
  unsigned __int64 *v8; // rcx
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  _NDIS_OFFLOAD *p_TopCapabilities; // rcx
  __int128 v11; // xmm0
  _NDIS_FILTER_TASK_OFFLOAD *v12; // rdx
  char v13; // r15
  void (__fastcall *v14)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopHwTimestampCapabilities; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rax
  unsigned __int8 XState; // al
  void (__stdcall *v18)(PVOID); // rax
  void (__fastcall *v19)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // rcx
  unsigned int v20; // eax
  _NDIS_TIMESTAMP_CAPABILITIES *v21; // rax
  unsigned __int8 v22; // al
  bool v23; // cf
  KSPIN_LOCK *v24; // rcx
  _NDIS_FILTER_TASK_OFFLOAD *v25; // rdx
  void (__fastcall *v26)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  void *v27; // rax
  KIRQL v28; // dl
  unsigned __int8 v29; // al
  KSPIN_LOCK *v30; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCapabilities; // rax
  KIRQL v32; // dl
  unsigned __int8 v33; // al
  KSPIN_LOCK *v34; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCurrentConfig; // rax
  KIRQL v36; // dl
  _NDIS_TIMESTAMP_CAPABILITIES *v37; // rax
  __int128 v38; // xmm0
  unsigned int *p_UdpEsp; // rdx
  _NDIS_FILTER_TASK_OFFLOAD *v40; // rdx
  void *v41; // rax
  KIRQL v42; // dl
  KSPIN_LOCK *v43; // rcx
  KIRQL v44; // dl
  _NDIS_TIMESTAMP_CAPABILITIES *v45; // rax
  void *v46; // rax
  KIRQL v47; // dl
  KIRQL v48; // dl
  _NDIS_TIMESTAMP_CAPABILITIES *v49; // rax
  unsigned __int8 v50[16]; // [rsp+30h] [rbp-D0h] BYREF
  struct _NDIS_STATUS_INDICATION v51; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+D0h] [rbp-30h]
  __int128 v55; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v56; // [rsp+E8h] [rbp-18h]
  __int128 v57; // [rsp+F8h] [rbp-8h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  _OWORD v59[14]; // [rsp+110h] [rbp+10h] BYREF

  Miniport = a1->Miniport;
  HigherFilter = a1->HigherFilter;
  LowerFilter = a1->LowerFilter;
  v50[0] = 0;
  memset(&v51, 0, sizeof(v51));
  memset(v59, 0, 0xDCuLL);
  v50[2] = 1;
  v55 = 0LL;
  v58 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Bu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      *(_QWORD *)v50);
  }
  p_Lock = &a1->Lock;
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  while ( 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
    v7 = v6;
    a1->LockThread = KeGetCurrentThread();
    v8 = &a1->Lock;
    if ( (a1->Flags & 0x2000) == 0 )
    {
      break;
    }
    a1->LockThread = 0LL;
    KeReleaseSpinLock(v8, v6);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeStallExecutionProcessor(1u);
    }
    else
    {
      NdisMSleep(0x32u);
    }
  }
  a1->Flags |= 0x2000u;
  a1->LockThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(v8);
  *(_QWORD *)((char *)&v52 + 4) = *(_QWORD *)&a1->MediaConnectState;
  v53 = *(_OWORD *)&a1->XmitLinkSpeed;
  v54 = *(_QWORD *)&a1->PauseFunctions;
  LODWORD(v52) = 2621824;
  if ( !HigherFilter )
  {
    ndisMAcquireStInLockWithSpinLock(Miniport, v50);
    Offload = Miniport->Offload;
    if ( Offload && Offload->SupportsOffload )
    {
      p_TopCapabilities = &Offload->TopCapabilities;
      v59[0] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v59[1] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v59[2] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v59[3] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v59[4] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      v59[5] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      v59[6] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv6.MaxOffLoadSize;
      v11 = *(_OWORD *)&p_TopCapabilities->IPsecV2.Encapsulation;
      p_TopCapabilities = (_NDIS_OFFLOAD *)((char *)p_TopCapabilities + 128);
      v59[7] = v11;
      v59[8] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v59[9] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v59[10] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v59[11] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v59[12] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      *(_QWORD *)&v59[13] = *(_QWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      DWORD2(v59[13]) = p_TopCapabilities->LsoV2.IPv4.MinSegmentCount;
      if ( !a1->Offload && (unsigned int)ndisFAllocateFilterOffload(a1) )
      {
        v13 = 0;
        goto LABEL_11;
      }
      v12 = a1->Offload;
      *(_OWORD *)&v12->OffloadCaps.Header.Type = v59[0];
      *(_OWORD *)((char *)&v12->OffloadCaps.Checksum.IPv4Receive + 4) = v59[1];
      *(_OWORD *)((char *)&v12->OffloadCaps.Checksum.IPv6Receive + 4) = v59[2];
      *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v12->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v59[3];
      *(_OWORD *)&v12->OffloadCaps.IPsecV1.Supported.IPv4Options = v59[4];
      *(_OWORD *)&v12->OffloadCaps.LsoV2.IPv4.Encapsulation = v59[5];
      *(_OWORD *)&v12->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize = v59[6];
      v12 = (_NDIS_FILTER_TASK_OFFLOAD *)((char *)v12 + 128);
      *(_OWORD *)&v12[-1].OffloadCaps.UdpSegmentation.IPv6.MaxOffLoadSize = v59[7];
      *(_OWORD *)&v12->OffloadCaps.Header.Type = v59[8];
      *(_OWORD *)((char *)&v12->OffloadCaps.Checksum.IPv4Receive + 4) = v59[9];
      *(_OWORD *)((char *)&v12->OffloadCaps.Checksum.IPv6Receive + 4) = v59[10];
      *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v12->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v59[11];
      *(_OWORD *)&v12->OffloadCaps.IPsecV1.Supported.IPv4Options = v59[12];
      *(_QWORD *)&v12->OffloadCaps.LsoV2.IPv4.Encapsulation = *(_QWORD *)&v59[13];
      v12->OffloadCaps.LsoV2.IPv4.MinSegmentCount = DWORD2(v59[13]);
      v51.StatusBuffer = v59;
      v51.Header = (_NDIS_OBJECT_HEADER)7340440;
      v51.SourceHandle = Miniport;
      v51.StatusCode = 1073872902;
      v51.StatusBufferSize = 220;
      ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
      ndisFIndicateStatusToFilter(a1, &v51);
      ndisMAcquireStInLockWithSpinLock(Miniport, v50);
    }
    v13 = 1;
LABEL_11:
    DWORD1(v52) = Miniport->MediaConnectState;
    DWORD2(v52) = Miniport->MediaDuplexState;
    v53 = *(_OWORD *)&Miniport->XmitLinkSpeed;
    v14 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
    if ( Miniport->MediaConnectState != MediaConnectStateConnected )
    {
      v14 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFakeFilterReceiveHandler;
    }
    a1->FilterIndicateReceiveNetBufferListsHandler = v14;
    *((_DWORD *)&v51.Header + 1) = 0;
    v51.Header = (_NDIS_OBJECT_HEADER)7340440;
    memset(&v51.Guid, 0, 52);
    v51.StatusBuffer = &v52;
    memset(&v51.PortNumber, 0, 32);
    v51.SourceHandle = Miniport;
    v51.StatusCode = 1073807383;
    v51.StatusBufferSize = 40;
    ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
    ndisFIndicateStatusToFilter(a1, &v51);
    ndisMAcquireStInLockWithSpinLock(Miniport, v50);
    TopHwTimestampCapabilities = Miniport->TopHwTimestampCapabilities;
    if ( TopHwTimestampCapabilities )
    {
      v55 = *(_OWORD *)&TopHwTimestampCapabilities->Header.Type;
      v56 = *(_OWORD *)&TopHwTimestampCapabilities->CrossTimestamp;
      v57 = *(_OWORD *)&TopHwTimestampCapabilities->Reserved2;
      v58 = *(_QWORD *)&TopHwTimestampCapabilities->TimestampFlags.AllReceiveHw;
      if ( a1->HwTimestampCapabilities
        || (v21 = ndisAllocateAndInitializeTimestampForFilter(Miniport->TopHwTimestampCapabilities),
            (a1->HwTimestampCapabilities = v21) != 0LL) )
      {
        if ( v13 )
        {
          *((_DWORD *)&v51.Header + 1) = 0;
          v51.Header = (_NDIS_OBJECT_HEADER)7340440;
          memset(&v51.Guid, 0, 52);
          v51.SourceHandle = Miniport;
          memset(&v51.PortNumber, 0, 32);
          v51.StatusCode = 1074073600;
          v51.StatusBuffer = &v55;
          v51.StatusBufferSize = 56;
          ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
          ndisFIndicateStatusToFilter(a1, &v51);
        }
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
    }
    ndisMAcquireStInLockWithSpinLock(Miniport, v50);
    TopTimestampConfig = Miniport->TopTimestampConfig;
    if ( TopTimestampConfig )
    {
      v55 = *(_OWORD *)&TopTimestampConfig->Header.Type;
      v56 = *(_OWORD *)&TopTimestampConfig->CrossTimestamp;
      v57 = *(_OWORD *)&TopTimestampConfig->Reserved2;
      v58 = *(_QWORD *)&TopTimestampConfig->TimestampFlags.AllReceiveHw;
      if ( a1->HwTimestampCurrentConfig
        || (v49 = ndisAllocateAndInitializeTimestampForFilter(Miniport->TopTimestampConfig),
            (a1->HwTimestampCurrentConfig = v49) != 0LL) )
      {
        if ( v13 )
        {
          *((_DWORD *)&v51.Header + 1) = 0;
          v51.Header = (_NDIS_OBJECT_HEADER)7340440;
          memset(&v51.Guid, 0, 52);
          v51.SourceHandle = Miniport;
          memset(&v51.PortNumber, 0, 32);
          v51.StatusCode = 1074073601;
          v51.StatusBuffer = &v55;
          v51.StatusBufferSize = 56;
          ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
          ndisFIndicateStatusToFilter(a1, &v51);
        }
      }
    }
    else
    {
      ndisMReleaseStInLockAndSpinLock(Miniport, v50[0]);
    }
    goto LABEL_17;
  }
  while ( 1 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
    HigherFilter->LockThread = KeGetCurrentThread();
    v23 = (HigherFilter->Flags & 0x2000) != 0;
    v24 = &HigherFilter->Lock;
    v50[1] = v22;
    v50[0] = v22;
    if ( !v23 )
    {
      break;
    }
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(v24, v22);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeStallExecutionProcessor(1u);
    }
    else
    {
      NdisMSleep(0x32u);
    }
  }
  HigherFilter->Flags |= 0x2000u;
  HigherFilter->LockThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(v24);
  v25 = HigherFilter->Offload;
  if ( v25 )
  {
    v59[0] = *(_OWORD *)&v25->OffloadCaps.Header.Type;
    v59[1] = *(_OWORD *)((char *)&v25->OffloadCaps.Checksum.IPv4Receive + 4);
    v59[2] = *(_OWORD *)((char *)&v25->OffloadCaps.Checksum.IPv6Receive + 4);
    v59[3] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v25->OffloadCaps.LsoV1.IPv4 + 12);
    v59[4] = *(_OWORD *)&v25->OffloadCaps.IPsecV1.Supported.IPv4Options;
    v59[5] = *(_OWORD *)&v25->OffloadCaps.LsoV2.IPv4.Encapsulation;
    v59[6] = *(_OWORD *)&v25->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize;
    v38 = *(_OWORD *)&v25->OffloadCaps.IPsecV2.Encapsulation;
    p_UdpEsp = &v25->OffloadCaps.IPsecV2.UdpEsp;
    v59[7] = v38;
    v59[8] = *(_OWORD *)p_UdpEsp;
    v59[9] = *((_OWORD *)p_UdpEsp + 1);
    v59[10] = *((_OWORD *)p_UdpEsp + 2);
    v59[11] = *((_OWORD *)p_UdpEsp + 3);
    v59[12] = *((_OWORD *)p_UdpEsp + 4);
    *(_QWORD *)&v59[13] = *((_QWORD *)p_UdpEsp + 10);
    DWORD2(v59[13]) = p_UdpEsp[22];
    if ( a1->Offload || !(unsigned int)ndisFAllocateFilterOffload(a1) )
    {
      v40 = a1->Offload;
      *(_OWORD *)&v40->OffloadCaps.Header.Type = v59[0];
      *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv4Receive + 4) = v59[1];
      *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv6Receive + 4) = v59[2];
      *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v40->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v59[3];
      *(_OWORD *)&v40->OffloadCaps.IPsecV1.Supported.IPv4Options = v59[4];
      *(_OWORD *)&v40->OffloadCaps.LsoV2.IPv4.Encapsulation = v59[5];
      *(_OWORD *)&v40->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize = v59[6];
      v40 = (_NDIS_FILTER_TASK_OFFLOAD *)((char *)v40 + 128);
      *(_OWORD *)&v40[-1].OffloadCaps.UdpSegmentation.IPv6.MaxOffLoadSize = v59[7];
      *(_OWORD *)&v40->OffloadCaps.Header.Type = v59[8];
      *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv4Receive + 4) = v59[9];
      *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv6Receive + 4) = v59[10];
      *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v40->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v59[11];
      *(_OWORD *)&v40->OffloadCaps.IPsecV1.Supported.IPv4Options = v59[12];
      *(_QWORD *)&v40->OffloadCaps.LsoV2.IPv4.Encapsulation = *(_QWORD *)&v59[13];
      v40->OffloadCaps.LsoV2.IPv4.MinSegmentCount = DWORD2(v59[13]);
      v41 = Miniport;
      if ( LowerFilter )
      {
        v41 = LowerFilter;
      }
      v51.Header = (_NDIS_OBJECT_HEADER)7340440;
      v51.SourceHandle = v41;
      v51.StatusBuffer = v59;
      v51.StatusCode = 1073872902;
      v51.StatusBufferSize = 220;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
      v42 = v50[1];
      HigherFilter->Flags &= ~0x2000u;
      HigherFilter->LockThread = 0LL;
      KeReleaseSpinLock(&HigherFilter->Lock, v42);
      ndisFIndicateStatusToFilter(a1, &v51);
      while ( 1 )
      {
        NDIS_ACQUIRE_FILTER_SPIN_LOCK(HigherFilter, v50);
        v43 = &HigherFilter->Lock;
        if ( (HigherFilter->Flags & 0x2000) == 0 )
        {
          break;
        }
        v44 = v50[0];
        HigherFilter->LockThread = 0LL;
        KeReleaseSpinLock(v43, v44);
        if ( KeGetCurrentIrql() == 2 )
        {
          KeStallExecutionProcessor(1u);
        }
        else
        {
          NdisMSleep(0x32u);
        }
      }
      HigherFilter->Flags |= 0x2000u;
      HigherFilter->LockThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(v43);
      v50[1] = v50[0];
    }
    else
    {
      v50[2] = 0;
    }
  }
  v26 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
  if ( HigherFilter->MediaConnectState != MediaConnectStateConnected )
  {
    v26 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFakeFilterReceiveHandler;
  }
  a1->FilterIndicateReceiveNetBufferListsHandler = v26;
  *(_OWORD *)&v51.Header.Type = 0LL;
  v27 = Miniport;
  v51.Header = (_NDIS_OBJECT_HEADER)7340440;
  if ( LowerFilter )
  {
    v27 = LowerFilter;
  }
  memset(&v51.Guid, 0, 52);
  v51.SourceHandle = v27;
  memset(&v51.PortNumber, 0, 32);
  v51.StatusBuffer = &v52;
  v51.StatusCode = 1073807383;
  v51.StatusBufferSize = 40;
  NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
  v28 = v50[1];
  HigherFilter->Flags &= ~0x2000u;
  HigherFilter->LockThread = 0LL;
  KeReleaseSpinLock(&HigherFilter->Lock, v28);
  ndisFIndicateStatusToFilter(a1, &v51);
  while ( 1 )
  {
    v29 = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
    HigherFilter->LockThread = KeGetCurrentThread();
    v23 = (HigherFilter->Flags & 0x2000) != 0;
    v30 = &HigherFilter->Lock;
    v50[1] = v29;
    if ( !v23 )
    {
      break;
    }
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(v30, v29);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeStallExecutionProcessor(1u);
    }
    else
    {
      NdisMSleep(0x32u);
    }
  }
  HigherFilter->Flags |= 0x2000u;
  HigherFilter->LockThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(v30);
  HwTimestampCapabilities = HigherFilter->HwTimestampCapabilities;
  if ( HwTimestampCapabilities )
  {
    v55 = *(_OWORD *)&HwTimestampCapabilities->Header.Type;
    v56 = *(_OWORD *)&HwTimestampCapabilities->CrossTimestamp;
    v57 = *(_OWORD *)&HwTimestampCapabilities->Reserved2;
    v58 = *(_QWORD *)&HwTimestampCapabilities->TimestampFlags.AllReceiveHw;
    if ( a1->HwTimestampCapabilities
      || (v45 = ndisAllocateAndInitializeTimestampForFilter(HigherFilter->HwTimestampCapabilities),
          (a1->HwTimestampCapabilities = v45) != 0LL) )
    {
      if ( v50[2] )
      {
        *(_OWORD *)&v51.Header.Type = 0LL;
        v46 = Miniport;
        if ( LowerFilter )
        {
          v46 = LowerFilter;
        }
        v51.Header = (_NDIS_OBJECT_HEADER)7340440;
        memset(&v51.Guid, 0, 52);
        v51.SourceHandle = v46;
        memset(&v51.PortNumber, 0, 32);
        v51.StatusBuffer = &v55;
        v51.StatusCode = 1074073600;
        v51.StatusBufferSize = 56;
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
        v47 = v50[1];
        HigherFilter->Flags &= ~0x2000u;
        HigherFilter->LockThread = 0LL;
        KeReleaseSpinLock(&HigherFilter->Lock, v47);
        ndisFIndicateStatusToFilter(a1, &v51);
      }
    }
    else
    {
      v50[2] = 0;
    }
  }
  else
  {
    NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
    v32 = v50[1];
    HigherFilter->Flags &= ~0x2000u;
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(&HigherFilter->Lock, v32);
  }
  while ( 1 )
  {
    v33 = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
    HigherFilter->LockThread = KeGetCurrentThread();
    v23 = (HigherFilter->Flags & 0x2000) != 0;
    v34 = &HigherFilter->Lock;
    v50[1] = v33;
    if ( !v23 )
    {
      break;
    }
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(v34, v33);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeStallExecutionProcessor(1u);
    }
    else
    {
      NdisMSleep(0x32u);
    }
  }
  HigherFilter->Flags |= 0x2000u;
  HigherFilter->LockThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(v34);
  HwTimestampCurrentConfig = HigherFilter->HwTimestampCurrentConfig;
  p_Lock = &a1->Lock;
  if ( HwTimestampCurrentConfig )
  {
    v55 = *(_OWORD *)&HwTimestampCurrentConfig->Header.Type;
    v56 = *(_OWORD *)&HwTimestampCurrentConfig->CrossTimestamp;
    v57 = *(_OWORD *)&HwTimestampCurrentConfig->Reserved2;
    v58 = *(_QWORD *)&HwTimestampCurrentConfig->TimestampFlags.AllReceiveHw;
    if ( a1->HwTimestampCurrentConfig
      || (v37 = ndisAllocateAndInitializeTimestampForFilter(HigherFilter->HwTimestampCurrentConfig),
          (a1->HwTimestampCurrentConfig = v37) != 0LL) )
    {
      if ( v50[2] )
      {
        *(_OWORD *)&v51.Header.Type = 0LL;
        *(_OWORD *)&v51.StatusBuffer = 0LL;
        if ( LowerFilter )
        {
          Miniport = (_NDIS_MINIPORT_BLOCK *)LowerFilter;
        }
        v51.Header = (_NDIS_OBJECT_HEADER)7340440;
        memset(&v51.PortNumber, 0, 32);
        v51.SourceHandle = Miniport;
        v51.StatusCode = 1074073601;
        memset(&v51.Guid.Data2, 0, 48);
        v51.StatusBuffer = &v55;
        v51.StatusBufferSize = 56;
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
        v48 = v50[1];
        HigherFilter->Flags &= ~0x2000u;
        HigherFilter->LockThread = 0LL;
        KeReleaseSpinLock(&HigherFilter->Lock, v48);
        ndisFIndicateStatusToFilter(a1, &v51);
      }
    }
  }
  else
  {
    NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
    v36 = v50[1];
    HigherFilter->Flags &= ~0x2000u;
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(&HigherFilter->Lock, v36);
  }
LABEL_17:
  XState = a1->XState;
  if ( a1->MediaConnectState == MediaConnectStateConnected )
  {
    v19 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFilterSendNetBufferLists;
    a1->XState = XState & 0xFE;
    v18 = (void (__stdcall *)(PVOID))ndisFilterCancelSendNetBufferLists;
  }
  else
  {
    a1->XState = XState | 1;
    ndisUpdateFilterFakeStatus(a1);
    v18 = NdisQueryOffloadState;
    v19 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFakeFilterSendHandler;
  }
  a1->FilterSendNetBufferListsHandler = v19;
  a1->FilterCancelSendNetBufferListsHandler = (void (__fastcall *)(void *, void *))v18;
  NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(a1);
  v20 = a1->Flags & 0xFFFFDFFF;
  a1->LockThread = 0LL;
  a1->Flags = v20;
  KeReleaseSpinLock(p_Lock, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Cu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
}
