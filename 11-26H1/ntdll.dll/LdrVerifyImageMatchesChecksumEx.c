/*
 * XREFs of LdrVerifyImageMatchesChecksumEx
 * Callers:
 *     LdrVerifyImageMatchesChecksum
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpGenericExceptionFilter
 *     LdrVerifyMappedImageMatchesChecksum
 *     NtClose
 *     NtCreateSection
 *     NtMakeTemporaryObject
 *     NtQueryInformationFile
 *     NtUnmapViewOfSection
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlImageRvaToSection
 *     ZwMapViewOfSection
 */

NTSTATUS LdrVerifyImageMatchesChecksumEx(HANDLE ImageFileHandle, PLDR_VERIFY_IMAGE_INFO VerifyInfo)
{
  ULONG *p_Flags; // r14
  LDR_SECTION_INFO *p_SectionInfo; // r12
  ULONG *p_AllocationAttributes; // rax
  ULONG *p_SectionPageProtection; // rcx
  PCOBJECT_ATTRIBUTES *p_ObjA; // r15
  ACCESS_MASK *p_DesiredAccess; // rdx
  ULONG AllocationAttributes; // eax
  NTSTATUS result; // eax
  int v12; // esi
  BOOLEAN v13; // r15
  _DWORD *v14; // r13
  PIMAGE_SECTION_HEADER v15; // r15
  ULONG v16; // r14d
  char *v17; // rdx
  char *v18; // r9
  ULONG VirtualAddress; // ecx
  PIMAGE_SECTION_HEADER v20; // rax
  BOOLEAN MappedAsImage; // [rsp+50h] [rbp-A8h]
  PVOID BaseAddress; // [rsp+58h] [rbp-A0h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-98h] BYREF
  ULONG Size; // [rsp+68h] [rbp-90h] BYREF
  int v25; // [rsp+6Ch] [rbp-8Ch]
  LDR_SECTION_INFO *v26; // [rsp+70h] [rbp-88h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+78h] [rbp-80h] BYREF
  ULONG_PTR ViewSize; // [rsp+80h] [rbp-78h] BYREF
  char *v29; // [rsp+88h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-68h] BYREF
  _DWORD *v31; // [rsp+A0h] [rbp-58h]
  PCOBJECT_ATTRIBUTES *v32; // [rsp+A8h] [rbp-50h]
  __int128 FileInformation; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-38h]

  OutHeaders = (PIMAGE_NT_HEADERS)VerifyInfo;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  if ( VerifyInfo->Size != 64 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Flags = &VerifyInfo->Flags;
  if ( (VerifyInfo->Flags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v29 = (char *)&VerifyInfo->Flags;
  if ( (*(_BYTE *)p_Flags & 2) != 0 )
  {
    p_SectionInfo = &VerifyInfo->SectionInfo;
    p_AllocationAttributes = &VerifyInfo->SectionInfo.AllocationAttributes;
    p_SectionPageProtection = &VerifyInfo->SectionInfo.SectionPageProtection;
    p_ObjA = (PCOBJECT_ATTRIBUTES *)&VerifyInfo->SectionInfo.ObjA;
    p_DesiredAccess = &VerifyInfo->SectionInfo.DesiredAccess;
  }
  else
  {
    p_SectionInfo = (LDR_SECTION_INFO *)&unk_180186CE8;
    p_AllocationAttributes = (ULONG *)&unk_180186D04;
    p_SectionPageProtection = (ULONG *)&unk_180186D00;
    p_ObjA = (PCOBJECT_ATTRIBUTES *)&unk_180186CF8;
    p_DesiredAccess = (ACCESS_MASK *)L"\b";
  }
  v32 = p_ObjA;
  v26 = p_SectionInfo;
  AllocationAttributes = *p_AllocationAttributes;
  v25 = AllocationAttributes & 0x1000000;
  Size = AllocationAttributes & 0x1000000;
  MappedAsImage = (AllocationAttributes & 0x1000000) != 0;
  IoStatusBlock.Pointer = (void *)((unsigned __int8)ImageFileHandle & 1);
  result = NtCreateSection(
             &SectionHandle,
             *p_DesiredAccess,
             *p_ObjA,
             0LL,
             *p_SectionPageProtection,
             AllocationAttributes,
             ImageFileHandle);
  if ( result >= 0 )
  {
    BaseAddress = 0LL;
    ViewSize = 0LL;
    v12 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            0LL,
            &ViewSize,
            ViewShare,
            0,
            0x10u);
    if ( v12 < 0 )
    {
      goto LABEL_36;
    }
    if ( LOBYTE(IoStatusBlock.Status) )
    {
      v13 = MappedAsImage;
    }
    else
    {
      FileInformation = 0LL;
      v34 = 0LL;
      IoStatusBlock = 0LL;
      v12 = NtQueryInformationFile(ImageFileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      if ( v12 < 0 )
      {
        goto LABEL_35;
      }
      if ( !LdrVerifyMappedImageMatchesChecksum((unsigned __int16 *)BaseAddress, ViewSize, SDWORD2(FileInformation)) )
      {
        v12 = -1073741279;
      }
      v13 = MappedAsImage;
      if ( v12 < 0 )
      {
        goto LABEL_35;
      }
    }
    if ( (*(_BYTE *)p_Flags & 5) != 0 )
    {
      OutHeaders = 0LL;
      v12 = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &OutHeaders);
      if ( v12 >= 0 )
      {
        if ( (*(_BYTE *)p_Flags & 4) != 0 )
        {
          VerifyInfo->ImageCharacteristics = OutHeaders->FileHeader.Characteristics;
        }
        if ( (*(_BYTE *)p_Flags & 1) != 0 )
        {
          if ( VerifyInfo->CallbackInfo.ImportCallbackRoutine )
          {
            IoStatusBlock.Pointer = 0LL;
            v31 = 0LL;
            Size = 0;
            v14 = RtlImageDirectoryEntryToData(BaseAddress, v13, 1u, &Size);
            v31 = v14;
            if ( v14 )
            {
              v15 = 0LL;
              IoStatusBlock.Pointer = 0LL;
              while ( 1 )
              {
                v16 = v14[3];
                if ( !v16 )
                {
                  break;
                }
                if ( v25 )
                {
                  v17 = (char *)BaseAddress + v16;
                }
                else
                {
                  v18 = (char *)BaseAddress;
                  v29 = (char *)BaseAddress;
                  if ( v15
                    && (VirtualAddress = v15->VirtualAddress, v16 >= VirtualAddress)
                    && v16 < v15->SizeOfRawData + VirtualAddress )
                  {
                    v20 = v15;
                  }
                  else
                  {
                    v20 = RtlImageRvaToSection(OutHeaders, BaseAddress, v16);
                    v18 = v29;
                  }
                  if ( v20 )
                  {
                    v15 = v20;
                    IoStatusBlock.Pointer = v20;
                    v17 = &v18[v16 - v20->VirtualAddress + v20->PointerToRawData];
                  }
                  else
                  {
                    v17 = 0LL;
                  }
                }
                ((void (__fastcall *)(PVOID, char *))VerifyInfo->CallbackInfo.ImportCallbackRoutine)(
                  VerifyInfo->CallbackInfo.ImportCallbackParameter,
                  v17);
                v14 += 5;
                v31 = v14;
              }
            }
          }
        }
      }
    }
LABEL_35:
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    p_ObjA = v32;
LABEL_36:
    if ( v12 < 0 || p_SectionInfo == (LDR_SECTION_INFO *)&unk_180186CE8 )
    {
      if ( *p_ObjA )
      {
        if ( ((*p_ObjA)->Attributes & 0x10) != 0 )
        {
          NtMakeTemporaryObject(SectionHandle);
        }
      }
      NtClose(SectionHandle);
    }
    else
    {
      p_SectionInfo->SectionHandle = SectionHandle;
    }
    return v12;
  }
  return result;
}
