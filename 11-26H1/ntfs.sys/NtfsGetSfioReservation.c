/*
 * XREFs of NtfsGetSfioReservation
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetSfioReservation(__int64 a1, _IRP *a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  _IRP *MasterIrp; // r13
  _OWORD *PoolWithTag; // rbx
  _KEVENT *v12; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v14; // rcx
  int Status; // esi
  int v16; // eax
  NTSTATUS v17; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v18; // [rsp+44h] [rbp-44h]
  _OWORD *v19; // [rsp+48h] [rbp-40h]
  _KEVENT *v20; // [rsp+50h] [rbp-38h]

  v17 = 0;
  if ( *a6 >= 0x14u )
  {
    *(_OWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 16) = 0;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v20 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 'BftN');
    v19 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *(_DWORD *)PoolWithTag = 1;
    *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
    *((_DWORD *)PoolWithTag + 6) |= a3->ReadAccess != 0;
    *((_DWORD *)PoolWithTag + 6) |= a3->WriteAccess != 0 ? 2 : 0;
    *((_DWORD *)PoolWithTag + 7) |= a3->Flags & 0x20;
    *((_DWORD *)PoolWithTag + 7) |= a3->Flags & 0x100000;
    v12 = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'BftN');
    v20 = v12;
    KeInitializeEvent(v12, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a3;
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
    v14[-1].Context = v12;
    v14[-1].Control = 0;
    v14[-1].Control = 64;
    v14[-1].Control = -64;
    v14[-1].Control = -32;
    a2->AssociatedIrp.MasterIrp = (_IRP *)PoolWithTag;
    CurrentStackLocation[-1].Parameters.Read.Length = 32;
    CurrentStackLocation[-1].Parameters.Create.Options = 32;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5652540;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    Status = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, 0LL, 0LL, &v17);
    v18 = Status;
    if ( Status >= 0 )
    {
      Status = v17;
      v18 = v17;
      if ( v17 == STATUS_PENDING )
      {
        KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
        v18 = Status;
      }
      a2->AssociatedIrp.MasterIrp = MasterIrp;
      if ( Status >= 0 )
      {
        *(_DWORD *)a5 = *(_DWORD *)PoolWithTag;
        *(_DWORD *)(a5 + 4) = *((_DWORD *)PoolWithTag + 1);
        if ( *((_DWORD *)PoolWithTag + 5) )
        {
          v16 = *((_DWORD *)PoolWithTag + 6);
        }
        else
        {
          v16 = *((_DWORD *)PoolWithTag + 2);
        }
        *(_DWORD *)(a5 + 12) = v16;
        *(_DWORD *)(a5 + 16) = *((_DWORD *)PoolWithTag + 5);
        *a6 -= 20;
      }
    }
    else
    {
      a2->AssociatedIrp.MasterIrp = MasterIrp;
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    return (unsigned int)Status;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF540Fu);
    }
    return 3221225507LL;
  }
}
