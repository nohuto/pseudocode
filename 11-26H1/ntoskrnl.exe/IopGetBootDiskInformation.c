/*
 * XREFs of IopGetBootDiskInformation
 * Callers:
 *     IoGetBootDiskInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopVerifyDiskSignature
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlEqualString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlStringCchPrintfA
 */

__int64 __fastcall IopGetBootDiskInformation(__int64 a1, unsigned int a2)
{
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  int v5; // r12d
  __int64 v7; // r15
  bool v8; // cf
  __int64 v9; // rbx
  _QWORD **v10; // r13
  const char *v11; // rdx
  ULONG v12; // eax
  NTSTATUS DeviceObjectPointer; // ebx
  struct _DEVICE_OBJECT *v14; // r14
  IRP *v15; // rax
  NTSTATUS Status; // eax
  ULONG OutputBufferLength; // esi
  _DWORD *Pool2; // rbx
  IRP *v19; // rdi
  NTSTATUS v20; // edi
  int v21; // eax
  _QWORD *j; // rsi
  char v23; // al
  __int64 v24; // r14
  __int64 v25; // r13
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  ULONG DiskCount; // [rsp+54h] [rbp-ACh]
  ULONG i; // [rsp+58h] [rbp-A8h]
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-A0h] BYREF
  struct _KEVENT Object; // [rsp+68h] [rbp-98h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  _QWORD **v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  _QWORD **v35; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING ObjectName; // [rsp+B0h] [rbp-50h] BYREF
  STRING String1; // [rsp+C0h] [rbp-40h] BYREF
  STRING SourceString; // [rsp+D0h] [rbp-30h] BYREF
  STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  STRING String2; // [rsp+F0h] [rbp-10h] BYREF
  __int128 OutputBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]
  char pszDest[128]; // [rsp+120h] [rbp+20h] BYREF
  char v44[128]; // [rsp+1A0h] [rbp+A0h] BYREF

  v34 = a1;
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  v42 = 0LL;
  SourceString = 0LL;
  ObjectName = 0LL;
  String1 = 0LL;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  memset(&Object, 0, sizeof(Object));
  ConfigurationInformation = IoGetConfigurationInformation();
  v5 = 0;
  String2 = 0LL;
  v26 = 0;
  if ( (unsigned int)InitializationPhase >= 2 )
  {
    return 3221225865LL;
  }
  if ( a2 < 0x18 )
  {
    return 3221225485LL;
  }
  DiskCount = ConfigurationInformation->DiskCount;
  v7 = 0LL;
  v8 = a2 < 0x40;
  v9 = KeLoaderBlock_0;
  if ( !v8 )
  {
    v7 = a1;
  }
  v10 = *(_QWORD ***)(KeLoaderBlock_0 + 232);
  v11 = *(const char **)(KeLoaderBlock_0 + 184);
  v35 = v10;
  v33 = (_QWORD **)**v10;
  RtlInitAnsiString(&DestinationString, v11);
  RtlInitAnsiString(&String2, *(PCSZ *)(v9 + 192));
  v12 = 0;
  for ( i = 0; v12 < DiskCount; i = v12 )
  {
    RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\Harddisk%d\\Partition0", v12);
    RtlInitAnsiString(&SourceString, pszDest);
    if ( RtlAnsiStringToUnicodeString(&ObjectName, &SourceString, 1u) < 0 )
    {
      goto LABEL_55;
    }
    DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0x80u, &FileObject, &DeviceObject);
    RtlFreeAnsiString(&ObjectName);
    if ( DeviceObjectPointer < 0 )
    {
      goto LABEL_55;
    }
    v14 = DeviceObject;
    v15 = IoBuildDeviceIoControlRequest(
            0x70000u,
            DeviceObject,
            0LL,
            0,
            &OutputBuffer,
            0x18u,
            0,
            &Object,
            &IoStatusBlock);
    if ( !v15 )
    {
      goto LABEL_11;
    }
    LOWORD(Object.Header.Lock) = 0;
    Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
    Object.Header.Size = 6;
    Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
    Object.Header.SignalState = 0;
    Status = IofCallDriver(v14, v15);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Object, Suspended, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      for ( OutputBufferLength = 4096; ; OutputBufferLength *= 2 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'oBoI');
        if ( !Pool2 )
        {
          break;
        }
        v19 = IoBuildDeviceIoControlRequest(
                0x70050u,
                v14,
                0LL,
                0,
                Pool2,
                OutputBufferLength,
                0,
                &Object,
                &IoStatusBlock);
        if ( !v19 )
        {
          break;
        }
        KeResetEvent(&Object);
        v20 = IofCallDriver(v14, v19);
        if ( v20 == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Object, Suspended, 0, 0, 0LL);
          v20 = IoStatusBlock.Status;
        }
        if ( v20 != STATUS_BUFFER_TOO_SMALL )
        {
          goto LABEL_23;
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      v20 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_23:
      ObfDereferenceObjectWithTag(FileObject, 'tlfD');
      if ( v20 >= 0 )
      {
        v21 = HIDWORD(v42);
        if ( HIDWORD(v42) < 0x200 )
        {
          v21 = 512;
        }
        HIDWORD(v42) = v21;
        for ( j = *v10; j != v10; j = (_QWORD *)*j )
        {
          if ( v33 != v10 || DiskCount != 1 || *Pool2 )
          {
            v23 = IopVerifyDiskSignature((__int64)Pool2, (__int64)j, &v26);
            v5 = v26;
            if ( !v23 )
            {
              continue;
            }
          }
          v24 = 0LL;
          if ( Pool2[1] )
          {
            v25 = v34;
            do
            {
              if ( !v5 && !*Pool2 )
              {
                v5 = Pool2[2];
              }
              if ( Pool2[36 * v24 + 18] )
              {
                RtlStringCchPrintfA(v44, 0x80uLL, "%spartition(%d)", (const char *)j[3], Pool2[36 * v24 + 18]);
                RtlInitAnsiString(&String1, v44);
                if ( RtlEqualString(&String1, &DestinationString, 1u) )
                {
                  *(_DWORD *)(v25 + 16) = v5;
                  *(_QWORD *)v25 = *(_QWORD *)&Pool2[36 * v24 + 14];
                  if ( v7 )
                  {
                    if ( *Pool2 == 1 )
                    {
                      *(_BYTE *)(v7 + 56) = 1;
                      *(_OWORD *)(v7 + 24) = *(_OWORD *)(Pool2 + 2);
                    }
                    else
                    {
                      *(_BYTE *)(v7 + 56) = 0;
                    }
                  }
                }
                if ( RtlEqualString(&String1, &String2, 1u) )
                {
                  *(_DWORD *)(v25 + 20) = v5;
                  *(_QWORD *)(v25 + 8) = *(_QWORD *)&Pool2[36 * v24 + 14];
                  if ( *Pool2 == 1 )
                  {
                    if ( v7 )
                    {
                      *(_BYTE *)(v7 + 57) = 1;
                      *(_OWORD *)(v7 + 40) = *(_OWORD *)(Pool2 + 2);
                    }
                  }
                  else if ( v7 )
                  {
                    *(_BYTE *)(v7 + 57) = 0;
                  }
                }
              }
              v24 = (unsigned int)(v24 + 1);
            }
            while ( (unsigned int)v24 < Pool2[1] );
            v10 = v35;
            v26 = v5;
          }
        }
      }
      else if ( !Pool2 )
      {
        goto LABEL_55;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
LABEL_11:
      ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    }
LABEL_55:
    v12 = i + 1;
  }
  return 0LL;
}
