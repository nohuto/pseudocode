/*
 * XREFs of RamdiskStart
 * Callers:
 *     RamdiskInitialize
 * Callees:
 *     __security_check_cookie
 *     _atoi64
 *     _strupr
 *     atol
 *     memset_0
 *     strstr
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

__int64 __fastcall RamdiskStart(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax
  unsigned __int64 v8; // rax
  NTSTATUS Status; // ebx
  char *v10; // rbx
  bool v11; // r12
  bool v12; // zf
  char *v13; // rbx
  int v14; // ecx
  char *v15; // rax
  char *v16; // rax
  unsigned int v17; // eax
  char *v18; // rax
  char *v19; // rax
  GUID v20; // xmm0
  __int64 result; // rax
  HANDLE FileHandle; // [rsp+50h] [rbp-79h] BYREF
  __int128 v23; // [rsp+58h] [rbp-71h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-51h] BYREF
  int InputBuffer; // [rsp+B0h] [rbp-19h] BYREF
  GUID v27; // [rsp+B4h] [rbp-15h]
  int v28; // [rsp+C4h] [rbp-5h]
  int v29; // [rsp+C8h] [rbp-1h]
  __int64 v30; // [rsp+D0h] [rbp+7h]
  unsigned int v31; // [rsp+D8h] [rbp+Fh]
  __int64 v32; // [rsp+E0h] [rbp+17h]

  v23 = 0LL;
  memset_0(&InputBuffer, 0, 0x40uLL);
  FileHandle = 0LL;
  v4 = 1LL;
  v5 = *(_QWORD *)(a1 + 360);
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( (v5 & 1) != 0 )
  {
    if ( v5 != 1 )
    {
      v6 = v5 ^ ((a1 + 352) | 1);
      goto LABEL_12;
    }
LABEL_13:
    Status = STATUS_INVALID_PARAMETER;
    goto LABEL_14;
  }
  v6 = v5;
  while ( 1 )
  {
LABEL_12:
    if ( !v6 )
    {
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v6 + 24) == 25 )
    {
      break;
    }
    v7 = *(_QWORD **)(v6 + 8);
    if ( v7 )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( *v7 )
      {
        do
        {
          v6 = *(_QWORD *)v6;
        }
        while ( *(_QWORD *)v6 );
      }
    }
    else
    {
      do
      {
        v8 = v6;
        v6 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v6 && *(_QWORD *)v6 != v8 );
    }
  }
  v10 = strstr(*(const char **)(a1 + 184), "vdisk(");
  v11 = v10 != 0LL;
  memset_0(&InputBuffer, 0, 0x40uLL);
  InputBuffer = 64;
  v12 = v10 == 0LL;
  v13 = *(char **)(a1 + 216);
  v4 = 3LL;
  v28 = 3;
  v32 = *(_QWORD *)(v6 + 32);
  v31 = 0;
  v14 = 2;
  if ( !v12 )
  {
    v14 = 70;
  }
  v29 = v14;
  v27 = RamdiskBootDiskGuid;
  v30 = *(_QWORD *)(v6 + 40) << 12;
  if ( v13 )
  {
    strupr(v13);
    v15 = strstr(v13, "RDIMAGEOFFSET");
    if ( v15 && (v16 = strstr(v15, "=")) != 0LL )
    {
      v17 = atol(v16 + 1);
      v31 = v17;
    }
    else
    {
      v17 = v31;
    }
    v30 -= v17;
    v18 = strstr(v13, "RDIMAGELENGTH");
    if ( v18 )
    {
      v19 = strstr(v18, "=");
      if ( v19 )
      {
        v30 = atoi64(v19 + 1);
      }
    }
  }
  LODWORD(v23) = 2097182;
  *((_QWORD *)&v23 + 1) = L"\\Device\\Ramdisk";
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v23;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Status = ZwOpenFile(
             &FileHandle,
             0xC0000000,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( Status < 0 || (Status = IoStatusBlock.Status, IoStatusBlock.Status < 0) )
  {
    v4 = 2LL;
    goto LABEL_14;
  }
  Status = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x240000u, &InputBuffer, 0x40u, 0LL, 0);
  ZwClose(FileHandle);
  if ( Status < 0 || (Status = IoStatusBlock.Status, IoStatusBlock.Status < 0) )
  {
LABEL_14:
    KeBugCheckEx(0xF8u, v4, Status, 0LL, 0LL);
  }
  v20 = v27;
  *(_BYTE *)(a2 + 16) = v11;
  result = 0LL;
  *(GUID *)a2 = v20;
  return result;
}
