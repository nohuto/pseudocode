/*
 * XREFs of NtfsSetTPMap
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsIsNoSpaceForReserve
 *     NtfsPreAllocateClusters
 *     NtfsReserveClusters
 *     NtfsScanEntireBitmap
 * Callees:
 *     McTemplateU0iiiii_EtwWriteTransfer
 *     NtfsAllocateDiskFullContext
 *     NtfsDeviceIoControlAsync3
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateTPInfo
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v8; // rsi
  signed int v9; // ebx
  __int64 v10; // r13
  _LIST_ENTRY *v11; // rbx
  __int64 v12; // r15
  unsigned __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  _IRP *v21; // rax
  __int64 v22; // r9
  PIRP v23; // r15
  unsigned __int32 Status; // edx
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  ULONG v28; // r11d
  __int64 v29; // r10
  __int64 v30; // r15
  __int64 v31; // r12
  __int64 v32; // rax
  ULONG v34; // [rsp+60h] [rbp-98h]
  _IRP *Entry; // [rsp+68h] [rbp-90h]
  __int64 v36; // [rsp+70h] [rbp-88h]
  PIRP Irp; // [rsp+78h] [rbp-80h] BYREF
  __int64 v38; // [rsp+80h] [rbp-78h]
  __int64 v39; // [rsp+88h] [rbp-70h]
  ULONG StartingIndex[2]; // [rsp+90h] [rbp-68h]
  _KEVENT Event; // [rsp+98h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-48h]
  ULONG NumberToSet; // [rsp+100h] [rbp+8h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v36 = a2;
  v8 = *(_QWORD *)(a1 + 104);
  Entry = 0LL;
  v9 = -1073741697;
  v38 = a3;
  v10 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  while ( v10 > 0 )
  {
    v11 = (_LIST_ENTRY *)(v6 << *(_BYTE *)(v8 + 488));
    v12 = v5 << *(_BYTE *)(v8 + 488);
    v13 = *(_QWORD *)(v8 + 8184);
    if ( (unsigned __int64)v11 < v13 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = (v13 != 0) + (unsigned int)(((unsigned __int64)v11 - v13) / *(_QWORD *)(v8 + 8152));
    }
    *(_QWORD *)StartingIndex = v14;
    v15 = (unsigned __int64)&v11[-1].Blink + v12 + 7;
    if ( v15 < v13 )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = (v13 != 0) + (unsigned int)((v15 - v13) / *(_QWORD *)(v8 + 8152));
    }
    v39 = v16;
    NumberToSet = v16 - v14 + 1;
    v34 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v8 + 8136), v14, NumberToSet);
    if ( !v34 )
    {
      v9 = 0;
LABEL_11:
      v10 -= v5;
      v42 = v10;
      v6 = v5 + v36;
      v36 += v5;
      if ( v10 < v5 )
      {
        v5 = v10;
      }
      goto LABEL_13;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    v19 = v4 & 1;
    if ( !v19 )
    {
      v20 = *(_QWORD *)(a1 + 16);
      if ( (v20 & 0x80u) != 0LL
        && v38 == v5
        && (v20 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200) != 0 )
      {
        McTemplateU0iiiii_EtwWriteTransfer(
          v18,
          v17,
          v36,
          v5,
          *(_QWORD *)(v8 + 288),
          *(_QWORD *)(v8 + 296),
          *(_QWORD *)(v8 + 304));
      }
    }
    v21 = Entry;
    if ( !Entry )
    {
      v21 = (_IRP *)ExAllocateFromLookasideListEx(&NtfsTPMapLookasideList);
      Entry = v21;
    }
    *(_OWORD *)&v21->Type = 0LL;
    *(_OWORD *)&v21->Flags = 0LL;
    v21->ThreadListEntry = 0LL;
    *(_DWORD *)&v21->Type = 28;
    *(_DWORD *)(&v21->Size + 1) = -2147483636;
    *(&v21->Flags + 1) = 32;
    v21->AssociatedIrp.IrpCount = 16;
    v21->ThreadListEntry.Flink = v11;
    v21->ThreadListEntry.Blink = (_LIST_ENTRY *)v12;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_DEVICE_OBJECT **)(v8 + 224),
           v8,
           v22,
           (IO_COMPLETION_ROUTINE *)&NtfsDsmMapOrAllocationCompletionRoutine,
           &Event,
           Entry,
           0x30u,
           0,
           1,
           0LL,
           &Irp);
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v23 = Irp;
      Status = Irp->IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0x45A8Du);
      }
      v9 = v23->IoStatus.Status;
      IoFreeIrp(v23);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v25 = *(_DWORD *)(v8 + 8164);
        if ( (v25 & 2) == 0 )
        {
          *(_DWORD *)(v8 + 8164) = v25 | 2;
        }
        if ( v9 == -1073740703 )
        {
          v26 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          ++*(_DWORD *)(v26 + *(_QWORD *)(v8 + 808) + 504);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x45A9Cu);
          }
          v9 = -1073741697;
        }
      }
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v27 = *(_DWORD *)(v8 + 8136);
        v28 = v34;
        if ( (_DWORD)v39 == v27 - 1 && v27 > 1 && !_bittest64(*(const signed __int64 **)(v8 + 8144), (unsigned int)v39) )
        {
          v28 = v34 - 1;
          *(_QWORD *)(v8 + 288) += *(_QWORD *)(v8 + 0x2000) / (unsigned __int64)*(unsigned int *)(v8 + 356);
        }
        *(_QWORD *)(v8 + 288) += *(_DWORD *)(v8 + 8160) * v28;
        v29 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        *(_QWORD *)(v29 + *(_QWORD *)(v8 + 808) + 600) += v28;
        RtlSetBits((PRTL_BITMAP)(v8 + 8136), StartingIndex[0], NumberToSet);
      }
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      goto LABEL_11;
    }
    if ( v5 <= 1 )
    {
      goto LABEL_54;
    }
    v5 /= 2LL;
    v6 = v36;
LABEL_13:
    v4 = a4;
  }
  v19 = v4 & 1;
LABEL_54:
  if ( v10 )
  {
    v5 = v38;
    if ( !v19 )
    {
      v30 = *(_QWORD *)(v8 + 288);
      v31 = v30 + *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 328) - *(_QWORD *)(v8 + 296);
      if ( v31 >= v38 )
      {
        *(_QWORD *)(a1 + 16) |= 0x80uLL;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285446LL);
      }
      if ( (*(_DWORD *)(v8 + 8164) & 1) != 0 )
      {
        NtfsUpdateTPInfo(a1, 1);
        v32 = *(_QWORD *)(v8 + 288);
        if ( v32 > v30 && v31 + v32 - v30 >= v5 )
        {
          *(_QWORD *)(a1 + 16) |= 0x80uLL;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285467LL);
        }
      }
    }
  }
  else
  {
    v9 = 0;
  }
  if ( Entry )
  {
    ExFreeToLookasideListEx(&NtfsTPMapLookasideList, Entry);
  }
  if ( !v10 )
  {
    return 0LL;
  }
  if ( v9 == -1073741697 )
  {
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(v8 + 488), 0x26F00045B33LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8168));
  if ( NtfsStatusDebugFlags
    && v9 != 294
    && v9
    && (unsigned int)(v9 - 298) > 1
    && (unsigned int)v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && (unsigned int)(v9 + 2147483643) > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x45B38u);
  }
  return (unsigned int)v9;
}
