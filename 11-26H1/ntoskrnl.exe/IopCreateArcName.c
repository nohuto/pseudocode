/*
 * XREFs of IopCreateArcName
 * Callers:
 *     IoCreateArcName
 *     IopCreateArcNamesDisk
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IoCreateSymbolicLink
 *     IofCallDriver
 *     IopBuildAsynchronousFsdRequest
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopQueueThreadIrp
 *     IopVerifyDiskSignature
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfA
 *     RtlStringCchPrintfW
 *     VhdVerifyBootDisk
 */

__int64 __fastcall IopCreateArcName(PDEVICE_OBJECT DeviceObject, int a2)
{
  __int64 v3; // rax
  IRP *v4; // rbx
  NTSTATUS Status; // ebx
  IRP *v7; // rbx
  unsigned int v8; // eax
  bool v9; // zf
  _SLIST_ENTRY *v10; // r15
  ULONG OutputBufferLength; // r14d
  _DWORD *v12; // rdi
  IRP *v13; // rbx
  _SLIST_ENTRY *Pool2; // rax
  IRP *v15; // rbx
  unsigned __int64 v16; // rcx
  int v17; // ebx
  unsigned __int64 i; // rax
  int v19; // ebx
  char v20; // r12
  __int64 v21; // r14
  const wchar_t *v22; // r8
  const char *v23; // r12
  unsigned __int8 *v24; // rcx
  __int64 v25; // r8
  int v26; // edx
  int v27; // eax
  unsigned int j; // esi
  PVOID OutputBuffer; // [rsp+20h] [rbp-E0h]
  struct _KEVENT Object; // [rsp+50h] [rbp-B0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  int v38; // [rsp+C0h] [rbp-40h]
  char v39[64]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t pszDest[64]; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v37 = 0LL;
  v38 = 0;
  v36 = 0LL;
  v3 = IoArcTableListHead;
  SymbolicLinkName = 0LL;
  DestinationString = 0LL;
  v35 = 0LL;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  while ( (__int64 *)v3 != &IoArcTableListHead )
  {
    if ( *(PDEVICE_OBJECT *)(v3 + 64) == DeviceObject )
    {
      return 0LL;
    }
    v3 = *(_QWORD *)v3;
  }
  if ( a2 == -1 )
  {
    v4 = IoBuildDeviceIoControlRequest(0x2D1080u, DeviceObject, 0LL, 0, &v37, 0xCu, 0, &Object, &IoStatusBlock);
    if ( !v4 )
    {
      return (unsigned int)-1073741670;
    }
    KeInitializeEvent(&Object, NotificationEvent, 0);
    Status = IofCallDriver(DeviceObject, v4);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
      return (unsigned int)Status;
    }
  }
  else
  {
    HIDWORD(v37) = a2;
  }
  v7 = IoBuildDeviceIoControlRequest(0x70000u, DeviceObject, 0LL, 0, &v35, 0x18u, 0, &Object, &IoStatusBlock);
  if ( !v7 )
  {
    return (unsigned int)-1073741670;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  Status = IofCallDriver(DeviceObject, v7);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    return (unsigned int)Status;
  }
  v8 = HIDWORD(v36);
  if ( HIDWORD(v36) < 0x200 )
  {
    v8 = 512;
  }
  v9 = DeviceObject->DeviceType == 2;
  HIDWORD(v36) = v8;
  if ( v9 )
  {
    v33 = 0x8000LL;
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v8, '  oI');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v15 = (IRP *)IopBuildAsynchronousFsdRequest(
                   3u,
                   (__int64)DeviceObject,
                   Pool2,
                   HIDWORD(v36),
                   &v33,
                   (__int64)&IoStatusBlock,
                   retaddr);
    if ( !v15 )
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_48;
    }
    v15->UserEvent = &Object;
    IopQueueThreadIrp(v15);
    v15->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    Status = IofCallDriver(DeviceObject, v15);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status < 0 )
    {
LABEL_48:
      ExFreePoolWithTag(v10, 0);
      return (unsigned int)Status;
    }
    v12 = 0LL;
    v16 = (unsigned __int64)HIDWORD(v36) >> 2;
    v17 = 0;
    for ( i = 0LL; i < v16; ++i )
    {
      v17 += *((_DWORD *)&v10->Next + i);
    }
    v19 = -v17;
