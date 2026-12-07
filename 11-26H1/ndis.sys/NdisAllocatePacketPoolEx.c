/*
 * XREFs of NdisAllocatePacketPoolEx
 * Callers:
 *     ?ndisVerifierAllocatePacketPoolEx@@YAXPEAHPEAPEAXIII@Z
 *     DriverEntry
 *     NdisAllocatePacketPool
 * Callees:
 *     NdisAllocatePacket
 *     NdisFreePacket
 *     NdisPacketSize
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

void __stdcall NdisAllocatePacketPoolEx(
        PNDIS_STATUS Status,
        PNDIS_HANDLE PoolHandle,
        UINT NumberOfDescriptors,
        UINT NumberOfOverflowDescriptors,
        UINT ProtocolReservedLength)
{
  PVOID v5; // rsi
  ULONG v10; // r15d
  __int64 v11; // rax
  UINT v12; // esi
  UINT v13; // ebp
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v15; // rdi
  UINT v16; // eax
  KIRQL v17; // al
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v19; // rsi
  int v20; // eax
  KIRQL v21; // al
  _LIST_ENTRY *v22; // r8
  _LIST_ENTRY **v23; // rdx
  int v24; // [rsp+28h] [rbp-40h]
  PVOID v25; // [rsp+30h] [rbp-38h] BYREF
  PVOID v26; // [rsp+38h] [rbp-30h] BYREF
  PNDIS_PACKET Packet; // [rsp+78h] [rbp+10h] BYREF

  v5 = *PoolHandle;
  Packet = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v10 = 1886405710;
  RtlGetCallersAddress(&v25, &v26);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids);
  }
  *PoolHandle = 0LL;
  v11 = (unsigned int)v5 & 0xFFFFFF;
  if ( v11 == 5260366 || v11 == 7357518 )
  {
    v10 = (unsigned int)v5 & 0x7FFFFFFF;
  }
  if ( NumberOfDescriptors > 0xFFFF )
  {
    goto LABEL_6;
  }
  v12 = NumberOfDescriptors + NumberOfOverflowDescriptors;
  if ( NumberOfDescriptors + NumberOfOverflowDescriptors < NumberOfDescriptors )
  {
    *Status = -1073741811;
    return;
  }
  if ( v12 > 0xFFFF )
  {
    v12 = 0xFFFF;
  }
  v13 = NdisPacketSize(ProtocolReservedLength);
  if ( v13
    && v13 <= 0xFFFF
    && (Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, v10), (v15 = Pool2) != 0LL) )
  {
    Pool2[2] = v13;
    *(_DWORD *)Pool2 = v10;
    Pool2[3] = 0xFC0u / (unsigned __int16)v13;
    if ( 0xFC0u / (unsigned __int16)v13 )
    {
      *((_DWORD *)Pool2 + 5) = 4096;
      Pool2[4] = (0xFC0u / (unsigned __int16)v13 + v12 - 1) / (0xFC0u / (unsigned __int16)v13);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 4);
    v16 = v15[3];
    if ( v16 > v12 || !(_WORD)v16 )
    {
      v20 = v12 * v15[2];
      v15[3] = v12;
      v15[4] = 1;
      *((_DWORD *)v15 + 5) = v20 + 64;
    }
    *((_DWORD *)v15 + 4) = 0;
    *((_QWORD *)v15 + 10) = v15 + 36;
    *((_QWORD *)v15 + 9) = v15 + 36;
    *((_QWORD *)v15 + 6) = v15 + 20;
    *((_QWORD *)v15 + 5) = v15 + 20;
    *((_QWORD *)v15 + 8) = v15 + 28;
    *((_QWORD *)v15 + 7) = v15 + 28;
    v17 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalPacketPoolListLock);
    Flink = ndisGlobalPacketPoolList.Flink;
    v19 = (_LIST_ENTRY *)(v15 + 44);
    if ( ndisGlobalPacketPoolList.Flink->Blink != &ndisGlobalPacketPoolList )
    {
LABEL_19:
      __fastfail(3u);
    }
    v19->Flink = ndisGlobalPacketPoolList.Flink;
    *((_QWORD *)v15 + 12) = &ndisGlobalPacketPoolList;
    Flink->Blink = v19;
    ndisGlobalPacketPoolList.Flink = (_LIST_ENTRY *)(v15 + 44);
    KeReleaseSpinLock(&ndisGlobalPacketPoolListLock, v17);
    NdisAllocatePacket(Status, &Packet, v15);
    if ( *Status )
    {
      v21 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalPacketPoolListLock);
      v22 = v19->Flink;
      if ( v19->Flink->Blink != v19 )
      {
        goto LABEL_19;
      }
      v23 = (_LIST_ENTRY **)*((_QWORD *)v15 + 12);
      if ( *v23 != v19 )
      {
        goto LABEL_19;
      }
      *v23 = v22;
      v22->Blink = (_LIST_ENTRY *)v23;
      KeReleaseSpinLock(&ndisGlobalPacketPoolListLock, v21);
      ExFreePoolWithTag(v15, 0);
    }
    else
    {
      NdisFreePacket(Packet);
      *((_QWORD *)v15 + 3) = v25;
      *PoolHandle = v15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = *Status;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0xBu,
        (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids,
        v24);
    }
  }
  else
  {
LABEL_6:
    *Status = -1073741670;
  }
}
