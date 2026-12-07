/*
 * XREFs of PiDqDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     PiDqIrpPropertySet
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerUnregisterQuery
 *     PiDqQueryCreate
 *     PiDqQueryGetObjectManager
 *     PiDqQueryLock
 *     PiDqQueryRelease
 *     PiDqQueryUnlock
 *     wcscmp
 */

__int64 __fastcall PiDqDispatch(__int64 a1, IRP *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  UCHAR MajorFunction; // al
  PFILE_OBJECT FileObject; // rbp
  __int64 FsContext2; // rbx
  __int64 v9; // rcx
  IRP *v10; // rsi
  _ERESOURCE *ObjectManager; // rbp
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // ebx
  IRP *v17; // rcx
  const wchar_t *Buffer; // rbx
  BOOLEAN v20; // al

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  FileObject = CurrentStackLocation->FileObject;
  if ( CurrentStackLocation->MajorFunction )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    switch ( MajorFunction )
    {
      case 2u:
        if ( FsContext2 )
        {
          PiDqQueryRelease(FileObject->FsContext2);
          CurrentStackLocation->FileObject->FsContext2 = 0LL;
        }
        break;
      case 0xEu:
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653056 )
        {
          return (unsigned int)PiDqIrpQueryCreate(a2, (__int64)a2, a3, a4);
        }
        else if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653063
               || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653064 )
        {
          return (unsigned int)PiDqIrpQueryGetResult(a2, (__int64)a2, a3, a4);
        }
        else
        {
          v17 = a2;
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4653068 )
          {
            v16 = -1073741637;
            a2->IoStatus.Status = STATUS_NOT_SUPPORTED;
            goto LABEL_15;
          }
          return (unsigned int)PiDqIrpPropertySet(a2);
        }
      case 0x12u:
        if ( FsContext2 )
        {
          v9 = (__int64)FileObject->FsContext2;
          v10 = 0LL;
          ObjectManager = 0LL;
          PiDqQueryLock(v9, (__int64)a2, a3, a4);
          if ( (*(_DWORD *)(FsContext2 + 216) & 4) != 0 )
          {
            ObjectManager = PiDqQueryGetObjectManager(FsContext2);
          }
          PiDqQueryUnlock(FsContext2);
          if ( ObjectManager )
          {
            PiDqObjectManagerUnregisterQuery((__int64)ObjectManager, (__int64 *)FsContext2);
          }
          PiDqQueryLock(FsContext2, v12, v13, v14);
          v15 = *(_QWORD *)(FsContext2 + 176);
          *(_DWORD *)(FsContext2 + 216) |= 8u;
          if ( v15 && _InterlockedExchange64((volatile __int64 *)(v15 + 104), 0LL) )
          {
            v10 = *(IRP **)(FsContext2 + 176);
            *(_QWORD *)(FsContext2 + 176) = 0LL;
          }
          PiDqQueryUnlock(FsContext2);
          if ( v10 )
          {
            v10->IoStatus.Information = 0LL;
            v10->IoStatus.Status = STATUS_CANCELLED;
            IofCompleteRequest(v10, 0);
          }
        }
        break;
      default:
        return (unsigned int)a2->IoStatus.Status;
    }
    v16 = 0;
  }
  else
  {
    Buffer = FileObject->FileName.Buffer;
    if ( !wcscmp(L"\\Dev\\Query", Buffer) )
    {
      v20 = IoIs32bitProcess(a2);
      v16 = PiDqQueryCreate(v20 == 0, &CurrentStackLocation->FileObject->FsContext2);
    }
    else if ( !wcscmp(L"\\Dev\\NoState", Buffer) )
    {
      v16 = 0;
      FileObject->FsContext2 = 0LL;
    }
    else
    {
      v16 = -1073741811;
    }
  }
  v17 = a2;
  a2->IoStatus.Status = v16;
LABEL_15:
  IofCompleteRequest(v17, 0);
  return v16;
}
