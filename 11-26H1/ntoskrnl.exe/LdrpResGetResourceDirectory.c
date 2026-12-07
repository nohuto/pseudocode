/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpGetSectionSize
 *     MmIsUserAddress
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  unsigned __int64 v6; // rbx
  char v7; // r15
  bool v8; // si
  ULONG v9; // r12d
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v11; // rdi
  unsigned __int16 Magic; // ax
  unsigned int v13; // eax
  __int64 v14; // r14
  BOOLEAN IsUserAddress; // al
  _DWORD *v16; // r11
  _IMAGE_RESOURCE_DIRECTORY *v17; // rdx
  _BOOL8 v18; // r10
  __int64 v19; // rcx
  int i; // r8d
  int SectionSize; // eax
  _DWORD *v22; // rcx
  int v23; // r8d
  __int64 v24; // r9
  unsigned int v25; // edx
  unsigned __int64 v26; // r8
  int NumberOfNamedEntries; // eax
  int NumberOfIdEntries; // ecx
  __int128 v29; // [rsp+70h] [rbp-E8h]
  __int128 v30; // [rsp+A0h] [rbp-B8h]
  __int128 v31; // [rsp+C0h] [rbp-98h]
  PIMAGE_NT_HEADERS v32; // [rsp+160h] [rbp+8h] BYREF
  PIMAGE_RESOURCE_DIRECTORY *v33; // [rsp+178h] [rbp+20h]

  v33 = ResourceDirectory;
  v6 = (unsigned __int64)DllHandle;
  v32 = 0LL;
  if ( !DllHandle || !ResourceDirectory || !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 1;
  v8 = 1;
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v8 = !((unsigned __int8)DllHandle & 1);
    v6 = (unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v9 = Flags & 0x1000;
  result = RtlImageNtHeaderEx(v9 == 0, (PVOID)v6, Size, &v32);
  if ( result >= 0 )
  {
    v11 = v32;
    Magic = v32->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      v30 = *(_OWORD *)&v32->OptionalHeader.SizeOfHeapCommit;
      v31 = *(_OWORD *)&v32->OptionalHeader.DataDirectory[2].VirtualAddress;
    }
    else
    {
      if ( Magic != 523 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v30 = *(_OWORD *)&v32->OptionalHeader.SizeOfHeapCommit;
      v31 = *(_OWORD *)&v32->OptionalHeader.DataDirectory[2].VirtualAddress;
      v7 = 0;
    }
    v29 = *(_OWORD *)&v32->OptionalHeader.MajorSubsystemVersion;
    v13 = HIDWORD(v30);
    if ( v7 )
    {
      v13 = HIDWORD(*(_OWORD *)&v32->OptionalHeader.SizeOfStackCommit);
    }
    if ( v13 <= 2 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    v14 = (unsigned int)v31;
    if ( v7 )
    {
      v14 = (unsigned int)*(_OWORD *)&v32->OptionalHeader.DataDirectory[0].VirtualAddress;
    }
    if ( !(_DWORD)v14 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    IsUserAddress = MmIsUserAddress((const void *)v6);
    v16 = 0LL;
    if ( IsUserAddress && (v14 + v6 <= v6 || v14 + v6 > 0x7FFFFFFF0000LL) )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( v8 || (unsigned int)v14 < HIDWORD(v29) )
    {
      v17 = (_IMAGE_RESOURCE_DIRECTORY *)(v14 + v6);
      if ( v14 + v6 < v6 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      v18 = v9 != 0;
      LODWORD(v32) = v9 != 0;
      v19 = (__int64)&v11->OptionalHeader + v11->FileHeader.SizeOfOptionalHeader;
      if ( !v19 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      for ( i = 0; i < v11->FileHeader.NumberOfSections; i = v23 + 1 )
      {
        if ( v18 && v19 + 40 > Size + (v6 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
        SectionSize = LdrpGetSectionSize(v19, 0);
        v25 = v22[3];
        if ( (unsigned int)v14 >= v25 && (unsigned int)v14 < v25 + SectionSize )
        {
          goto LABEL_26;
        }
        v19 = v24;
      }
      v22 = v16;
LABEL_26:
      if ( !v22 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      if ( v22[4] == (_DWORD)v16 )
      {
        return STATUS_RESOURCE_DATA_NOT_FOUND;
      }
      v17 = (_IMAGE_RESOURCE_DIRECTORY *)(v6
                                        + (unsigned int)v14
                                        + (unsigned int)v22[5]
                                        - (unsigned __int64)(unsigned int)v22[3]);
    }
    if ( v17 )
    {
      if ( !v9 )
      {
        goto LABEL_50;
      }
      if ( (unsigned __int64)v17 <= v6 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v26 = (v6 & 0xFFFFFFFFFFFFFFFCuLL) + Size;
      if ( (unsigned __int64)&v17[1] > v26 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      NumberOfNamedEntries = v17->NumberOfNamedEntries;
      NumberOfIdEntries = v17->NumberOfIdEntries;
      if ( !__PAIR32__(NumberOfIdEntries, NumberOfNamedEntries) )
      {
        return STATUS_RESOURCE_TYPE_NOT_FOUND;
      }
      if ( (unsigned __int64)v17 + 8 * (unsigned int)(NumberOfNamedEntries + NumberOfIdEntries) > v26 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      else
      {
LABEL_50:
        *v33 = v17;
        *OutHeaders = v11;
        return (int)v16;
      }
    }
    else
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
  }
  return result;
}
