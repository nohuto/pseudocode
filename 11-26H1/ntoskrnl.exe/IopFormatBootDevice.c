/*
 * XREFs of IopFormatBootDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     RtlCreateUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringCbPrintfW
 */

__int64 __fastcall IopFormatBootDevice(__int64 a1, __int64 a2, UNICODE_STRING *a3)
{
  NTSTATUS inited; // ebx
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int16 v8; // bx
  unsigned int v9; // edi
  PVOID v10; // rax
  _DWORD *v11; // rsi
  _DWORD *Pool2; // rax
  _DWORD *OutputBuffer; // rdi
  struct _DEVICE_OBJECT *v14; // rdx
  IRP *v15; // rax
  __int64 v17; // [rsp+50h] [rbp-B0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  struct _KEVENT Object; // [rsp+68h] [rbp-98h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszDest[256]; // [rsp+B0h] [rbp-50h] BYREF

  HIBYTE(v17) = 0;
  FileObject = 0LL;
  DestinationString = 0LL;
  DeviceObject = 0LL;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"\\??\\KernelFSFormatter");
  if ( inited >= 0 )
  {
    inited = IoGetDeviceObjectPointer(&DestinationString, 3u, &FileObject, &DeviceObject);
    if ( inited >= 0 )
    {
      inited = RtlStringCbPrintfW(pszDest, 0x200uLL, L"\\ArcName\\%S", *(_QWORD *)(a1 + 184));
      if ( inited >= 0 )
      {
        if ( !RtlCreateUnicodeString(a3, pszDest) )
        {
          goto LABEL_18;
        }
        LODWORD(v17) = 4096;
        v6 = -1LL;
        WORD2(v17) = 4;
        v7 = -1LL;
        BYTE6(v17) = 1;
        do
        {
          ++v7;
        }
        while ( pszDest[v7] );
        do
        {
          ++v6;
        }
        while ( aWindows_1[v6] );
        v8 = 2 * v6;
        if ( v8 < 0x42u
          && (v9 = (unsigned __int16)(2 * v7),
              v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9 + 230, 'tmfk'),
              (v11 = v10) != 0LL) )
        {
          memset_0(v10, 0, v9 + 230);
          *v11 = v9 + 230;
          v11[2] = 1;
          *((_WORD *)v11 + 39) = v8;
          memmove(v11 + 3, L"Windows", v8);
          v11[52] = 3;
          *((_WORD *)v11 + 114) = v9;
          memmove((char *)v11 + 230, pszDest, v9);
          *((_QWORD *)v11 + 10) = v17;
          v11[22] = 917507;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x7EuLL, 'tmfk');
          OutputBuffer = Pool2;
          if ( Pool2 )
          {
            memset_0(Pool2 + 1, 0, 0x7AuLL);
            v14 = DeviceObject;
            *OutputBuffer = 126;
            Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
            LOWORD(Object.Header.Lock) = 0;
            Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
            Object.Header.Size = 6;
            Object.Header.SignalState = 0;
            v15 = IoBuildDeviceIoControlRequest(
                    0x40001000u,
                    v14,
                    v11,
                    *v11,
                    OutputBuffer,
                    *OutputBuffer,
                    0,
                    &Object,
                    &IoStatusBlock);
            if ( v15 )
            {
              inited = IofCallDriver(DeviceObject, v15);
              if ( inited == STATUS_PENDING )
              {
                KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
                inited = IoStatusBlock.Status;
              }
            }
            else
            {
              inited = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
          else
          {
            OutputBuffer = 0LL;
            inited = STATUS_NO_MEMORY;
          }
          ExFreePoolWithTag(v11, 0);
          if ( OutputBuffer )
          {
            ExFreePoolWithTag(OutputBuffer, 0);
          }
        }
        else
        {
LABEL_18:
          inited = STATUS_NO_MEMORY;
        }
      }
    }
    if ( FileObject )
    {
      ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    }
  }
  return (unsigned int)inited;
}
