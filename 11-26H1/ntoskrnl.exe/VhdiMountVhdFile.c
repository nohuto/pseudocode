/*
 * XREFs of VhdiMountVhdFile
 * Callers:
 *     VhdiAutoAttachOneVhd
 *     VhdInitialize
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceInterfaces
 *     IoGetDeviceObjectPointer
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     wcscat_s
 *     wcsncat_s
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall VhdiMountVhdFile(wchar_t *Src, unsigned int a2, int a3, char a4, _QWORD *a5)
{
  unsigned int v5; // esi
  PZZWSTR v7; // r12
  PZZWSTR v8; // r15
  unsigned int *v9; // rdi
  _DWORD *v10; // r13
  NTSTATUS DeviceObjectPointer; // ebx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v13; // r12
  __int64 v14; // rax
  char *Pool2; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v17; // r8
  IRP *v18; // rax
  unsigned int v19; // esi
  char *v20; // rbx
  rsize_t v21; // rsi
  __int128 v22; // xmm0
  NTSTATUS v23; // eax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rsi
  PIRP v25; // rax
  __int64 v26; // rax
  PIRP v27; // rax
  unsigned int InputBuffer; // [rsp+64h] [rbp-9Ch] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+68h] [rbp-98h] BYREF
  WCHAR *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+A0h] [rbp-60h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING v41; // [rsp+100h] [rbp+0h] BYREF
  __int128 OutputBuffer; // [rsp+110h] [rbp+10h] BYREF
  __int128 v43; // [rsp+120h] [rbp+20h]
  char v44[32]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v45; // [rsp+150h] [rbp+50h]
  __int128 v46; // [rsp+160h] [rbp+60h]
  __int128 v47; // [rsp+170h] [rbp+70h]
  int v48; // [rsp+180h] [rbp+80h]
  __int128 v49; // [rsp+190h] [rbp+90h] BYREF
  __int128 v50; // [rsp+1A0h] [rbp+A0h]
  __int128 v51; // [rsp+1B0h] [rbp+B0h]
  __int64 v52; // [rsp+1C0h] [rbp+C0h]
  _DWORD EaBuffer[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v54; // [rsp+1D8h] [rbp+D8h]
  _OWORD v55[5]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v56; // [rsp+230h] [rbp+130h]

  v33 = a3;
  InputBuffer = a2;
  FileHandle = 0LL;
  DeviceObject = 0LL;
  v5 = a2;
  v52 = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  v8 = 0LL;
  SymbolicLinkList = 0LL;
  v9 = 0LL;
  FileObject = 0LL;
  v10 = 0LL;
  DestinationString = 0LL;
  memset(&Event, 0, sizeof(Event));
  v41 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  if ( !Src || (unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() && !v5 )
  {
    DeviceObjectPointer = STATUS_INVALID_PARAMETER;
    goto LABEL_20;
  }
  memset_0(v44, 0, 0x54uLL);
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE, 0LL, 0, &SymbolicLinkList);
  v8 = SymbolicLinkList;
  DeviceObjectPointer = DeviceInterfaces;
  if ( DeviceInterfaces < 0 )
  {
    goto LABEL_20;
  }
  if ( !*SymbolicLinkList )
  {
    DeviceObjectPointer = STATUS_NOT_FOUND;
    goto LABEL_20;
  }
  RtlInitUnicodeString(&DestinationString, SymbolicLinkList);
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_20;
  }
  v13 = -1LL;
  if ( !(unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( Src[v14] );
    v5 = 2 * v14;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 34, 'BdhV');
  v9 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    DeviceObjectPointer = STATUS_NO_MEMORY;
    v7 = 0LL;
    goto LABEL_20;
  }
  *(_QWORD *)Pool2 = 1LL;
  *((_DWORD *)Pool2 + 6) = 32;
  *(_OWORD *)(Pool2 + 8) = CPER_EMPTY_GUID;
  *((_DWORD *)Pool2 + 7) = v5 + 2;
  IsEnabledDeviceUsageNoInline = Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline();
  v17 = InputBuffer;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v17 = v5 + 2;
  }
  memmove((char *)v9 + v9[6], Src, v17);
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 544, 'BdhV');
  if ( !v10 )
  {
    DeviceObjectPointer = STATUS_NO_MEMORY;
LABEL_19:
    v7 = v32;
    goto LABEL_20;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v18 = IoBuildDeviceIoControlRequest(0x2D592Cu, DeviceObject, v9, v5 + 34, v10, v5 + 544, 0, &Event, &IoStatusBlock);
  if ( !v18 )
  {
    DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_19;
  }
  DeviceObjectPointer = IofCallDriver(DeviceObject, v18);
  if ( DeviceObjectPointer == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    DeviceObjectPointer = IoStatusBlock.Status;
  }
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_19;
  }
  v19 = v5 + 516;
  v20 = (char *)v10 + (unsigned int)v10[5];
  if ( *(_WORD *)v20 == 92 && *((_WORD *)v20 + 1) == 92 && *((_WORD *)v20 + 2) == 46 && *((_WORD *)v20 + 3) == 92 )
  {
    *(_DWORD *)(v20 + 2) = 4128831;
  }
  v21 = v19 >> 1;
  do
  {
    ++v13;
  }
  while ( *(_WORD *)&v20[2 * v13] );
  if ( *(_WORD *)&v20[2 * v13 - 2] != 92 && *Src != 92 )
  {
    wcscat_s((wchar_t *)v20, (unsigned int)v21, L"\\");
  }
  v7 = 0LL;
  if ( (unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
  {
    wcsncat_s((wchar_t *)v20, v21, Src, (unsigned __int64)InputBuffer >> 1);
  }
  else
  {
    wcscat_s((wchar_t *)v20, v21, Src);
  }
  RtlInitUnicodeString(&v41, (PCWSTR)v20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &v41;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset_0(v55, 0, 0x58uLL);
  EaBuffer[0] = 0;
  v54 = 0x4B534454524956LL;
  DWORD1(v45) = 84;
  EaBuffer[1] = 5506944;
  v22 = *(_OWORD *)v10;
  LODWORD(v45) = v10[4];
  DWORD2(v45) = a4 != 0 ? 4 : 0;
  v55[1] = v22;
  DWORD1(v46) = 2;
  v56 = v48;
  v55[2] = v45;
  v55[0] = GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE;
  v55[3] = v46;
  v55[4] = v47;
  DeviceObjectPointer = ZwCreateFile(
                          &FileHandle,
                          GENERIC_READ,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0x80u,
                          FILE_SHARE_READ,
                          FILE_CREATE,
                          0,
                          EaBuffer,
                          0x67u);
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_20;
  }
  SymbolicLinkList = 0LL;
  v23 = ObReferenceObjectByHandle(FileHandle, 0xC0100000, 0LL, 0, (PVOID *)&SymbolicLinkList, 0LL);
  v7 = SymbolicLinkList;
  DeviceObjectPointer = v23;
  if ( v23 < 0 )
  {
    goto LABEL_20;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)SymbolicLinkList);
  if ( !a5 )
  {
    goto LABEL_53;
  }
  OutputBuffer = 0LL;
  v43 = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  InputBuffer = 14;
  v25 = IoBuildDeviceIoControlRequest(
          0x2D1940u,
          RelatedDeviceObject,
          &InputBuffer,
          4u,
          &OutputBuffer,
          0x20u,
          0,
          &Event,
          &IoStatusBlock);
  if ( !v25 )
  {
LABEL_45:
    DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_20;
  }
  v25->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v7;
  DeviceObjectPointer = IofCallDriver(RelatedDeviceObject, v25);
  if ( DeviceObjectPointer == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    DeviceObjectPointer = IoStatusBlock.Status;
  }
  if ( DeviceObjectPointer >= 0 )
  {
    v26 = *a5 - *((_QWORD *)&OutputBuffer + 1);
    if ( *a5 == *((_QWORD *)&OutputBuffer + 1) )
    {
      v26 = a5[1] - v43;
    }
    if ( v26 )
    {
      DeviceObjectPointer = STATUS_VHD_UNEXPECTED_ID;
      goto LABEL_20;
    }
LABEL_53:
    v52 = 0LL;
    HIDWORD(v49) = 0;
    LODWORD(v49) = 1;
    *(_QWORD *)((char *)&v49 + 4) = v33 | 4u;
    v50 = 0LL;
    v51 = 0LL;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v27 = IoBuildDeviceIoControlRequest(0x2D191Cu, RelatedDeviceObject, &v49, 0x38u, 0LL, 0, 0, &Event, &IoStatusBlock);
    if ( !v27 )
    {
      goto LABEL_45;
    }
    v27->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v7;
    DeviceObjectPointer = IofCallDriver(RelatedDeviceObject, v27);
    if ( DeviceObjectPointer == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      DeviceObjectPointer = IoStatusBlock.Status;
    }
  }
LABEL_20:
  if ( a4 )
  {
    if ( DeviceObjectPointer < 0 )
    {
      KeBugCheckEx(0x12Fu, 5uLL, DeviceObjectPointer, 0LL, 0LL);
    }
  }
  else
  {
    ZwClose(FileHandle);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'BdhV');
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'BdhV');
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( FileObject )
  {
    ObfDereferenceObject(FileObject);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)DeviceObjectPointer;
}
