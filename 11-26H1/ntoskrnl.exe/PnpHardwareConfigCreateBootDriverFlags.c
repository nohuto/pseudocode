/*
 * XREFs of PnpHardwareConfigCreateBootDriverFlags
 * Callers:
 *     IopMarkBootPartition
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipHardwareConfigOpenKey
 *     ZwClose
 *     ZwCreateEvent
 *     ZwDeviceIoControlFile
 *     ZwResetEvent
 *     ZwWaitForSingleObject
 */

__int64 __fastcall PnpHardwareConfigCreateBootDriverFlags(__int64 a1, void *a2)
{
  int Status; // ebx
  unsigned int *OutputBuffer; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rcx
  int v9; // edx
  unsigned int v11; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-45h] BYREF
  HANDLE EventHandle; // [rsp+58h] [rbp-41h] BYREF
  int v14; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v15; // [rsp+64h] [rbp-35h] BYREF
  HANDLE v16; // [rsp+68h] [rbp-31h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-29h] BYREF
  int v18; // [rsp+78h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-1h] BYREF
  _QWORD InputBuffer[2]; // [rsp+C8h] [rbp+2Fh] BYREF

  NumberOfBytes = 0LL;
  v11 = 0;
  memset(InputBuffer, 0, 12);
  v14 = 0;
  v18 = 0;
  EventHandle = 0LL;
  v15 = 0;
  Handle = 0LL;
  v16 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  OutputBuffer = 0LL;
  Status = PipHardwareConfigOpenKey(a1, 0x20019u, &v16);
  if ( Status >= 0 )
  {
    v12 = 4;
    Status = PnpCtxRegQueryValue(v5, v16, L"BootDriverFlags", &v14, &v18, &v12);
    if ( Status == -1073741772 )
    {
      NumberOfBytes = 0LL;
      memset(InputBuffer, 0, 12);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      IoStatusBlock = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      Status = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
      if ( Status >= 0 )
      {
        Status = ZwDeviceIoControlFile(
                   a2,
                   EventHandle,
                   0LL,
                   0LL,
                   &IoStatusBlock,
                   0x2D1400u,
                   InputBuffer,
                   0xCu,
                   &NumberOfBytes,
                   8u);
        if ( Status == 259 )
        {
          Status = ZwWaitForSingleObject(EventHandle, 0, 0LL);
          if ( Status < 0 )
          {
            goto LABEL_39;
          }
          Status = IoStatusBlock.Status;
        }
        if ( Status >= 0 )
        {
          OutputBuffer = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes), 'nipP');
          if ( !OutputBuffer )
          {
            Status = -1073741670;
            goto LABEL_39;
          }
          ZwResetEvent(EventHandle, 0LL);
          Status = ZwDeviceIoControlFile(
                     a2,
                     EventHandle,
                     0LL,
                     0LL,
                     &IoStatusBlock,
                     0x2D1400u,
                     InputBuffer,
                     0xCu,
                     OutputBuffer,
                     HIDWORD(NumberOfBytes));
          if ( Status == 259 )
          {
            Status = ZwWaitForSingleObject(EventHandle, 0, 0LL);
            if ( Status < 0 )
            {
              goto LABEL_39;
            }
            Status = IoStatusBlock.Status;
          }
          if ( Status < 0 )
          {
            goto LABEL_39;
          }
          Status = PnpCtxRegOpenKey(
                     *(__int64 *)&PiPnpRtlCtx,
                     2147483650LL,
                     L"System\\CurrentControlSet\\Control",
                     0,
                     1u,
                     &Handle);
          if ( Status < 0 )
          {
            goto LABEL_39;
          }
          v12 = 4;
          Status = PnpCtxRegQueryValue(v6, Handle, L"BootDriverFlags", &v14, &v15, &v12);
          if ( Status < 0 )
          {
            goto LABEL_39;
          }
          v7 = v15 & 0xFFFFFFE3;
          v11 = v15 & 0xFFFFFFE3;
          v8 = OutputBuffer[7];
          if ( (int)v8 > 11 )
          {
            v8 = (unsigned int)(v8 - 12);
            if ( (_DWORD)v8 )
            {
              v8 = (unsigned int)(v8 - 1);
              if ( (_DWORD)v8 )
              {
                v8 = (unsigned int)(v8 - 1);
                if ( !(_DWORD)v8
                  || (v8 = (unsigned int)(v8 - 1), !(_DWORD)v8)
                  || (v8 = (unsigned int)(v8 - 1), !(_DWORD)v8) )
                {
LABEL_34:
                  v11 = v15;
                  goto LABEL_38;
                }
LABEL_31:
                v8 = (unsigned int)(v8 - 1);
                if ( (_DWORD)v8 )
                {
                  goto LABEL_32;
                }
LABEL_38:
                Status = PnpCtxRegSetValue(v8, v16, L"BootDriverFlags", 4u, &v11, 4u);
                goto LABEL_39;
              }
              v9 = v7 | 0x1C;
            }
            else
            {
              v9 = v7 | 8;
            }
          }
          else
          {
            if ( (_DWORD)v8 == 11 )
            {
              goto LABEL_38;
            }
            if ( (int)v8 <= 6 )
            {
              if ( (_DWORD)v8 == 6 )
              {
                goto LABEL_38;
              }
              v8 = (unsigned int)(v8 - 1);
              if ( !(_DWORD)v8 )
              {
                goto LABEL_38;
              }
              goto LABEL_31;
            }
            v8 = (unsigned int)(v8 - 7);
            if ( (_DWORD)v8 )
            {
LABEL_32:
              v8 = (unsigned int)(v8 - 1);
              if ( !(_DWORD)v8 )
              {
                goto LABEL_38;
              }
              v8 = (unsigned int)(v8 - 1);
              if ( (unsigned int)v8 < 2 )
              {
                goto LABEL_38;
              }
              goto LABEL_34;
            }
            v9 = v7 | 0x14;
          }
          v11 = v9;
          goto LABEL_38;
        }
      }
    }
  }
LABEL_39:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v16 )
  {
    ZwClose(v16);
  }
  if ( OutputBuffer )
  {
    ExFreePoolWithTag(OutputBuffer, 0);
  }
  if ( EventHandle )
  {
    ZwClose(EventHandle);
  }
  return (unsigned int)Status;
}
