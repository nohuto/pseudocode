/*
 * XREFs of BiCreatePartitionDevice
 * Callers:
 *     BiConvertNtDeviceToBootEnvironment
 * Callees:
 *     _wcsnicmp
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreateFileDeviceElement
 *     BiCreateVhdRamdiskBootDevice
 *     BiGetDriveLayoutInformation
 *     BiGetPartitionInformation
 *     BiGetPartitionVhdFilePath
 *     BiGetPhysicalDriveName
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 *     wcschr
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall BiCreatePartitionDevice(PCWSTR SourceString, int a2, _QWORD *a3, _DWORD *a4)
{
  int v5; // r12d
  WCHAR *v6; // r14
  int v7; // esi
  PVOID v8; // r13
  int PhysicalDriveName; // eax
  int DriveLayoutInformation; // ebx
  char *v11; // rdi
  ULONG *PartitionVhdFilePath; // rax
  wchar_t *v13; // rax
  wchar_t *v14; // rbx
  ULONG *v15; // rax
  PVOID v16; // r8
  __int64 v17; // xmm0_8
  unsigned int v18; // r15d
  SIZE_T v19; // rdx
  _OWORD *Pool2; // rax
  _OWORD *v21; // rsi
  size_t v22; // r8
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _DWORD *v26; // rcx
  char v28; // [rsp+30h] [rbp-D0h]
  unsigned int v29; // [rsp+34h] [rbp-CCh] BYREF
  size_t Size; // [rsp+38h] [rbp-C8h]
  PVOID v31; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h]
  PVOID v34; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v37; // [rsp+70h] [rbp-90h]
  _DWORD *v38; // [rsp+78h] [rbp-88h]
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h]
  __m256i v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v46[12]; // [rsp+120h] [rbp+20h] BYREF

  v37 = a3;
  v33 = a2;
  v38 = a4;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset_0(v46, 0, 0x90uLL);
  v31 = 0LL;
  FileHandle = 0LL;
  DestinationString = 0LL;
  v5 = 72;
  Src = 0LL;
  P = 0LL;
  v6 = 0LL;
  LODWORD(Size) = 0;
  v7 = 0;
  v29 = 0;
  v8 = 0LL;
  v34 = 0LL;
  memset_0(&v39, 0, 0x48uLL);
  if ( (int)BiGetDriveLayoutInformation(SourceString, &v31) < 0 )
  {
    PhysicalDriveName = BiGetPhysicalDriveName(SourceString, (wchar_t **)&v34);
    v8 = v34;
    DriveLayoutInformation = PhysicalDriveName;
    if ( PhysicalDriveName < 0
      || (DriveLayoutInformation = BiGetDriveLayoutInformation((PCWSTR)v34, &v31), DriveLayoutInformation < 0) )
    {
      v11 = (char *)v31;
      goto LABEL_43;
    }
  }
  v28 = 0;
  v11 = (char *)v31;
  if ( (v33 & 0x40) == 0 )
  {
    PartitionVhdFilePath = BiGetPartitionVhdFilePath(SourceString);
    v6 = (WCHAR *)PartitionVhdFilePath;
    if ( PartitionVhdFilePath )
    {
      if ( !wcsnicmp((const wchar_t *)PartitionVhdFilePath, L"\\Device\\HarddiskVolume", 0x16uLL) )
      {
        v13 = wcschr(v6 + 22, 0x5Cu);
        v14 = v13;
        if ( v13 )
        {
          *v13 = 0;
          v15 = BiGetPartitionVhdFilePath(v6);
          *v14 = 92;
          if ( v15 )
          {
            BiLogMessage(3LL, (__int64)L"BiCreatePartitionDevice: NestedVhd detected %ws", (__int64)v15);
            ExFreePoolWithTag(v16, 'KDCB');
          }
        }
      }
      if ( wcsnicmp(v6, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}", 0x35uLL) )
      {
        DriveLayoutInformation = BiCreateFileDeviceElement(v6, &P, &v29);
        if ( DriveLayoutInformation < 0 )
        {
          goto LABEL_41;
        }
        DriveLayoutInformation = BiConvertNtDeviceToBootEnvironment(P, v29, 64LL, &Src);
        if ( DriveLayoutInformation < 0 )
        {
          goto LABEL_41;
        }
      }
      else
      {
        DriveLayoutInformation = BiCreateVhdRamdiskBootDevice((__int64)v6, &Src);
        if ( DriveLayoutInformation < 0 )
        {
          goto LABEL_43;
        }
        v28 = 1;
      }
      v41.m256i_i32[0] = 6;
      v7 = *((_DWORD *)Src + 2);
      LODWORD(Size) = v7;
    }
  }
  if ( *(_DWORD *)v11 )
  {
    if ( *(_DWORD *)v11 != 1 )
    {
LABEL_40:
      DriveLayoutInformation = -1073741811;
      goto LABEL_41;
    }
    v17 = *(_QWORD *)(v11 + 12);
    v41.m256i_i32[2] = *((_DWORD *)v11 + 2);
    v41.m256i_i32[5] = *((_DWORD *)v11 + 5);
    v41.m256i_i32[1] = 0;
    *(__int64 *)((char *)&v41.m256i_i64[1] + 4) = v17;
  }
  else
  {
    v41.m256i_i32[2] = *((_DWORD *)v11 + 2);
    v41.m256i_i32[1] = 1;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DriveLayoutInformation = ZwOpenFile(
                             &FileHandle,
                             0x80100000,
                             &ObjectAttributes,
                             &IoStatusBlock,
                             FILE_SHARE_READ|FILE_SHARE_WRITE,
                             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( DriveLayoutInformation >= 0 )
  {
    DriveLayoutInformation = BiGetPartitionInformation(FileHandle, *(_DWORD *)v11, v46);
    if ( DriveLayoutInformation >= 0 )
    {
      if ( !LODWORD(v46[0]) )
      {
        *(_QWORD *)&v40 = *((_QWORD *)&v46[0] + 1);
LABEL_27:
        v18 = v7 + 56;
        v19 = (unsigned int)(v7 + 56);
        if ( (unsigned int)(v7 + 56) <= 0x48 )
        {
          v19 = 72LL;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v19, 'KDCB');
        v21 = Pool2;
        if ( Pool2 )
        {
          v22 = v18;
          if ( v18 <= 0x48 )
          {
            v22 = 72LL;
          }
          memset_0(Pool2, 0, v22);
          v23 = v40;
          LODWORD(v39) = 6;
          if ( v18 > 0x48 )
          {
            v5 = v18;
          }
          DWORD2(v39) = v5;
          *v21 = v39;
          v24 = *(_OWORD *)v41.m256i_i8;
          v21[1] = v23;
          v25 = *(_OWORD *)&v41.m256i_u64[2];
          v21[2] = v24;
          *(_QWORD *)&v24 = v42;
          v21[3] = v25;
          *((_QWORD *)v21 + 8) = v24;
          if ( v6 )
          {
            memmove((char *)v21 + 56, Src, (unsigned int)Size);
          }
          if ( v28 )
          {
            *((_DWORD *)v21 + 1) |= 8u;
          }
          v26 = v38;
          *v37 = v21;
          *v26 = *((_DWORD *)v11 + 1);
        }
        else
        {
          DriveLayoutInformation = -1073741670;
        }
        goto LABEL_41;
      }
      if ( LODWORD(v46[0]) == 1 )
      {
        v40 = v46[3];
        goto LABEL_27;
      }
      goto LABEL_40;
    }
  }
LABEL_41:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
LABEL_43:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'KDCB');
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'KDCB');
  }
  return (unsigned int)DriveLayoutInformation;
}
