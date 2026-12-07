/*
 * XREFs of RtlGetImageFileMachines
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtQuerySection
 *     NtUnmapViewOfSectionEx
 *     RtlAddressInSectionTable
 *     RtlFreeAnsiString
 *     RtlImageNtHeaderEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpSysVolFree
 *     wcslen
 *     ZwMapViewOfSectionEx
 */

DWORD RtlGetImageFileMachines(PCWSTR DosFileName, IMAGE_FILE_MACHINES *MachineTypeFlags)
{
  size_t v3; // rax
  int v4; // eax
  __int16 v5; // dx
  DWORD v6; // edi
  bool v7; // zf
  DWORD v8; // edi
  DWORD v9; // edi
  DWORD v10; // edi
  unsigned int Size; // esi
  ULONG_PTR SizeOfImage; // r15
  bool v13; // r12
  char *v14; // r14
  char *v15; // rdi
  NTSTATUS v16; // edx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  char *v19; // r8
  __int64 v20; // r10
  _DWORD *v21; // rdx
  unsigned int NumberOfSections; // r11d
  unsigned int i; // r8d
  unsigned int v24; // ecx
  int v25; // eax
  int v26; // ecx
  DWORD Value; // ecx
  NTSTATUS Section; // [rsp+50h] [rbp-178h]
  HANDLE FileHandle; // [rsp+80h] [rbp-148h] BYREF
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+90h] [rbp-138h] BYREF
  __int64 v32; // [rsp+98h] [rbp-130h]
  PVOID BaseAddress; // [rsp+A0h] [rbp-128h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+A8h] [rbp-120h] BYREF
  _DWORD *v35; // [rsp+B0h] [rbp-118h]
  __int128 v36; // [rsp+C0h] [rbp-108h] BYREF
  __m128i v37; // [rsp+D0h] [rbp-F8h] BYREF
  MEM_EXTENDED_PARAMETER ExtendedParameters; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned __int64 v39; // [rsp+F0h] [rbp-D8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+138h] [rbp-90h] BYREF
  _BYTE SectionInformation[48]; // [rsp+150h] [rbp-78h] BYREF
  __int128 v43; // [rsp+180h] [rbp-48h]
  PVOID BaseOfImage; // [rsp+1D8h] [rbp+10h] BYREF
  HANDLE SectionHandle; // [rsp+1E0h] [rbp+18h] BYREF
  ULONG_PTR ViewSize; // [rsp+1E8h] [rbp+20h] BYREF

  v36 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  memset(SectionInformation, 0, sizeof(SectionInformation));
  v43 = 0LL;
  ExtendedParameters = 0LL;
  BaseAddress = 0LL;
  BaseOfImage = 0LL;
  ViewSize = 0LL;
  MachineTypeFlags->Value = 0;
  v32 = 0LL;
  v37.m128i_i64[0] = 0LL;
  v37.m128i_i64[1] = (__int64)DosFileName;
  if ( DosFileName )
  {
    v3 = wcslen(DosFileName);
    v32 = v3;
    if ( v3 > 0x7FFE )
    {
      v4 = -1073741562;
      goto LABEL_5;
    }
    v32 = 2 * v3;
    v37.m128i_i16[0] = 2 * v3;
    v37.m128i_i16[1] = 2 * v3 + 2;
  }
  v4 = RtlpDosPathNameToRelativeNtPathName(0, &v37, 0LL, (unsigned __int16 *)&v36, 0LL, 0LL, 0LL);
LABEL_5:
  Section = v4;
  if ( v4 < 0 )
  {
    goto LABEL_90;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v36;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Section = NtOpenFile(
              &FileHandle,
              FILE_GENERIC_READ,
              &ObjectAttributes,
              &IoStatusBlock,
              FILE_SHARE_READ|FILE_SHARE_DELETE,
              FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( Section < 0 )
  {
    goto LABEL_90;
  }
  Section = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, 0x11000000u, FileHandle);
  if ( Section < 0 )
  {
    goto LABEL_90;
  }
  Section = NtQuerySection(SectionHandle, SectionImageInformation, SectionInformation, 0x40uLL, 0LL);
  if ( Section < 0 )
  {
    goto LABEL_90;
  }
  v5 = v43;
  switch ( (unsigned __int16)v43 )
  {
    case 0x14Cu:
      MachineTypeFlags->Value |= 1u;
      break;
    case 0x1C4u:
      MachineTypeFlags->Value |= 4u;
      break;
    case 0x8664u:
      MachineTypeFlags->Value |= 2u;
      break;
    case 0xAA64u:
      MachineTypeFlags->Value |= 8u;
      break;
  }
  if ( (BYTE3(v43) & 2) != 0 && (BYTE3(v43) & 1) != 0 && v5 == 332 )
  {
    Value = MachineTypeFlags->Value;
    MachineTypeFlags->Value |= 4u;
    MachineTypeFlags->Value = Value | 6;
    MachineTypeFlags->Value = Value | 0xE;
    goto LABEL_90;
  }
  v6 = 43620;
  v7 = v5 == -31132;
  if ( v5 != -31132 )
  {
    if ( v5 != -21916 )
    {
      goto LABEL_25;
    }
    v7 = 0;
  }
  if ( !v7 )
  {
    v6 = 34404;
  }
  ExtendedParameters.0 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)(*(_QWORD *)&ExtendedParameters.0 & 0xFFFFFFFFFFFFFF00uLL | 6);
  ExtendedParameters.ULong = v6;
  if ( ZwMapViewOfSectionEx(
         SectionHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         &ViewSize,
         0,
         2u,
         &ExtendedParameters,
         1u) >= 0 )
  {
    v8 = v6 - 332;
    if ( v8 )
    {
      v9 = v8 - 120;
      if ( v9 )
      {
        v10 = v9 - 33952;
        if ( v10 )
        {
          if ( v10 == 9216 )
          {
            MachineTypeFlags->Value |= 8u;
          }
        }
        else
        {
          MachineTypeFlags->Value |= 2u;
        }
      }
      else
      {
        MachineTypeFlags->Value |= 4u;
      }
    }
    else
    {
      MachineTypeFlags->Value |= 1u;
    }
    NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0);
  }
