/*
 * XREFs of PiDqIrpQueryGetResult
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     __security_check_cookie
 *     PiDqIrpComplete
 *     PiDqQueryFreeActiveData
 *     PiDqQueryGetNextIoctlInfo
 *     PiDqQueryLock
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryUnlock
 *     ProbeForWrite
 */

__int64 __fastcall PiDqIrpQueryGetResult(PIRP Irp, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  _QWORD *FsContext2; // rdi
  LARGE_INTEGER *p_ByteOffset; // r13
  int *v8; // rsi
  int v9; // eax
  NTSTATUS v10; // ebx
  unsigned int *p_Parameters; // r12
  char v13; // [rsp+30h] [rbp-88h]
  unsigned int v14; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-80h] BYREF
  ULONG LowPart; // [rsp+3Ch] [rbp-7Ch]
  PIRP v17; // [rsp+40h] [rbp-78h]
  _QWORD *v18; // [rsp+48h] [rbp-70h]
  _QWORD *v19; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER *v20; // [rsp+58h] [rbp-60h]
  unsigned int *v21; // [rsp+60h] [rbp-58h]
  __int128 v22; // [rsp+68h] [rbp-50h] BYREF

  v17 = Irp;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FsContext2 = CurrentStackLocation->FileObject->FsContext2;
  v19 = FsContext2;
  p_ByteOffset = &CurrentStackLocation->Parameters.Read.ByteOffset;
  v20 = &CurrentStackLocation->Parameters.Read.ByteOffset;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v22 = 0LL;
  v8 = (int *)(FsContext2 + 27);
  v18 = FsContext2 + 27;
  if ( !FsContext2 )
  {
    v10 = STATUS_NOT_SUPPORTED;
    goto LABEL_14;
  }
  PiDqQueryLock((__int64)FsContext2, a2, a3, a4);
  v9 = *v8;
  if ( (*v8 & 8) != 0 )
  {
    v10 = STATUS_CANCELLED;
    goto LABEL_7;
  }
  if ( (v9 & 4) == 0 )
  {
    goto LABEL_28;
  }
  if ( (v9 & 1) == 0 )
  {
    if ( (v9 & 0x10) == 0 )
    {
      v10 = 0;
      *v8 = v9 | 0x10;
      v13 = 1;
      goto LABEL_7;
    }
LABEL_28:
    v10 = STATUS_NOT_SUPPORTED;
    goto LABEL_7;
  }
  v10 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_7:
  PiDqQueryUnlock((__int64)FsContext2);
  if ( v10 < 0 )
  {
    goto LABEL_13;
  }
  p_Parameters = (unsigned int *)&CurrentStackLocation->Parameters;
  v21 = p_Parameters;
  if ( *p_Parameters < 0x10 )
  {
    v10 = STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    if ( LowPart == 4653063 )
    {
      ProbeForWrite(Irp->UserBuffer, *p_Parameters, 8u);
      v10 = PiDqQuerySerializeActionQueue(
              (KSPIN_LOCK)FsContext2,
              (__int64)Irp->UserBuffer,
              *p_Parameters,
              (struct _KLOCK_ENTRIES *)p_ByteOffset->LowPart,
              (int *)&v14,
              &v15);
      if ( v10 < 0 )
      {
        goto LABEL_13;
      }
      PiDqQueryLock((__int64)FsContext2, a2, a3, a4);
      PiDqQueryGetNextIoctlInfo((__int64)FsContext2, *p_Parameters, v15, &v22);
LABEL_12:
      PiDqQueryUnlock((__int64)FsContext2);
LABEL_13:
      if ( v10 == STATUS_PENDING )
      {
        return (unsigned int)v10;
      }
      goto LABEL_14;
    }
    if ( Irp->AssociatedIrp.MasterIrp )
    {
      PiDqQueryLock((__int64)FsContext2, a2, a3, a4);
      if ( !FsContext2[23]
        && (_QWORD *)FsContext2[24] == FsContext2 + 24
        && (*(_DWORD *)(FsContext2[3] + 40LL) & 1) != 0 )
      {
        _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)PiDqIrpCancel);
        if ( Irp->Cancel )
        {
          v10 = STATUS_CANCELLED;
        }
        else
        {
          FsContext2[22] = Irp;
          Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v10 = STATUS_PENDING;
        }
      }
      else
      {
        PiDqQueryGetNextIoctlInfo((__int64)FsContext2, *p_Parameters, 0, &v22);
        v14 = 16;
      }
      goto LABEL_12;
    }
    v10 = STATUS_INVALID_PARAMETER;
  }
LABEL_14:
  if ( v13 )
  {
    PiDqQueryLock((__int64)FsContext2, a2, a3, a4);
    *v8 &= ~0x10u;
    if ( v10 < 0 )
    {
      *v8 |= 1u;
      PiDqQueryFreeActiveData((__int64)FsContext2);
    }
    PiDqQueryUnlock((__int64)FsContext2);
  }
  PiDqIrpComplete(Irp, v10, v14, &v22);
  return (unsigned int)v10;
}
