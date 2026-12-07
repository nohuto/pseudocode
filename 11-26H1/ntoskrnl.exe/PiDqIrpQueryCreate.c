/*
 * XREFs of PiDqIrpQueryCreate
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     __security_check_cookie
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PiDqIrpComplete
 *     PiDqQueryFreeActiveData
 *     PiDqQueryGetNextIoctlInfo
 *     PiDqQueryLock
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryUnlock
 *     PiDqQueryValidateQueryData
 *     PiDqTraceQueryCreate
 *     PnpIsNullGuid
 */

__int64 __fastcall PiDqIrpQueryCreate(PIRP Irp, __int64 a2, __int64 Length, struct _KLOCK_ENTRIES *a4)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rbx
  const GUID *v7; // r14
  char v8; // r15
  unsigned int v9; // r12d
  __int64 *p_AssociatedIrp; // r15
  int *v11; // r14
  int v12; // ecx
  NTSTATUS ValidateQueryData; // edi
  __int64 v15; // [rsp+20h] [rbp-B8h]
  char v16; // [rsp+30h] [rbp-A8h]
  char v17; // [rsp+31h] [rbp-A7h]
  unsigned int v18; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-A0h] BYREF
  LPCGUID OriginalId; // [rsp+40h] [rbp-98h]
  __int64 v21; // [rsp+48h] [rbp-90h]
  __int64 v22; // [rsp+50h] [rbp-88h]
  PIRP v23; // [rsp+58h] [rbp-80h]
  struct _IO_STACK_LOCATION *v24; // [rsp+60h] [rbp-78h]
  _DWORD *FsContext2; // [rsp+68h] [rbp-70h]
  union _IRP::$CBBBB9F4F0755A16DC8A369061485BEC *v26; // [rsp+70h] [rbp-68h]
  char *v27; // [rsp+78h] [rbp-60h]
  GUID ActivityId; // [rsp+80h] [rbp-58h] BYREF
  __int128 v29; // [rsp+90h] [rbp-48h] BYREF

  v23 = Irp;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v24 = CurrentStackLocation;
  FsContext2 = CurrentStackLocation->FileObject->FsContext2;
  v6 = (__int64)FsContext2;
  v17 = 0;
  v7 = 0LL;
  OriginalId = 0LL;
  v22 = 0LL;
  ActivityId = 0LL;
  v8 = 0;
  v16 = 0;
  v9 = 0;
  v18 = 0;
  v19 = 0;
  v29 = 0LL;
  if ( FsContext2 )
  {
    p_AssociatedIrp = (__int64 *)&Irp->AssociatedIrp;
    v26 = &Irp->AssociatedIrp;
    if ( Irp->AssociatedIrp.MasterIrp )
    {
      PiDqQueryLock((__int64)FsContext2, a2, Length, a4);
      v11 = FsContext2 + 54;
      v27 = (char *)(FsContext2 + 54);
      v12 = FsContext2[54];
      if ( (v12 & 8) != 0 )
      {
        ValidateQueryData = STATUS_CANCELLED;
      }
      else if ( (v12 & 0x10) != 0 || (*v11 = v12 | 0x10, v17 = 1, (v12 & 4) != 0) )
      {
        ValidateQueryData = STATUS_NOT_SUPPORTED;
      }
      else if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
      {
        ValidateQueryData = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        v21 = v6;
        ValidateQueryData = MesDecodeBufferHandleCreate(
                              *p_AssociatedIrp,
                              CurrentStackLocation->Parameters.Create.Options,
                              v6 + 16);
        if ( ValidateQueryData >= 0 )
        {
          LODWORD(v15) = 0;
          NdrMesTypeDecode3(
            *(_QWORD *)(v6 + 16),
            (__int64)"TP 3\a",
            (__int64)&off_140004D20,
            (__int64)&off_140E06EE0,
            v15,
            v6 + 24);
          ValidateQueryData = PiDqQueryValidateQueryData(*(_QWORD *)(v6 + 24));
          if ( ValidateQueryData >= 0 )
          {
            if ( !PnpIsNullGuid(*(void **)(v6 + 24)) )
            {
              ActivityId = *(GUID *)*(_QWORD *)(v6 + 24);
              OriginalId = IoSetActivityIdThread(&ActivityId);
              v16 = 1;
            }
            PiDqTraceQueryCreate(v6);
            *v11 |= 4u;
          }
        }
      }
      PiDqQueryUnlock(v6);
      if ( ValidateQueryData >= 0 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( (unsigned int)Length <= 0x10 )
        {
          v9 = 16;
        }
        else
        {
          ValidateQueryData = PiDqQuerySerializeActionQueue(
                                v6,
                                *p_AssociatedIrp,
                                Length,
                                (struct _KLOCK_ENTRIES *)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                                (int *)&v18,
                                &v19);
          v9 = v18;
        }
      }
      v7 = OriginalId;
      v8 = v16;
    }
    else
    {
      ValidateQueryData = STATUS_INVALID_PARAMETER;
      v8 = 0;
    }
  }
  else
  {
    ValidateQueryData = STATUS_NOT_SUPPORTED;
  }
  if ( v17 )
  {
    PiDqQueryLock(v6, a2, Length, a4);
    if ( ValidateQueryData < 0 )
    {
      *(_DWORD *)(v6 + 216) |= 1u;
      PiDqQueryFreeActiveData(v6);
    }
    else
    {
      PiDqQueryGetNextIoctlInfo(v6, CurrentStackLocation->Parameters.Read.Length, v19, &v29);
    }
    *(_DWORD *)(v6 + 216) &= ~0x10u;
    PiDqQueryUnlock(v6);
  }
  PiDqIrpComplete(Irp, ValidateQueryData, v9, &v29);
  if ( v8 )
  {
    IoClearActivityIdThread(v7);
  }
  return (unsigned int)ValidateQueryData;
}
