/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  __int16 v6; // si
  char v9; // r13
  _DWORD *SharedData; // rcx
  _BYTE *v11; // r14
  _BYTE *v12; // rcx
  PIMAGE_NT_HEADERS *v13; // r12
  bool v14; // di
  int v15; // esi
  NTSTATUS result; // eax
  PIMAGE_NT_HEADERS v17; // r9
  unsigned __int16 Magic; // ax
  __m128i v19; // xmm2
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm5
  __int64 v23; // rdx
  unsigned int v24; // eax
  _IMAGE_RESOURCE_DIRECTORY *v25; // rdx
  NTSTATUS v26; // ebx
  unsigned __int8 *v27; // rdi
  unsigned int *v28; // r8
  int i; // ecx
  __int64 v30; // r10
  unsigned int v31; // r11d
  unsigned __int64 v32; // r8
  int NumberOfNamedEntries; // eax
  int NumberOfIdEntries; // ecx
  _DWORD *v35; // rcx
  unsigned __int8 *v36; // rcx
  _QWORD v37[2]; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v38[2]; // [rsp+50h] [rbp-128h] BYREF
  __int128 v39; // [rsp+60h] [rbp-118h] BYREF
  __int128 v40; // [rsp+70h] [rbp-108h]
  __int128 v41; // [rsp+80h] [rbp-F8h]
  __m128i v42; // [rsp+90h] [rbp-E8h]
  __int128 v43; // [rsp+A0h] [rbp-D8h]
  __m128i v44; // [rsp+B0h] [rbp-C8h]
  __m128i v45; // [rsp+C0h] [rbp-B8h]
  __m128i v46; // [rsp+D0h] [rbp-A8h]
  __m128i v47; // [rsp+E0h] [rbp-98h]
  __int128 v48; // [rsp+F0h] [rbp-88h]
  __int128 v49; // [rsp+100h] [rbp-78h]
  __int128 v50; // [rsp+110h] [rbp-68h]
  __int128 v51; // [rsp+120h] [rbp-58h]
  __int128 v52; // [rsp+130h] [rbp-48h]
  __int128 v53; // [rsp+140h] [rbp-38h]
  PIMAGE_NT_HEADERS v54; // [rsp+180h] [rbp+8h] BYREF
  PIMAGE_RESOURCE_DIRECTORY *v55; // [rsp+198h] [rbp+20h]

  v55 = ResourceDirectory;
  v6 = Flags;
  v54 = 0LL;
  memset_thunk_772440563353939046(&v39, 0, 0xF0uLL);
  v9 = 1;
  v37[0] = 4456514LL;
  v37[1] = L"LdrpResGetResourceDirectory Enter";
  v38[0] = 4325440LL;
  v38[1] = L"LdrpResGetResourceDirectory Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 555;
    v11 = (_BYTE *)(&SharedUserData + 901);
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 901);
    v12 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v12 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v36 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v36 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v37, *v36);
  }
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ResourceDirectory )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v13 = OutHeaders;
  if ( !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v14 = 1;
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v14 = !((unsigned __int8)DllHandle & 1);
    DllHandle = (PVOID)((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL);
  }
  v15 = v6 & 0x1000;
  result = RtlImageNtHeaderEx(v15 == 0, DllHandle, Size, &v54);
  if ( result >= 0 )
  {
    v17 = v54;
    Magic = v54->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      v39 = *(_OWORD *)&v54->OptionalHeader.Magic;
      v40 = *(_OWORD *)&v54->OptionalHeader.AddressOfEntryPoint;
      v41 = *(_OWORD *)&v54->OptionalHeader.SectionAlignment;
      v43 = *(_OWORD *)&v54->OptionalHeader.CheckSum;
      v19 = *(__m128i *)&v54->OptionalHeader.SizeOfStackCommit;
      v44 = v19;
      v45 = *(__m128i *)&v54->OptionalHeader.SizeOfHeapCommit;
      v49 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[6].VirtualAddress;
      v51 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[10].VirtualAddress;
    }
    else
    {
      if ( Magic != 523 )
      {
        v26 = STATUS_INVALID_IMAGE_FORMAT;
        v27 = (_BYTE *)(&SharedUserData + 900);
        goto LABEL_46;
      }
      v39 = *(_OWORD *)&v54->OptionalHeader.Magic;
      v40 = *(_OWORD *)&v54->OptionalHeader.AddressOfEntryPoint;
      v41 = *(_OWORD *)&v54->OptionalHeader.SectionAlignment;
      v43 = *(_OWORD *)&v54->OptionalHeader.CheckSum;
      v44 = *(__m128i *)&v54->OptionalHeader.SizeOfStackCommit;
      v19 = *(__m128i *)&v54->OptionalHeader.SizeOfHeapCommit;
      v45 = v19;
      v49 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[6].VirtualAddress;
      v51 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[10].VirtualAddress;
      v53 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[14].VirtualAddress;
      v9 = 0;
    }
    v48 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[4].VirtualAddress;
    v50 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[8].VirtualAddress;
    v20 = *(__m128i *)&v54->OptionalHeader.DataDirectory[2].VirtualAddress;
    v21 = *(__m128i *)&v54->OptionalHeader.DataDirectory[0].VirtualAddress;
    v22 = *(__m128i *)&v54->OptionalHeader.MajorSubsystemVersion;
    v52 = *(_OWORD *)&v54->OptionalHeader.DataDirectory[12].VirtualAddress;
    v47 = v20;
    v46 = v21;
    v42 = v22;
    if ( (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v19, 12)) <= 2 )
    {
      v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
      v27 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_46;
    }
    v23 = (unsigned int)_mm_cvtsi128_si32(v20);
    v24 = _mm_cvtsi128_si32(v21);
    if ( v9 )
    {
      v23 = v24;
    }
    if ( !(_DWORD)v23 )
    {
      v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
      v27 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_46;
    }
    if ( !v14 && (unsigned int)v23 >= _mm_cvtsi128_si32(_mm_srli_si128(v22, 12)) )
    {
      LODWORD(v54) = v15 != 0;
      v28 = (unsigned int *)((char *)&v17->OptionalHeader.Magic + v17->FileHeader.SizeOfOptionalHeader);
      if ( v28 )
      {
        for ( i = 0;
              i < v17->FileHeader.NumberOfSections
           && (!v15 || (unsigned __int64)(v28 + 10) <= Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL));
              ++i )
        {
          v30 = v28[3];
          if ( (unsigned int)v23 >= (unsigned int)v30 )
          {
            v31 = v28[4];
            if ( (unsigned int)v23 < (unsigned int)v30 + v31 )
            {
              if ( v31 )
              {
                v25 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v28[5] - v30 + v23);
                goto LABEL_38;
              }
              v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
              v27 = (_BYTE *)(&SharedUserData + 900);
              goto LABEL_46;
            }
          }
          v28 += 10;
        }
      }
      v26 = STATUS_INVALID_IMAGE_FORMAT;
      v27 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_46;
    }
    v25 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v23);
    if ( v25 < DllHandle )
    {
      v26 = STATUS_INVALID_IMAGE_FORMAT;
      v27 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_46;
    }
