/*
 * XREFs of NtfsUpdateTPInfo
 * Callers:
 *     NtfsInitializeClusterAllocation
 *     NtfsSetTPMap
 * Callees:
 *     memset
 *     NtfsDeviceIoControlAsync3
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSyncTPMap
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  unsigned int v6; // ebx
  char v7; // r15
  size_t v8; // rax
  _IRP *PoolWithTag; // rdi
  __int64 v10; // r9
  int Status; // ebx
  __int64 SystemBuffer_high; // rcx
  unsigned int Flink; // eax
  __int64 v14; // r13
  __int64 v15; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r8
  unsigned __int128 v18; // rtt
  unsigned int v19; // eax
  ULONG v20; // ebx
  unsigned __int64 v21; // rax
  PIRP Irp; // [rsp+68h] [rbp-A0h] BYREF
  _IRP *v23; // [rsp+70h] [rbp-98h]
  PULONG v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  unsigned __int64 v26; // [rsp+88h] [rbp-80h]
  unsigned __int64 v27; // [rsp+90h] [rbp-78h]
  size_t Size; // [rsp+98h] [rbp-70h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-68h]
  _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-48h]
  char v32; // [rsp+110h] [rbp+8h]
  ULONG v34; // [rsp+120h] [rbp+18h]
  unsigned __int64 v35; // [rsp+128h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 104);
  v23 = 0LL;
  v24 = 0LL;
  v25 = *(_QWORD *)(v3 + 8152);
  v4 = 0LL;
  v35 = 0LL;
  v26 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v26;
  v6 = ((((unsigned int)((-v25 & (v25 + v26 - 1)) / v25) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v32 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v34 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
    {
      v8 = 64LL;
    }
    Size = v8;
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v8, 'MDtN');
    v23 = PoolWithTag;
    if ( PoolWithTag )
    {
      break;
    }
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B9Du);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285597LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *(_DWORD *)&PoolWithTag->Type = 28;
    *(_DWORD *)(&PoolWithTag->Size + 1) = -2147483643;
    HIDWORD(PoolWithTag->MdlAddress) = 32;
    PoolWithTag->Flags = 16;
    LODWORD(PoolWithTag->ThreadListEntry.Flink) = 1;
    HIDWORD(PoolWithTag->ThreadListEntry.Flink) = 16;
    HIDWORD(PoolWithTag->ThreadListEntry.Blink) = 40;
    if ( v7 )
    {
      *(&PoolWithTag->Flags + 1) = 48;
      PoolWithTag->AssociatedIrp.IrpCount = 16;
      PoolWithTag->IoStatus.Pointer = (PVOID)v4;
      PoolWithTag->IoStatus.Information = v5;
    }
    else
    {
      LODWORD(PoolWithTag->MdlAddress) |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Status = NtfsDeviceIoControlAsync3(
               a1,
               *(_DEVICE_OBJECT **)(v3 + 224),
               v3,
               v10,
               (IO_COMPLETION_ROUTINE *)&NtfsDsmMapOrAllocationCompletionRoutine,
               &Event,
               PoolWithTag,
               0x40u,
               v34,
               1,
               0LL,
               &Irp);
    if ( Status >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = Irp->IoStatus.Status;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( Status == -1073741789 )
    {
      v5 >>= 1;
      v27 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BEAu);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285674LL);
      }
      goto LABEL_20;
    }
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x45BF3u);
      }
      NtfsRaiseStatusInternal(a1, Status, 0, 0, 285683LL);
    }
    SystemBuffer_high = HIDWORD(PoolWithTag->AssociatedIrp.SystemBuffer);
    if ( (unsigned int)SystemBuffer_high < 0x24
      || (Flink = (unsigned int)PoolWithTag->ThreadListEntry.Flink, Flink < 0x20)
      || (unsigned int)SystemBuffer_high + Flink > v34 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BFFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 285695LL);
    }
    v14 = (__int64)PoolWithTag + SystemBuffer_high;
    if ( v7 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 != v25 )
      {
        v25 = *(_QWORD *)(v14 + 8);
        v31 = v15;
        v4 = 0LL;
        v35 = 0LL;
        v29 = 0LL;
        v5 = v26;
        v27 = v26;
        v7 = 0;
        v6 = ((((unsigned int)((-v15 & (v15 + v26 - 1)) / v15) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v23 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v32 )
    {
      break;
    }
    *(_DWORD *)(v3 + 8164) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8136));
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v32 = 1;
LABEL_52:
    NtfsSyncTPMap(a1, v35, v14);
    *(_DWORD *)(v3 + 8164) &= ~1u;
    v4 = *(_QWORD *)(v14 + 16) + *(_QWORD *)(v14 + 8) * *(unsigned int *)(v14 + 24) + v35;
    v35 = v4;
    v29 = v4;
    if ( v4 >= v26 )
    {
      goto LABEL_55;
    }
    if ( v5 + v4 > v26 )
    {
      v5 = v26 - v4;
      v27 = v26 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  if ( v35 )
  {
    goto LABEL_52;
  }
  v16 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v17 = *(_QWORD *)(v3 + 8184);
  if ( v17 == -1LL )
  {
    v17 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v3 + 8184) = v17;
    *(_QWORD *)(v3 + 8176) = v17;
  }
  if ( !(v17 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v16 < v17 )
    {
      v19 = 0;
    }
    else
    {
      *(_QWORD *)&v18 = v16 - v17;
      *((_QWORD *)&v18 + 1) = v17 % *(unsigned int *)(v3 + 356);
      v19 = (v17 != 0) + (unsigned int)(v18 / *(unsigned __int64 *)(v3 + 8152));
    }
    v20 = v19 + 1;
    v24 = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), (((v19 + 8) >> 3) + 3) & 0xFFFFFFFC, 'MBtN');
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8136), v24, v20);
    v24 = 0LL;
    v21 = *(_QWORD *)(v3 + 8184);
    if ( v20 <= 1 )
    {
      if ( v16 < v21 )
      {
        v21 = v16;
      }
      *(_QWORD *)(v3 + 8184) = v21;
    }
    else
    {
      *(_QWORD *)(v3 + 0x2000) = (v16 - v21) % *(_QWORD *)(v3 + 8152);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    goto LABEL_52;
  }
LABEL_55:
  ExFreePoolWithTag(PoolWithTag, 0);
}
