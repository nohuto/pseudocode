/*
 * XREFs of PopFanWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IofCallDriver
 *     IoReuseIrp
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopFanSetNoiseImpact
 *     PopFanSetupRpmBuckets
 *     PopFanUpdateRunningState
 *     PopFanUpdateSpeed
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopFanWorker(__int64 a1)
{
  IRP *v1; // rbx
  signed __int64 *v2; // rsi
  struct _DEVICE_OBJECT *v3; // rax
  char v5; // r12
  char v6; // r13
  int Status; // eax
  unsigned __int8 v8; // r14
  unsigned __int8 *v9; // rsi
  unsigned __int8 *v10; // rdx
  char v11; // al
  IRP *v12; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  IRP *v14; // rdx
  struct _IO_STACK_LOCATION *v15; // rax
  struct _DEVICE_OBJECT *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  __int64 v19; // [rsp+38h] [rbp-71h] BYREF
  int v20; // [rsp+40h] [rbp-69h] BYREF
  signed __int64 *v21; // [rsp+48h] [rbp-61h]
  PIRP Irp; // [rsp+50h] [rbp-59h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-51h]
  struct _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  __int64 *v27; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  __int64 *v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]

  v1 = *(IRP **)(a1 + 56);
  v2 = (signed __int64 *)(a1 + 400);
  v3 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  Irp = v1;
  DeviceObject = v3;
  v5 = 0;
  v21 = (signed __int64 *)(a1 + 400);
  PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 400));
  if ( !*(_BYTE *)(a1 + 440) )
  {
    Status = v1->IoStatus.Status;
    v8 = 0;
    v6 = 0;
    if ( Status < 0 )
    {
      if ( Status == -1073741667 || Status == -1073741536 )
      {
        v9 = (unsigned __int8 *)(a1 + 64);
        if ( *(_BYTE *)(a1 + 64) == 1 )
        {
          PopFanSetNoiseImpact(a1, 0);
        }
        v8 = *v9;
        goto LABEL_51;
      }
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v19 = a1;
        v25 = &v19;
        LODWORD(v18) = *(unsigned __int8 *)(a1 + 64);
        v26 = 8LL;
        v27 = &v18;
        v28 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&word_140050F76,
          0LL,
          0LL,
          4u,
          v24);
      }
      v9 = (unsigned __int8 *)(a1 + 64);
      if ( *(_BYTE *)(a1 + 64) != 1 )
      {
        if ( *(_BYTE *)(a1 + 64) == 2 )
        {
          if ( *(_BYTE *)(a1 + 80) )
          {
            v5 = 1;
            *(_BYTE *)(a1 + 80) = 0;
          }
          KeSetEvent((PRKEVENT)(a1 + 416), 0, 0);
          goto LABEL_63;
        }
        if ( *(_BYTE *)(a1 + 64) != 3 )
        {
          goto LABEL_51;
        }
        if ( (unsigned int)dword_140E075F8 > 2 )
        {
          v19 = a1;
          v25 = &v19;
          v26 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E075F8,
            (unsigned __int8 *)byte_140050F43,
            0LL,
            0LL,
            3u,
            v24);
        }
      }
      PopFanSetNoiseImpact(a1, 0);
LABEL_44:
      v8 = 2;
      goto LABEL_51;
    }
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v18 = a1;
      v25 = &v18;
      v20 = *(unsigned __int8 *)(a1 + 64);
      v26 = 8LL;
      v27 = (__int64 *)&v20;
      v28 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_140050FED, 0LL, 0LL, 4u, v24);
    }
    v9 = (unsigned __int8 *)(a1 + 64);
    if ( !*(_BYTE *)(a1 + 64) )
    {
      if ( (unsigned int)dword_140E075F8 > 2 )
      {
        v19 = a1;
        v25 = &v19;
        v26 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)byte_14005102B,
          0LL,
          0LL,
          3u,
          v24);
      }
      v8 = 0;
      v6 = 0;
      v5 = 0;
      goto LABEL_51;
    }
    if ( *(_BYTE *)(a1 + 64) == 1 )
    {
      PopFanSetupRpmBuckets(a1);
      goto LABEL_44;
    }
    if ( *(_BYTE *)(a1 + 64) != 2 )
    {
      if ( *(_BYTE *)(a1 + 64) != 3 )
      {
        if ( *(_BYTE *)(a1 + 64) == 4 )
        {
          if ( (unsigned int)dword_140E075F8 <= 2 )
          {
            goto LABEL_51;
          }
          v10 = (unsigned __int8 *)&dword_140050F1C;
        }
        else
        {
          if ( (unsigned int)dword_140E075F8 <= 2 )
          {
            goto LABEL_51;
          }
          v10 = (unsigned __int8 *)byte_140050EED;
        }
        v26 = 8LL;
        v25 = &v18;
        v18 = a1;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, v10, 0LL, 0LL, 3u, v24);
LABEL_51:
        if ( (unsigned int)dword_140E075F8 > 5 )
        {
          v19 = a1;
          v25 = &v19;
          v26 = 8LL;
          v27 = &v18;
          LODWORD(v18) = v8;
          v28 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E075F8,
            (unsigned __int8 *)byte_140050E28,
            0LL,
            0LL,
            4u,
            v24);
        }
        switch ( v8 )
        {
          case 1u:
            v12 = *(IRP **)(a1 + 56);
            IoReuseIrp(v12, STATUS_NOT_SUPPORTED);
            CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].MajorFunction = 15;
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2703940;
            CurrentStackLocation[-1].Parameters.Create.Options = 0;
            CurrentStackLocation[-1].Parameters.Read.Length = 20;
            v12->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 108);
            break;
          case 2u:
            PopPrepareIoctl(*(IRP **)(a1 + 56), 0x294240u, 1, (struct _IRP *)(a1 + 68), 0xCu, 0xCu);
            break;
          case 3u:
            PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298248u, 1, (struct _IRP *)(a1 + 92), 8u, 0);
            break;
          default:
            if ( (unsigned int)dword_140E075F8 > 2 )
            {
              v19 = a1;
              v25 = &v19;
              LODWORD(v18) = *v9;
              v26 = 8LL;
              v27 = &v18;
              v28 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E075F8,
                (unsigned __int8 *)&unk_140050DE8,
                0LL,
                0LL,
                4u,
                v24);
            }
            goto LABEL_63;
        }
        v14 = Irp;
        v15 = Irp->Tail.Overlay.CurrentStackLocation;
        v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopFanIrpComplete;
        v16 = DeviceObject;
        v15[-1].Context = (PVOID)a1;
        v15[-1].Control = -32;
        *v9 = v8;
        IofCallDriver(v16, v14);
LABEL_63:
        v2 = v21;
        goto LABEL_64;
      }
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v19 = a1;
        v25 = &v19;
        v20 = *(_DWORD *)(a1 + 92);
        v26 = 8LL;
        v27 = (__int64 *)&v20;
        LODWORD(v18) = *(_DWORD *)(a1 + 96);
        v29 = &v18;
        v28 = 4LL;
        v30 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)byte_140051055,
          0LL,
          0LL,
          5u,
          v24);
      }
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(a1 + 92);
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 96);
      goto LABEL_44;
    }
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v19 = a1;
      v25 = &v19;
      LODWORD(v18) = *(unsigned __int8 *)(a1 + 72);
      v26 = 8LL;
      v27 = &v18;
      v20 = *(_DWORD *)(a1 + 76);
      v29 = (__int64 *)&v20;
      v28 = 4LL;
      v30 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_140050FB1, 0LL, 0LL, 5u, v24);
    }
    v11 = *(_BYTE *)(a1 + 72);
    if ( *(_BYTE *)(a1 + 80) )
    {
      if ( v11 )
      {
        goto LABEL_28;
      }
    }
    else if ( !v11 )
    {
      goto LABEL_28;
    }
    v5 = 1;
    *(_BYTE *)(a1 + 80) = v11;
    v6 = v11;
LABEL_28:
    PopFanUpdateSpeed(a1, *(_DWORD *)(a1 + 76));
    if ( *(_BYTE *)(a1 + 88) )
    {
      v8 = 3;
      goto LABEL_51;
    }
    goto LABEL_44;
  }
  *(_BYTE *)(a1 + 64) = 4;
  if ( *(_BYTE *)(a1 + 80) )
  {
    v5 = 1;
    *(_BYTE *)(a1 + 80) = 0;
  }
  KeSetEvent((PRKEVENT)(a1 + 416), 0, 0);
  v6 = 0;
LABEL_64:
  if ( v5 )
  {
    PopFanUpdateRunningState(v6);
  }
  return PopReleaseRwLock(v2);
}
