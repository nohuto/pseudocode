/*
 * XREFs of NtfsWalkDownTreeOnDisk
 * Callers:
 *     NtfsCommonSetInformation
 *     NtfsPreRequestProcessingExtend
 * Callees:
 *     memmove
 *     memset
 *     NtfsInheritStorageReserveId
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsWalkDownTreeOnDisk(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PVOID FileInformation)
{
  void *v7; // r12
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  unsigned int v10; // esi
  int v11; // eax
  signed int v12; // ebx
  _DWORD *v13; // rdi
  char v14; // r14
  __int64 v15; // rdi
  NTSTATUS v16; // eax
  int Information; // eax
  __int64 v18; // r14
  unsigned int v19; // eax
  int v20; // eax
  int v21; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // r8d
  __int64 v25; // rcx
  int v26; // edx
  _DWORD *v27; // rax
  HANDLE *v29; // rdi
  char v30; // [rsp+80h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-90h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp-88h]
  _QWORD *v34; // [rsp+B8h] [rbp-80h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-48h] BYREF
  unsigned int v37; // [rsp+100h] [rbp-38h]
  __int64 v38; // [rsp+108h] [rbp-30h]
  int v40; // [rsp+158h] [rbp+20h]
  int v41; // [rsp+160h] [rbp+28h]

  v38 = *(_QWORD *)(a1 + 104);
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  Handle = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v8 = 0;
  v9 = 0x10000;
  v40 = 0x10000;
  v10 = 0;
  v41 = 0;
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x200) == 0 )
  {
    v41 = 512;
    *(_DWORD *)(a1 + 4) = v11 | 0x200;
  }
  if ( !a3 || !*(_BYTE *)(a3 + 68) )
  {
    v12 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handle);
    if ( v12 < 0 )
    {
      goto LABEL_93;
    }
LABEL_5:
    if ( a3 && *(_BYTE *)(a3 + 68) )
    {
      v12 = -1073741536;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_93;
      }
      v24 = 1004997;
      goto LABEL_92;
    }
    if ( v8 == v10 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (v8 + 3), 'FFtN');
      v23 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_93;
        }
        v24 = 1005016;
LABEL_92:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v24);
        goto LABEL_93;
      }
      if ( v8 )
      {
        memmove(PoolWithTag, v7, 8LL * v8);
        ExFreePoolWithTag(v7, 0);
      }
      *(_OWORD *)&v23[v8] = 0LL;
      v23[v8 + 2] = 0LL;
      v7 = v23;
      v34 = v23;
      v8 += 3;
      v9 = v40;
    }
    v13 = (_DWORD *)*((_QWORD *)v7 + v10);
    if ( !v13 )
    {
      do
      {
        v27 = ExAllocatePoolWithTag(PoolType, v9, 'FFtN');
        v13 = v27;
        if ( v27 )
        {
          break;
        }
        v9 >>= 1;
        v40 = v9;
        v37 = v9;
      }
      while ( v9 > 0x1000 );
      if ( !v27 )
      {
        v12 = -1073741670;
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1005054;
          goto LABEL_92;
        }
        goto LABEL_93;
      }
      memset(v27, 0, v9);
      v13[2] = v9 - 20;
      *((_QWORD *)v7 + v10) = v13;
    }
    if ( ++v10 == 1 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
    else
    {
      v13 = (_DWORD *)*((_QWORD *)v7 + v10 - 2);
      v25 = (unsigned int)v13[4];
      DestinationString.Buffer = (PWCH)((char *)v13 + v25 + 88);
      DestinationString.MaximumLength = *(_WORD *)((char *)v13 + v25 + 80);
      DestinationString.Length = DestinationString.MaximumLength;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = *(HANDLE *)v13;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v26 = *(_DWORD *)((char *)v13 + v25 + 20);
      if ( v26 )
      {
        v13[4] += v26;
      }
      else
      {
        v13[4] = v13[3];
      }
    }
    if ( v10 != 1 )
    {
      v12 = NtfsInheritStorageReserveId(a1, *(void **)v13, &DestinationString, 4LL, FileInformation);
    }
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        v24 = 1005141;
        goto LABEL_92;
      }
    }
    else
    {
      v12 = IoCreateFileSpecifyDeviceObjectHint(
              *((PHANDLE *)v7 + v10 - 1),
              0x100001u,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0,
              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
              FILE_OPEN,
              FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_REPARSE_POINT,
              0LL,
              0,
              CreateFileTypeNone,
              0LL,
              0x900u,
              *(PVOID *)(*(_QWORD *)(v38 + 248) + 8LL));
      if ( v12 >= 0 )
      {
        v14 = 0;
        v30 = 0;
        while ( !a3 || !*(_BYTE *)(a3 + 68) )
        {
          v33 = v10 - 1;
          v15 = *((_QWORD *)v7 + v10 - 1);
          if ( *(_DWORD *)(v15 + 16) != *(_DWORD *)(v15 + 12) )
          {
            while ( 1 )
            {
LABEL_22:
              if ( a3 && *(_BYTE *)(a3 + 68) )
              {
                v12 = -1073741536;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_93;
                }
                v24 = 1005287;
                goto LABEL_92;
              }
              v18 = *(unsigned int *)(v15 + 16);
              v19 = *(_DWORD *)(v18 + v15 + 80);
              if ( v19 > 4 || *(_WORD *)(v18 + v15 + 88) != 46 || v19 == 4 && *(_WORD *)(v18 + v15 + 90) != 46 )
              {
                v20 = *(_DWORD *)(v18 + v15 + 76);
                if ( (v20 & 0x10) != 0
                  && ((v20 & 0x400) == 0 || FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v18 + v15 + 84))) )
                {
                  v14 = 1;
                  v30 = 1;
                  goto LABEL_31;
                }
                DestinationString.Buffer = (PWCH)(v18 + v15 + 88);
                DestinationString.MaximumLength = *(_WORD *)(v18 + v15 + 80);
                DestinationString.Length = DestinationString.MaximumLength;
                v12 = NtfsInheritStorageReserveId(a1, *(void **)v15, &DestinationString, 16LL, FileInformation);
                if ( v12 < 0 )
                {
                  break;
                }
              }
              v21 = *(_DWORD *)(v18 + v15 + 20);
              if ( v21 )
              {
                *(_DWORD *)(v15 + 16) += v21;
              }
              else
              {
                *(_DWORD *)(v15 + 16) = *(_DWORD *)(v15 + 12);
              }
              if ( !*(_DWORD *)(v18 + v15 + 20) )
              {
                v14 = v30;
                goto LABEL_31;
              }
            }
            if ( NtfsStatusDebugFlags
              && (unsigned int)v12 < 0xFFFFFFED
              && v12 != -1073741802
              && v12 != -1073741807
              && (unsigned int)(v12 + 2147483643) > 1
              && v12 != -1073741608 )
            {
              v24 = 1005328;
              goto LABEL_92;
            }
            goto LABEL_93;
          }
          v16 = ZwQueryDirectoryFile(
                  *(HANDLE *)v15,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  (PVOID)(v15 + 20),
                  *(_DWORD *)(v15 + 8),
                  FileFullDirectoryInformation,
                  0,
                  0LL,
                  0);
          v12 = v16;
          if ( v16 == STATUS_NO_SUCH_FILE || v16 == STATUS_NO_MORE_FILES )
          {
            v12 = 0;
          }
          if ( v12 < 0 )
          {
            goto LABEL_93;
          }
          *(_DWORD *)(v15 + 12) = IoStatusBlock.Information;
          Information = IoStatusBlock.Information;
          *(_DWORD *)(v15 + 16) = 0;
          if ( Information )
          {
            goto LABEL_22;
          }
          ZwClose(*(HANDLE *)v15);
          *(_QWORD *)v15 = 0LL;
          v10 = v33;
LABEL_31:
          if ( !v10 )
          {
            goto LABEL_93;
          }
          if ( v14 )
          {
            v9 = v40;
            goto LABEL_5;
          }
        }
        v12 = -1073741536;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_93;
        }
        v24 = 1005188;
        goto LABEL_92;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        v24 = 1005174;
        goto LABEL_92;
      }
    }
    goto LABEL_93;
  }
  v12 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1004972;
    goto LABEL_92;
  }
LABEL_93:
  while ( v8 )
  {
    v29 = (HANDLE *)*((_QWORD *)v7 + --v8);
    if ( v29 )
    {
      if ( *v29 )
      {
        ZwClose(*v29);
      }
      ExFreePoolWithTag(v29, 0);
    }
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v41 )
  {
    *(_DWORD *)(a1 + 4) &= ~v41;
  }
  return (unsigned int)v12;
}
