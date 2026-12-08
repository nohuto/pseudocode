/*
 * XREFs of NtfsTagFileForStorageNotification
 * Callers:
 *     NtfsDeleteFile
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCallStorageDriver
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, _IRP *a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  __int64 result; // rax
  _IRP *MasterIrp; // r12
  _IRP *v11; // rdi
  __int64 v12; // r13
  int v13; // esi
  __int64 *v14; // r14
  char v15; // al
  __int64 v16; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // [rsp+50h] [rbp-98h]
  NTSTATUS Status; // [rsp+54h] [rbp-94h] BYREF
  int v25; // [rsp+58h] [rbp-90h]
  int v26; // [rsp+5Ch] [rbp-8Ch]
  int v27[2]; // [rsp+60h] [rbp-88h] BYREF
  _IRP *v28; // [rsp+68h] [rbp-80h]
  int v29[2]; // [rsp+70h] [rbp-78h] BYREF
  _IRP *v30; // [rsp+78h] [rbp-70h]
  int v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h]
  _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF
  char v35; // [rsp+108h] [rbp+20h]

  v35 = a4;
  result = 0LL;
  v26 = 0;
  Status = 0;
  memset(&Event, 0, sizeof(Event));
  v30 = 0LL;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v27 = 0LL;
  MasterIrp = 0LL;
  v28 = 0LL;
  if ( !a3[78] )
  {
    return result;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb((GUID *)a1, a3[23], (__int64)a3, 0);
  v11 = (_IRP *)ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  v30 = v11;
  memset(v11, 0, 0x400uLL);
  *(_DWORD *)&v11->Type = 28;
  *(_DWORD *)(&v11->Size + 1) = -2147483646;
  HIDWORD(v11->MdlAddress) = 32;
  v11->Flags = 28;
  LODWORD(v11->ThreadListEntry.Flink) = 28;
  HIDWORD(v11->ThreadListEntry.Flink) = a4;
  LODWORD(v11->ThreadListEntry.Blink) = 1;
  *(_OWORD *)((char *)&v11->ThreadListEntry.Blink + 4) = *(_OWORD *)a3[78];
  *(&v11->Flags + 1) = 64;
  v12 = 0LL;
  v32 = 0LL;
  v13 = 0;
  v25 = 0;
  v14 = a3 + 24;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (LONGLONG)(a3 + 50),
            v12,
            (LONGLONG *)v29,
            (LONGLONG *)v27,
            0LL,
            0LL,
            0LL,
            0LL);
    v23 = v15;
    if ( v13 >= 60 )
    {
      goto LABEL_8;
    }
    if ( v15 )
    {
      goto LABEL_5;
    }
    if ( v13 )
    {
LABEL_8:
      v11->AssociatedIrp.IrpCount = 16 * v13;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 14;
      v18 = a2->Tail.Overlay.CurrentStackLocation;
      v18[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
      v18[-1].Context = &Event;
      v18[-1].Control = 0;
      v18[-1].Control = 64;
      v18[-1].Control = -64;
      v18[-1].Control = -32;
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      v28 = MasterIrp;
      a2->AssociatedIrp.MasterIrp = v11;
      CurrentStackLocation[-1].Parameters.Read.Length = 0;
      CurrentStackLocation[-1].Parameters.Create.Options = v11->AssociatedIrp.IrpCount + 64;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      v14 = a3 + 24;
      v19 = a1;
      v26 = NtfsCallStorageDriver(
              a1,
              *(_DEVICE_OBJECT **)(a3[24] + 224),
              a2,
              a3[24],
              (unsigned __int64)a3,
              0LL,
              &Status);
      v31 = v26;
      if ( v26 < 0 )
      {
        goto LABEL_26;
      }
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
      }
      else
      {
        KeClearEvent(&Event);
      }
      a2->AssociatedIrp.MasterIrp = MasterIrp;
      MasterIrp = 0LL;
      v28 = 0LL;
      v13 = 0;
      v25 = 0;
      memset(&v11->RequestorMode, 0, 0x3C0uLL);
      v15 = v23;
    }
    if ( !v15 )
    {
      break;
    }
LABEL_5:
    if ( *(_QWORD *)v29 == -1LL )
    {
      v14 = a3 + 24;
    }
    else
    {
      v16 = 2LL * v13;
      *((_QWORD *)&v11->RequestorMode + v16) = *(_QWORD *)v29 << *(_BYTE *)(*v14 + 488);
      (&v11->UserIosb)[v16] = (PIO_STATUS_BLOCK)(*(_QWORD *)v27 << *(_BYTE *)(*v14 + 488));
      v25 = ++v13;
    }
    v12 += *(_QWORD *)v27;
    v32 = v12;
  }
  v20 = (_QWORD *)a3[78];
  v21 = *v20 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v20 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
  {
    v21 = v20[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  }
  if ( !v21 )
  {
    if ( (v35 & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), a5);
    }
    else if ( (v35 & 2) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), -(__int64)a5);
      v22 = a3[24];
      if ( *(__int64 *)(v22 + 1440) < 0 )
      {
        _InterlockedExchange64((volatile __int64 *)(v22 + 1440), 0LL);
      }
    }
  }
  v19 = a1;
LABEL_26:
  NtfsReleaseFcbEx(v19, a3[23], 0);
  if ( v11 == a2->AssociatedIrp.MasterIrp )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( v11 )
  {
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v11);
  }
  return (unsigned int)v26;
}
