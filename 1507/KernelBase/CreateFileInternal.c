/*
 * XREFs of CreateFileInternal @ 0x180023710
 * Callers:
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     CreateFile2 @ 0x18006D4B0 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepRunningInAppContainer @ 0x18006A25C (BasepRunningInAppContainer.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  ULONG EaLength; // r13d
  bool v7; // zf
  int v8; // eax
  int inited; // eax
  unsigned int v13; // r12d
  int v14; // ecx
  int v15; // ebx
  ULONG v16; // r15d
  HANDLE ContainingDirectory; // rax
  int v18; // r9d
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  void *EaBuffer; // rbx
  char *v24; // rcx
  ULONG v25; // esi
  PVOID Heap; // rax
  NTSTATUS v27; // edi
  ULONG v28; // eax
  int v29; // r14d
  int v30; // esi
  char *pShimData; // rax
  char *v32; // rax
  void (__fastcall *v33)(ULONG *); // rax
  ULONG v34; // esi
  ACCESS_MASK v35; // r14d
  int v36; // edi
  ULONG v37; // ecx
  int v38; // ebx
  ULONG v39; // ecx
  int v40; // eax
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+20h] [rbp-E0h]
  PVOID EaList; // [rsp+28h] [rbp-D8h]
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  int v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  ULONG ShareAccess; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+84h] [rbp-7Ch]
  int v52; // [rsp+88h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  ULONG FileInformation; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  int FsInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  int v61; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v62; // [rsp+124h] [rbp+24h]
  __int16 v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+1A8h] [rbp+A8h]

  EaLength = 0;
  v7 = (a6 & 1) == 0;
  v64 = a6 & 1;
  v8 = 0;
  v45 = 0;
  v49 = a4;
  ShareAccess = a3;
  v51 = a2;
  v48 = 0;
  if ( !v7 )
  {
    inited = BasepRunningInAppContainer(&v45);
    if ( inited < 0 )
    {
LABEL_3:
      BaseSetLastNTError(inited);
      return -1LL;
    }
    v8 = v45;
    a4 = v49;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_7:
      BaseSetLastNTError(-1073741811);
      return -1LL;
    }
    v13 = *(_DWORD *)(a5 + 8);
    v14 = *(_DWORD *)(a5 + 4);
    v15 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
  }
  v44 = v14;
  if ( v8 && ((v14 & 0x4000) != 0 || (v15 & 0x1F0000) != 0) )
  {
    RtlSetLastWin32Error(0x109Cu);
    return -1LL;
  }
  switch ( a4 )
  {
    case 1:
      v16 = 2;
      break;
    case 2:
      v16 = 5;
      break;
    case 3:
      v16 = 1;
      break;
    case 4:
      v16 = 3;
      break;
    case 5:
      v16 = 1;
      if ( (a2 & 0x40000000) == 0 )
        goto LABEL_7;
      break;
    default:
      goto LABEL_7;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_3;
  if ( DestinationString.Length <= 1u
    || (v52 = 1, DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92) )
  {
    v52 = 0;
  }
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited >= 0 )
  {
    P = DestinationString.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      DestinationString = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    v18 = v13 & 0x1000000;
    ObjectAttributes.Length = 48;
    v19 = 64;
    v46 = v13 & 0x1000000;
    if ( (v13 & 0x1000000) != 0 )
      v19 = 0;
    ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = v15 & 0x1F0000;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = v19 | (v13 >> 6) & 0x800;
    if ( (v20 & 0x100000) != 0 )
    {
      v21 = v20 & 0xFFEFFFFF;
      if ( (v21 & 0x40000) != 0 )
      {
        LOBYTE(v63) = 1;
        v21 &= ~0x40000u;
      }
      else
      {
        LOBYTE(v63) = 0;
      }
      if ( (v21 & 0x80000) != 0 )
      {
        HIBYTE(v63) = 1;
        v62 = (v21 & 0xFFF7FFFF) >> 16;
      }
      else
      {
        v62 = HIWORD(v21);
        HIBYTE(v63) = 0;
      }
    }
    else
    {
      v63 = 257;
      v62 = 2;
    }
    v61 = 12;
    ObjectAttributes.SecurityQualityOfService = &v61;
    if ( a5 )
    {
      v22 = *(_QWORD *)(a5 + 16);
      if ( v22 )
      {
        ObjectAttributes.SecurityDescriptor = *(PVOID *)(v22 + 8);
        if ( *(_DWORD *)(v22 + 16) )
          ObjectAttributes.Attributes = v19 | (v13 >> 6) & 0x800 | 2;
      }
    }
    EaBuffer = 0LL;
    if ( a5 )
    {
      v24 = *(char **)(a5 + 24);
      if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( NtQueryInformationFile(v24, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0 )
        {
          v25 = FileInformation;
          if ( FileInformation )
          {
            while ( 1 )
            {
              v25 *= 2;
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v25);
              EaBuffer = Heap;
              if ( !Heap )
                break;
              v27 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v25, 0, 0LL, 0, 0LL, 1u);
              if ( v27 < 0 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
                EaBuffer = 0LL;
                IoStatusBlock.Information = 0LL;
              }
              if ( v27 != -2147483643 && v27 != -1073741789 )
              {
                EaLength = IoStatusBlock.Information;
                goto LABEL_61;
              }
            }
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            BaseSetLastNTError(-1073741801);
            return -1LL;
          }
        }
LABEL_61:
        v18 = v46;
      }
    }
    CreateOptions |= (v13 >> 2) & 0x10000 | (v13 >> 5) & 0x40000 | ((v13 & 0x2000000) != 0 ? 0x4000 : 0) | (v13 >> 17) & 0x800 | (v13 >> 25) & 4 | ~(v13 >> 25) & 0x20 | (v13 >> 30) & 2 | (v13 >> 26) & 8;
    v28 = CreateOptions;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v28 = CreateOptions | 0x40000;
      CreateOptions |= 0x40000u;
    }
    v29 = v51;
    if ( (v13 & 0x4000000) != 0 )
    {
      v28 |= 0x1000u;
      CreateOptions = v28;
      v29 = v51 | 0x10000;
    }
    if ( (v13 & 0x200000) != 0 )
    {
      v28 |= 0x200000u;
      CreateOptions = v28;
    }
    if ( (v13 & 0x100000) != 0 )
    {
      v28 |= 0x400000u;
      CreateOptions = v28;
    }
    v30 = v44;
    if ( (v13 & 0x2000000) != 0 )
    {
      if ( (v44 & 0x10) == 0 || !v18 || v16 != 2 )
      {
LABEL_78:
        if ( v64 )
        {
          CreateOptions = v28 | 0x20000;
          pShimData = (char *)NtCurrentPeb()->pShimData;
          if ( pShimData )
          {
            v32 = pShimData + 2016;
            if ( v32 )
            {
              if ( *((_DWORD *)v32 + 12) && *((_QWORD *)v32 + 3) == 0x6000200000000LL )
                v48 = 1;
            }
          }
        }
        else
        {
          v33 = (void (__fastcall *)(ULONG *))SbSelectProcedure(
                                                2880154539LL,
                                                1LL,
                                                "kLsE",
                                                1LL,
                                                *(_QWORD *)FileInformationClass,
                                                EaList);
          if ( v33 )
            v33(&CreateOptions);
        }
        v34 = v30 & 0x2FFA7;
        v35 = v29 | 0x100080;
        v36 = NtCreateFile(
                &FileHandle,
                v35,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v34,
                ShareAccess,
                v16,
                CreateOptions,
                EaBuffer,
                EaLength);
        if ( v36 == -1073741790 && (v48 || !v64) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
        {
          CreateOptions &= ~0x20000u;
          v36 = NtCreateFile(
                  &FileHandle,
                  v35,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  v34,
                  ShareAccess,
                  v16,
                  CreateOptions,
                  EaBuffer,
                  EaLength);
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        if ( v36 < 0 )
        {
          BaseSetLastNTError(v36);
          if ( v36 == -1073741771 )
          {
            RtlSetLastWin32Error(0x50u);
            return -1LL;
          }
          else
          {
            if ( v36 == -1073741638 )
            {
              v37 = 3;
              if ( !v52 )
                v37 = 5;
              RtlSetLastWin32Error(v37);
            }
            return -1LL;
          }
        }
        v38 = v49;
        if ( v49 == 2 )
        {
          if ( IoStatusBlock.Information != 3 )
          {
LABEL_102:
            v39 = 0;
            goto LABEL_103;
          }
        }
        else if ( v49 != 4 || IoStatusBlock.Information != 1 )
        {
          goto LABEL_102;
        }
        v39 = 183;
LABEL_103:
        RtlSetLastWin32Error(v39);
        if ( v45 )
        {
          if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
          {
            switch ( FsInformation )
            {
              case 2:
              case 3:
              case 6:
              case 7:
              case 8:
              case 9:
              case 18:
              case 20:
              case 31:
              case 32:
              case 53:
              case 54:
                goto LABEL_110;
              default:
                break;
            }
          }
          NtClose(FileHandle);
          RtlSetLastWin32Error(0x109Cu);
          return -1LL;
        }
        else
        {
LABEL_110:
          if ( v38 == 5
            && (v58 = 0LL,
                v40 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v58, 8u, FileAllocationInformation),
                v40 < 0) )
          {
            BaseSetLastNTError(v40);
            NtClose(FileHandle);
            return -1LL;
          }
          else
          {
            return (__int64)FileHandle;
          }
        }
      }
      v28 |= 1u;
    }
    else
    {
      v28 |= 0x40u;
    }
    CreateOptions = v28;
    goto LABEL_78;
  }
  if ( inited == -1073741801 || inited == -1073741670 )
    goto LABEL_3;
  RtlSetLastWin32Error(3u);
  return -1LL;
}