LABEL_25:
  if ( (MachineTypeFlags->Value & 2) == 0 )
  {
    goto LABEL_90;
  }
  Size = 0;
  Section = ZwMapViewOfSectionEx(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseOfImage,
              0LL,
              &ViewSize,
              0,
              2u,
              0LL,
              0);
  if ( Section < 0 )
  {
    goto LABEL_90;
  }
  Section = 0;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  if ( (char *)BaseOfImage + ViewSize <= BaseOfImage
    || &OutHeaders[1] > (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + ViewSize)
    || OutHeaders < BaseOfImage
    || &OutHeaders[1] <= OutHeaders )
  {
    goto LABEL_29;
  }
  if ( OutHeaders->OptionalHeader.Magic == 267 )
  {
    goto LABEL_90;
  }
  SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
  if ( SizeOfImage > ViewSize )
  {
LABEL_29:
    Section = STATUS_INVALID_IMAGE_FORMAT;
    goto LABEL_90;
  }
  v13 = 1;
  v14 = (char *)BaseOfImage;
  v39 = (unsigned __int64)BaseOfImage;
  NtHeaders = 0LL;
  v15 = 0LL;
  if ( ((unsigned __int8)BaseOfImage & 2) != 0 || ((unsigned __int8)BaseOfImage & 1) != 0 )
  {
    v13 = ((unsigned __int8)BaseOfImage & 1) == 0;
    v14 = (char *)((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v39 = (unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v16 = RtlImageNtHeaderEx(1u, v14, 0LL, &NtHeaders);
  if ( NtHeaders )
  {
    Magic = NtHeaders->OptionalHeader.Magic;
    if ( Magic != 267 )
    {
      if ( Magic == 523 && NtHeaders->OptionalHeader.NumberOfRvaAndSizes > 0xA )
      {
        VirtualAddress = NtHeaders->OptionalHeader.DataDirectory[10].VirtualAddress;
        if ( (_DWORD)VirtualAddress )
        {
          Size = NtHeaders->OptionalHeader.DataDirectory[10].Size;
          if ( v13 || (unsigned int)VirtualAddress < NtHeaders->OptionalHeader.SizeOfHeaders )
          {
            v15 = &v14[VirtualAddress];
            v16 = 0;
          }
          else
          {
            v15 = (char *)RtlAddressInSectionTable(NtHeaders, v14, VirtualAddress);
            v26 = 0;
            if ( !v15 )
            {
              v26 = -1073741811;
            }
            v16 = v26;
          }
        }
        else
        {
          v16 = STATUS_NOT_IMPLEMENTED;
        }
        goto LABEL_43;
      }
LABEL_68:
      v16 = STATUS_INVALID_PARAMETER;
      goto LABEL_43;
    }
    if ( HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapReserve) <= 0xA )
    {
      goto LABEL_68;
    }
    v20 = NtHeaders->OptionalHeader.DataDirectory[8].VirtualAddress;
    if ( (_DWORD)v20 )
    {
      Size = NtHeaders->OptionalHeader.DataDirectory[8].Size;
      if ( v13 || (unsigned int)v20 < NtHeaders->OptionalHeader.SizeOfHeaders )
      {
        v15 = &v14[v20];
        v16 = 0;
      }
      else
      {
        v35 = 0LL;
        v21 = (_DWORD *)((char *)&NtHeaders->OptionalHeader.Magic + NtHeaders->FileHeader.SizeOfOptionalHeader);
        v35 = v21;
        NumberOfSections = NtHeaders->FileHeader.NumberOfSections;
        for ( i = 0; i < NumberOfSections; ++i )
        {
          v24 = v21[3];
          if ( (unsigned int)v20 >= v24 && (unsigned int)v20 < v21[4] + v24 )
          {
            if ( v21 )
            {
              v15 = &v14[(unsigned int)v21[5] - (unsigned __int64)(unsigned int)v21[3] + v20];
              goto LABEL_64;
            }
            break;
          }
          v21 += 10;
          v35 = v21;
        }
        v15 = 0LL;
LABEL_64:
        v25 = 0;
        if ( !v15 )
        {
          v25 = -1073741811;
        }
        v16 = v25;
      }
    }
    else
    {
      v16 = STATUS_NOT_IMPLEMENTED;
    }
  }
LABEL_43:
  if ( v16 < 0 || !v15 )
  {
    goto LABEL_90;
  }
  if ( (char *)BaseOfImage + SizeOfImage <= BaseOfImage )
  {
    goto LABEL_29;
  }
  v19 = &v15[Size];
  if ( v19 > (char *)BaseOfImage + SizeOfImage || v15 < BaseOfImage || v19 <= v15 || *(_DWORD *)v15 != Size )
  {
    goto LABEL_29;
  }
  if ( Size >= 0xD0 && *((_QWORD *)v15 + 25) )
  {
    MachineTypeFlags->Value &= ~2u;
    MachineTypeFlags->Value |= 0x10u;
  }
LABEL_90:
  if ( BaseOfImage )
  {
    NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseOfImage, 0);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( *((_QWORD *)&v36 + 1) )
  {
    RtlpSysVolFree(*((PVOID *)&v36 + 1));
  }
  return Section;
}