LABEL_38:
    if ( !v25 )
    {
      v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_45;
    }
    if ( !v15 )
    {
      goto LABEL_44;
    }
    if ( v25 > DllHandle )
    {
      v32 = ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) + Size;
      if ( (unsigned __int64)&v25[1] <= v32 )
      {
        NumberOfNamedEntries = v25->NumberOfNamedEntries;
        NumberOfIdEntries = v25->NumberOfIdEntries;
        if ( !__PAIR32__(NumberOfIdEntries, NumberOfNamedEntries) )
        {
          v26 = STATUS_RESOURCE_TYPE_NOT_FOUND;
          goto LABEL_45;
        }
        if ( (unsigned __int64)v25 + 8 * (unsigned int)(NumberOfNamedEntries + NumberOfIdEntries) <= v32 )
        {
LABEL_44:
          *v55 = v25;
          *v13 = v17;
          v26 = 0;
LABEL_45:
          v27 = (_BYTE *)(&SharedUserData + 900);
LABEL_46:
          v35 = NtCurrentPeb()->SharedData;
          if ( v35 && *v35 )
          {
            v11 = (char *)NtCurrentPeb()->SharedData + 555;
          }
          if ( (*v11 & 1) != 0 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v27 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
            }
            LdrpTraceLoadMUIDll((unsigned __int16 *)v38, *v27);
          }
          return v26;
        }
      }
    }
    v26 = STATUS_INVALID_IMAGE_FORMAT;
    goto LABEL_45;
  }
  return result;
}
