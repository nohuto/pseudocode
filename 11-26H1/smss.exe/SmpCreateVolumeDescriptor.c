/*
 * XREFs of SmpCreateVolumeDescriptor
 * Callers:
 *     SmpCreateVolumeDescriptors
 * Callees:
 *     __security_check_cookie
 *     RtlQueryVolumeDiskSpeedPolicy
 *     SmLogFailureInt
 *     SmpGetVolumeDiskNumber
 *     SmpIsVhdVolume
 *     SmpIsVolumeOnSCMDevice
 *     SmpLogFailure
 *     SmpLogFailureString
 */

int __fastcall SmpCreateVolumeDescriptor(unsigned __int16 a1, const UNICODE_STRING *a2, const UNICODE_STRING *a3)
{
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  int v7; // edx
  __int64 *v8; // rax
  PWCH Buffer; // r8
  _WORD *Heap; // rax
  __int64 v11; // rbx
  bool v12; // zf
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 *v17; // rdx
  HANDLE FileHandle; // [rsp+30h] [rbp-39h] BYREF
  int v20; // [rsp+38h] [rbp-31h] BYREF
  int v21; // [rsp+3Ch] [rbp-2Dh] BYREF
  __int64 FsInformation; // [rsp+40h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  __int128 v26; // [rsp+90h] [rbp+27h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+37h]

  v3 = a1;
  Handle = 0LL;
  FileHandle = 0LL;
  v27 = 0LL;
  FsInformation = 0LL;
  v21 = 0;
  v20 = 0;
  IoStatusBlock = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v26 = 0LL;
  ObjectAttributes.ObjectName = a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  v6 = NtOpenFile(
         &FileHandle,
         FILE_GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v6 < 0 )
  {
    v7 = 1324;
LABEL_3:
    LODWORD(v8) = (unsigned int)SmLogFailureInt("SmpCreateVolumeDescriptor", v7, v3, 0LL, v6);
    goto LABEL_36;
  }
  v6 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  if ( v6 < 0 )
  {
    v7 = 1341;
    goto LABEL_3;
  }
  if ( (FsInformation & 0x1700000000LL) == 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = a2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenFile(
           &Handle,
           0x100080u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v6 < 0 )
    {
      v7 = 1379;
      goto LABEL_3;
    }
    v6 = NtQueryVolumeInformationFile(Handle, &IoStatusBlock, &v26, 0x18u, FileFsSizeInformation);
    if ( v6 < 0 )
    {
      v7 = 1396;
      goto LABEL_3;
    }
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 8u, 0x30uLL);
    v11 = (__int64)Heap;
    if ( !Heap )
    {
      LODWORD(v8) = (unsigned int)SmpLogFailure("SmpCreateVolumeDescriptor", 1411, -1073741670);
      goto LABEL_36;
    }
    v12 = (_WORD)v3 == (unsigned __int16)SmpOsVolumeLetter;
    Heap[14] = v3;
    *((_DWORD *)Heap + 6) = HIDWORD(FsInformation);
    if ( v12 )
    {
      *((_DWORD *)Heap + 4) |= 1u;
      SmpOsVolumeDescriptor = (__int64)Heap;
    }
    if ( RtlQueryVolumeDiskSpeedPolicy(FileHandle, &v20) >= 0 && v20 >= 20 )
    {
      *(_DWORD *)(v11 + 16) |= 4u;
    }
    if ( SmpIsVolumeOnSCMDevice(FileHandle) )
    {
      *(_DWORD *)(v11 + 16) |= 0x40u;
    }
    v13 = *((_QWORD *)&v26 + 1) * (unsigned int)v27 * (unsigned __int64)HIDWORD(v27);
    *(_QWORD *)(v11 + 32) = v13;
    *(_QWORD *)(v11 + 40) = v26 * (unsigned int)v27 * (unsigned __int64)HIDWORD(v27);
    v14 = v13 - 0x2000000;
    if ( v13 <= 0x2000000 )
    {
      v14 = 0LL;
    }
    *(_QWORD *)(v11 + 32) = v14;
    if ( SmpIsVhdVolume(FileHandle) )
    {
      *(_DWORD *)(v11 + 16) |= 2u;
    }
    if ( SmpGetVolumeDiskNumber(FileHandle, &v21) >= 0 )
    {
      v15 = v21;
      *(_DWORD *)(v11 + 16) |= 8u;
      *(_DWORD *)(v11 + 20) = v15;
    }
    v8 = &SmpVolumeDescriptorList;
    if ( (*(_BYTE *)(v11 + 16) & 1) != 0 )
    {
      v16 = SmpVolumeDescriptorList;
      if ( *(__int64 **)(SmpVolumeDescriptorList + 8) == &SmpVolumeDescriptorList )
      {
        *(_QWORD *)v11 = SmpVolumeDescriptorList;
        *(_QWORD *)(v11 + 8) = &SmpVolumeDescriptorList;
        *(_QWORD *)(v16 + 8) = v11;
        SmpVolumeDescriptorList = v11;
        goto LABEL_36;
      }
    }
    else
    {
      v17 = (__int64 *)qword_140031BC8;
      if ( *(__int64 **)qword_140031BC8 == &SmpVolumeDescriptorList )
      {
        *(_QWORD *)v11 = &SmpVolumeDescriptorList;
        *(_QWORD *)(v11 + 8) = v17;
        *v17 = v11;
        qword_140031BC8 = v11;
        goto LABEL_36;
      }
    }
    __fastfail(3u);
  }
  if ( a3 )
  {
    Buffer = a3->Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  LODWORD(v8) = (unsigned int)SmpLogFailureString("SmpCreateVolumeDescriptor", 1355, Buffer, v6);
LABEL_36:
  if ( FileHandle )
  {
    LODWORD(v8) = NtClose(FileHandle);
  }
  if ( Handle )
  {
    LODWORD(v8) = NtClose(Handle);
  }
  return (int)v8;
}