LABEL_38:
    v20 = 1;
    goto LABEL_39;
  }
  v10 = 0LL;
  for ( OutputBufferLength = 4096; ; OutputBufferLength *= 2 )
  {
    v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'oBoI');
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    v13 = IoBuildDeviceIoControlRequest(
            0x70050u,
            DeviceObject,
            0LL,
            0,
            v12,
            OutputBufferLength,
            0,
            &Object,
            &IoStatusBlock);
    if ( !v13 )
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_62;
    }
    KeResetEvent(&Object);
    Status = IofCallDriver(DeviceObject, v13);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Object, Suspended, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(v12, 0);
  }
  if ( Status < 0 )
  {
LABEL_62:
    ExFreePoolWithTag(v12, 0);
    goto LABEL_43;
  }
  if ( *v12 == 2 || !*v12 && !v12[1] && !v12[2] )
  {
    v19 = v12[3];
    goto LABEL_38;
  }
  v19 = 0;
  v20 = 0;
LABEL_39:
  v21 = IoArcTableListHead;
  while ( 2 )
  {
    if ( (__int64 *)v21 == &IoArcTableListHead )
    {
      Status = STATUS_NOT_SUPPORTED;
      goto LABEL_42;
    }
    if ( *(_BYTE *)(v21 + 72) || *(_QWORD *)(v21 + 64) )
    {
      goto LABEL_46;
    }
    if ( v20 )
    {
      if ( !*(_BYTE *)(v21 + 36) && *(_DWORD *)(v21 + 32) == v19 )
      {
        break;
      }
      goto LABEL_46;
    }
    if ( !IopVerifyDiskSignature((__int64)v12, v21, &v33)
      || *(_QWORD *)(v21 + 56) && !VhdVerifyBootDisk(DeviceObject)
      || !*v12 && *(_DWORD *)(v21 + 32) != v12[3] )
    {
LABEL_46:
      v21 = *(_QWORD *)v21;
      continue;
    }
    break;
  }
  *(_QWORD *)(v21 + 64) = DeviceObject;
  v22 = L"\\Device\\CdRom%d";
  if ( DeviceObject->DeviceType != 2 )
  {
    v22 = L"\\Device\\Harddisk%d\\Partition0";
  }
  RtlStringCchPrintfW(pszDest, 0x40uLL, v22, HIDWORD(v37));
  RtlInitUnicodeString(&DestinationString, pszDest);
  v23 = *(const char **)(v21 + 24);
  RtlStringCchPrintfA(v39, 0x40uLL, "\\ArcName\\%s", v23);
  Status = IopCreateUnicodeFromAnsiBuffer(&SymbolicLinkName, v39);
  if ( Status >= 0 )
  {
    IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    RtlFreeAnsiString(&SymbolicLinkName);
    if ( DeviceObject->DeviceType == 2 )
    {
      if ( (unsigned int)InitializationPhase < 2 )
      {
        v24 = *(unsigned __int8 **)(v21 + 24);
        v25 = *(_QWORD *)(KeLoaderBlock_0 + 184) - (_QWORD)v24;
        do
        {
          v26 = v24[v25];
          v27 = *v24 - v26;
          if ( v27 )
          {
            break;
          }
          ++v24;
        }
        while ( v26 );
        if ( !v27 )
        {
          DeviceObject->Flags |= 0x100u;
        }
      }
    }
    else
    {
      for ( j = 0; j < v12[1]; Status = 0 )
      {
        LODWORD(OutputBuffer) = ++j;
        RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition%d", HIDWORD(v37), OutputBuffer);
        RtlInitUnicodeString(&DestinationString, pszDest);
        RtlStringCchPrintfA(v39, 0x40uLL, "\\ArcName\\%spartition(%d)", v23, j);
        if ( IopCreateUnicodeFromAnsiBuffer(&SymbolicLinkName, v39) >= 0 )
        {
          IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
          RtlFreeAnsiString(&SymbolicLinkName);
        }
      }
    }
  }
LABEL_42:
  if ( v12 )
  {
    goto LABEL_62;
  }
LABEL_43:
  if ( v10 )
  {
    goto LABEL_48;
  }
  return (unsigned int)Status;
}
