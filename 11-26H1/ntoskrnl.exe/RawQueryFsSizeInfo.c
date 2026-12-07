/*
 * XREFs of RawQueryFsSizeInfo
 * Callers:
 *     RawQueryVolumeInformation
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     RawBeginOperation
 *     RawEndOperation
 */

__int64 __fastcall RawQueryFsSizeInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  bool v4; // cf
  struct _DEVICE_OBJECT *v9; // rdi
  IRP *v10; // rax
  NTSTATUS Status; // ebx
  IRP *v12; // rax
  unsigned __int64 v13; // rax
  bool v15; // cl
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  NTSTATUS v18; // ecx
  IRP *v19; // rax
  NTSTATUS v20; // eax
  bool v21; // sf
  _KEVENT Event; // [rsp+50h] [rbp-49h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-21h] BYREF
  __int128 OutputBuffer; // [rsp+80h] [rbp-19h] BYREF
  __int64 v26; // [rsp+90h] [rbp-9h]
  _OWORD v27[2]; // [rsp+98h] [rbp-1h] BYREF

  v4 = *a4 < 0x18u;
  v26 = 0LL;
  v24 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( v4 )
  {
    return 2147483653LL;
  }
  if ( RawBeginOperation(a1, a2) )
  {
    *(_OWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v9 = *(struct _DEVICE_OBJECT **)(*(_QWORD *)(a1 + 200) + 16LL);
    v10 = IoBuildDeviceIoControlRequest(0x70000u, v9, 0LL, 0, &OutputBuffer, 0x18u, 0, &Event, &IoStatusBlock);
    if ( v10 )
    {
      Status = IofCallDriver(v9, v10);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        *a4 = 0;
        goto LABEL_12;
      }
      if ( (v9->Characteristics & 4) != 0 )
      {
        v15 = 0;
        v16 = 0LL;
        *((_QWORD *)&v27[0] + 1) = 0LL;
      }
      else
      {
        KeResetEvent(&Event);
        v12 = IoBuildDeviceIoControlRequest(0x7405Cu, v9, 0LL, 0, &v24, 8u, 0, &Event, &IoStatusBlock);
        if ( !v12 )
        {
          goto LABEL_9;
        }
        v18 = IofCallDriver(v9, v12);
        if ( v18 == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v18 = IoStatusBlock.Status;
        }
        v16 = v24;
        *((_QWORD *)&v27[0] + 1) = v24;
        if ( v18 < 0 )
        {
          KeResetEvent(&Event);
          v19 = IoBuildDeviceIoControlRequest(0x74004u, v9, 0LL, 0, v27, 0x20u, 0, &Event, &IoStatusBlock);
          if ( !v19 )
          {
            goto LABEL_9;
          }
          v20 = IofCallDriver(v9, v19);
          if ( v20 == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v20 = IoStatusBlock.Status;
          }
          v21 = v20 < 0;
          v16 = *((_QWORD *)&v27[0] + 1);
          v15 = !v21;
        }
        else
        {
          v15 = 1;
        }
      }
      v17 = HIDWORD(v26);
      *(_DWORD *)(a3 + 20) = HIDWORD(v26);
      *(_DWORD *)(a3 + 16) = 1;
      if ( v15 )
      {
        v13 = v16 / v17;
      }
      else
      {
        v13 = OutputBuffer * HIDWORD(OutputBuffer) * (int)v26;
      }
      *(_QWORD *)(a3 + 8) = v13;
      *(_QWORD *)a3 = v13;
      *a4 -= 24;
      Status = 0;
      goto LABEL_12;
    }
LABEL_9:
    Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_12:
    RawEndOperation(a1, a2);
    return (unsigned int)Status;
  }
  return 3221226094LL;
}
