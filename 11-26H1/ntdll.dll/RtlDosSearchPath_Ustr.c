/*
 * XREFs of RtlDosSearchPath_Ustr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDoesFileExists_UstrEx
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlFreeHeap_0
 *     RtlGetFullPathName_UstrEx
 *     RtlpAllocateAtom
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpSysVolFree
 *     RtlUnicodeStringValidateWorker
 *     ZwQueryAttributesFile
 */

NTSTATUS RtlDosSearchPath_Ustr(
        ULONG Flags,
        PCUNICODE_STRING Path,
        PCUNICODE_STRING FileName,
        PCUNICODE_STRING DefaultExtension,
        PUNICODE_STRING StaticString,
        PUNICODE_STRING DynamicString,
        PCUNICODE_STRING *FullFileNameOut,
        SIZE_T *FilePartPrefixCch,
        SIZE_T *BytesRequired)
{
  char v12; // bl
  RTL_PATH_TYPE v13; // eax
  ULONG_PTR *RequiredLength; // r8
  const UNICODE_STRING *v15; // r9
  UNICODE_STRING *v16; // r11
  int v17; // ebx
  NTSTATUS v18; // eax
  wchar_t *Buffer; // rcx
  unsigned __int64 v21; // r10
  unsigned __int16 v22; // bx
  unsigned __int64 Length; // rax
  wchar_t *v24; // rdx
  wchar_t *v25; // rcx
  __int16 v26; // ax
  unsigned __int64 v27; // r11
  wchar_t *v28; // rdx
  wchar_t *v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rcx
  __int16 v33; // ax
  unsigned __int64 v34; // rax
  __int64 v35; // r12
  const UNICODE_STRING *v36; // r8
  wchar_t *v37; // rbx
  wchar_t *v38; // r15
  wchar_t *v39; // r14
  __int64 v40; // rdi
  bool v41; // zf
  unsigned __int16 v42; // di
  unsigned __int16 v43; // si
  unsigned __int64 v44; // rdx
  unsigned __int16 v45; // r10
  wchar_t v46; // r11
  __int16 v47; // r9
  wchar_t *v48; // r8
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  unsigned __int16 v51; // r10
  wchar_t *v52; // r8
  unsigned __int64 v53; // r11
  __int16 v54; // r10
  unsigned __int64 v55; // r11
  unsigned __int64 v56; // rcx
  wchar_t *v57; // r9
  unsigned __int64 i; // rdx
  UNICODE_STRING *v59; // rsi
  wchar_t *v60; // r8
  unsigned __int64 v61; // r11
  __int16 v62; // r10
  unsigned __int64 v63; // r11
  unsigned __int64 v64; // rax
  wchar_t *v65; // r9
  unsigned __int64 j; // rdx
  PVOID v67; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v69; // eax
  PRTLP_CURDIR_REF CurDirRef; // rbx
  int v71; // esi
  NTSTATUS FullPathName_Ustr; // eax
  __int64 v73; // r8
  __int16 v74; // r9
  __int16 v75; // ax
  __int64 v76; // rdx
  unsigned __int64 v77; // rdx
  wchar_t v78; // r8
  wchar_t v79; // dx
  unsigned __int64 v80; // rax
  wchar_t *v81; // r8
  wchar_t *v82; // rcx
  __int16 v83; // ax
  UNICODE_STRING FileNamea; // [rsp+50h] [rbp-B0h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T *v86; // [rsp+68h] [rbp-98h]
  PCUNICODE_STRING NewName; // [rsp+70h] [rbp-90h] BYREF
  PUNICODE_STRING v88; // [rsp+78h] [rbp-88h]
  PVOID BaseAddress[2]; // [rsp+80h] [rbp-80h] BYREF
  PCUNICODE_STRING v90; // [rsp+90h] [rbp-70h]
  _RTL_RELATIVE_NAME_U v91; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T *v92; // [rsp+B8h] [rbp-48h]
  PUNICODE_STRING *StringUsed; // [rsp+C0h] [rbp-40h]
  PUNICODE_STRING v94; // [rsp+C8h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v97[528]; // [rsp+130h] [rbp+30h] BYREF

  v90 = DefaultExtension;
  v12 = Flags;
  v88 = StaticString;
  v86 = BytesRequired;
  v94 = DynamicString;
  StringUsed = (PUNICODE_STRING *)FullFileNameOut;
  v92 = FilePartPrefixCch;
  *(_QWORD *)&FileNamea.Length = 34078720LL;
  FileNamea.Buffer = (wchar_t *)v97;
  if ( FullFileNameOut )
  {
    *FullFileNameOut = 0LL;
  }
  if ( BytesRequired )
  {
    *BytesRequired = 0LL;
  }
  if ( FilePartPrefixCch )
  {
    *FilePartPrefixCch = 0LL;
  }
  if ( DynamicString )
  {
    *(_DWORD *)&DynamicString->Length = 0;
    DynamicString->Buffer = 0LL;
  }
  if ( (Flags & 0xFFFFFFF8) != 0 || !Path || !FileName || StaticString && DynamicString && !FullFileNameOut )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v13 = (unsigned int)RtlDetermineDosPathNameType_Ustr(&FileName->Length);
  InputPathType = v13;
  if ( (v12 & 2) != 0 )
  {
    if ( v13 != RtlPathTypeRelative )
    {
      goto LABEL_17;
    }
    if ( FileName->Length >= 4u )
    {
      Buffer = FileName->Buffer;
      if ( *Buffer == 46 )
      {
        v78 = Buffer[1];
        if ( v78 == 92
          || v78 == 47
          || v78 == 46 && FileName->Length >= 6u && ((v79 = Buffer[2], v79 == 92) || v79 == 47) )
        {
          InputPathType = (int)v16;
          goto LABEL_17;
        }
        RequiredLength = v86;
      }
    }
  }
  if ( v13 == RtlPathTypeRelative )
  {
    if ( (v12 & 1) != 0 )
    {
      NewName = v16;
      v18 = RtlDosApplyFileIsolationRedirection_Ustr(
              1u,
              FileName,
              DefaultExtension,
              v15,
              DynamicString,
              &NewName,
              (PULONG)&v16->Length,
              FilePartPrefixCch,
              RequiredLength);
      v17 = v18;
      if ( v18 >= 0 )
      {
        if ( FullFileNameOut )
        {
          *FullFileNameOut = NewName;
        }
        goto LABEL_23;
      }
      if ( v18 != STATUS_SXS_KEY_NOT_FOUND )
      {
        goto LABEL_24;
      }
      v16 = 0LL;
    }
    v21 = (unsigned __int64)v16;
    v22 = (unsigned __int16)v16;
    if ( DefaultExtension )
    {
      Length = FileName->Length;
      v22 = DefaultExtension->Length;
      if ( (_WORD)Length )
      {
        v24 = FileName->Buffer;
        v25 = &v24[Length >> 1];
        while ( v25 > v24 )
        {
          v26 = *--v25;
          if ( v26 == 92 || v26 == 47 )
          {
            break;
          }
          if ( v26 == 46 )
          {
            v90 = v16;
            v22 = (unsigned __int16)v16;
            break;
          }
        }
      }
    }
    v27 = Path->Length;
    if ( (_WORD)v27 )
    {
      v28 = Path->Buffer;
      v29 = &v28[(unsigned __int64)Path->Length >> 1];
      v30 = (unsigned __int64)v29;
      if ( v29 > v28 )
      {
        do
        {
          v31 = v30 - 2;
          if ( *(_WORD *)(v30 - 2) == 59 )
          {
            v73 = (__int64)((__int64)v29 - v30 + 2) >> 1;
            LOWORD(v30) = v73 - 1;
            if ( (_WORD)v73 != 1 )
            {
              v74 = *(v29 - 1);
              if ( v74 != 92 && v74 != 47 )
              {
                LOWORD(v30) = v73;
              }
            }
            v30 = (unsigned __int16)v30;
            v29 = (wchar_t *)v31;
            if ( (unsigned __int16)v30 <= v21 )
            {
              v30 = v21;
            }
            v21 = v30;
          }
          v30 = v31;
        }
        while ( v31 > (unsigned __int64)v28 );
      }
      v32 = (__int64)((__int64)v29 - v30) >> 1;
      if ( (_WORD)v32 )
      {
        v33 = *(v29 - 1);
        if ( v33 != 92 && v33 != 47 )
        {
          LOWORD(v32) = v32 + 1;
        }
      }
      v34 = (unsigned __int16)v32;
      if ( (unsigned __int16)v32 <= v21 )
      {
        v34 = v21;
      }
      v21 = 2 * v34;
    }
    v35 = v22;
    v36 = (const UNICODE_STRING *)(v22 + (unsigned __int64)FileName->Length + v21 + 2);
    NewName = v36;
    if ( (unsigned __int64)v36 > 0xFFFE )
    {
      v17 = -1073741562;
      goto LABEL_24;
    }
    v37 = Path->Buffer;
    v38 = &v37[v27 >> 1];
    while ( v37 < v38 )
    {
      v39 = v37;
      do
      {
        if ( *v39 == 59 )
        {
          break;
        }
        ++v39;
      }
      while ( v39 != v38 );
      v40 = v39 - v37;
      v41 = 2 * (_WORD)v40 == 0;
      v42 = 2 * v40;
      v43 = v42;
      if ( !v41 )
      {
        v75 = *(v39 - 1);
        if ( v75 != 92 && v75 != 47 )
        {
          v43 = v42 + 2;
        }
      }
      v44 = v43 + v35 + FileName->Length;
      if ( FileNamea.MaximumLength < v44 + 2 )
      {
        if ( (_BYTE *)FileNamea.Buffer != v97 || v44 > 0xFFFC )
        {
          goto LABEL_107;
        }
        FileNamea.MaximumLength = (unsigned __int16)v36;
        FileNamea.Buffer = (wchar_t *)RtlpAllocateAtom((unsigned __int16)v36);
        if ( !FileNamea.Buffer )
        {
          goto LABEL_130;
        }
      }
      FileNamea.Length = 0;
      if ( (int)RtlUnicodeStringValidateWorker(&FileNamea.Length) >= 0 )
      {
        v47 = 0;
        v48 = FileNamea.Buffer;
        v49 = (unsigned __int64)FileNamea.MaximumLength >> 1;
        v50 = (unsigned __int64)v42 >> 1;
        if ( FileNamea.MaximumLength >= 2uLL )
        {
          do
          {
            if ( !v50 )
            {
              break;
            }
            if ( !*v37 )
            {
              break;
            }
            *v48++ = *v37++;
            --v50;
            ++v47;
            --v49;
          }
          while ( v49 );
        }
        v45 = 2 * v47;
        FileNamea.Length = 2 * v47;
      }
      if ( v43 && v42 != v43 )
      {
        FileNamea.Buffer[(unsigned __int64)v45 >> 1] = v46;
        FileNamea.Length += 2;
      }
      if ( (int)RtlUnicodeStringValidateWorker(&FileNamea.Length) >= 0
        && (int)RtlUnicodeStringValidateWorker(&FileName->Length) >= 0 )
      {
        v52 = FileName->Buffer;
        v53 = v51;
        v54 = 0;
        v55 = v53 >> 1;
        v56 = (unsigned __int64)FileName->Length >> 1;
        v57 = &FileNamea.Buffer[v55];
        for ( i = ((unsigned __int64)FileNamea.MaximumLength >> 1) - v55; i; --i )
        {
          if ( !v56 )
          {
            break;
          }
          --v56;
          *v57++ = *v52++;
          ++v54;
        }
        v51 = 2 * (v54 + v55);
        FileNamea.Length = v51;
      }
      v59 = (UNICODE_STRING *)v90;
      if ( v90
        && (int)RtlUnicodeStringValidateWorker(&FileNamea.Length) >= 0
        && (int)RtlUnicodeStringValidateWorker(&v59->Length) >= 0 )
      {
        v60 = v59->Buffer;
        v61 = v51;
        v62 = 0;
        v63 = v61 >> 1;
        v64 = (unsigned __int64)v59->Length >> 1;
        v65 = &FileNamea.Buffer[v63];
        for ( j = ((unsigned __int64)FileNamea.MaximumLength >> 1) - v63; j; --j )
        {
          if ( !v64 )
          {
            break;
          }
          --v64;
          *v65++ = *v60++;
          ++v62;
        }
        v51 = 2 * (v63 + v62);
        FileNamea.Length = v51;
      }
      if ( (unsigned __int64)v51 + 2 > FileNamea.MaximumLength )
      {
LABEL_107:
        v17 = -1073741595;
        goto LABEL_24;
      }
      *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
      FileNamea.Buffer[(unsigned __int64)v51 >> 1] = 0;
      *(_OWORD *)&ObjectAttributes.Length = 0LL;
      *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
      *(_OWORD *)BaseAddress = 0LL;
      memset(&v91, 0, sizeof(v91));
      memset(&FileInformation, 0, sizeof(FileInformation));
      if ( (int)RtlpDosPathNameToRelativeNtPathName(
                  2,
                  (__m128i *)&FileNamea,
                  0LL,
                  (unsigned __int16 *)BaseAddress,
                  0LL,
                  0LL,
                  &v91) >= 0 )
      {
        v67 = BaseAddress[1];
        if ( v91.RelativeName.Length )
        {
          LOWORD(BaseAddress[0]) = v91.RelativeName.Length;
          *(_DWORD *)((char *)BaseAddress + 2) = *(_DWORD *)&v91.RelativeName.MaximumLength;
          HIWORD(BaseAddress[0]) = *(&v91.RelativeName.MaximumLength + 2);
          BaseAddress[1] = v91.RelativeName.Buffer;
          ContainingDirectory = v91.ContainingDirectory;
        }
        else
        {
          ContainingDirectory = 0LL;
        }
        ObjectAttributes.RootDirectory = ContainingDirectory;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v69 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
        CurDirRef = v91.CurDirRef;
        v71 = v69;
        if ( v91.CurDirRef && _InterlockedExchangeAdd(&v91.CurDirRef->ReferenceCount, 0xFFFFFFFF) == 1 )
        {
          NtClose(CurDirRef->DirectoryHandle);
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, CurDirRef);
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v67);
        if ( v71 >= 0 )
        {
          FullPathName_Ustr = RtlGetFullPathName_UstrEx(&FileNamea, v88, v94, StringUsed, v92, 0LL, &InputPathType, v86);
          goto LABEL_91;
        }
      }
      LOWORD(v36) = (_WORD)NewName;
      v37 = v39 + 1;
      if ( v39 == v38 )
      {
        v37 = v39;
      }
    }
LABEL_114:
    v17 = -1073741809;
    goto LABEL_24;
  }
LABEL_17:
  if ( !RtlDoesFileExists_UstrEx((int)FileName, 1) )
  {
    if ( DefaultExtension )
    {
      v76 = DefaultExtension->Length;
      if ( (_WORD)v76 )
      {
        if ( (v12 & 4) == 0 )
        {
          v80 = FileName->Length;
          if ( (_WORD)v80 )
          {
            v81 = FileName->Buffer;
            v82 = &v81[v80 >> 1];
            while ( v82 > v81 )
            {
              v83 = *--v82;
              if ( v83 == 92 || v83 == 47 )
              {
                break;
              }
              if ( v83 == 46 )
              {
                v17 = -1073741809;
                goto LABEL_24;
              }
            }
          }
        }
        v77 = FileName->Length + 2LL + v76;
        if ( v77 > 0xFFFE )
        {
          v17 = -1073741562;
          goto LABEL_24;
        }
        if ( v77 > FileNamea.MaximumLength )
        {
          FileNamea.MaximumLength = v77;
          FileNamea.Buffer = (wchar_t *)RtlpAllocateAtom((unsigned __int16)v77);
          if ( !FileNamea.Buffer )
          {
LABEL_130:
            v17 = -1073741801;
            goto LABEL_24;
          }
        }
        memmove(FileNamea.Buffer, FileName->Buffer, FileName->Length);
        memmove(
          &FileNamea.Buffer[(unsigned __int64)FileName->Length >> 1],
          DefaultExtension->Buffer,
          DefaultExtension->Length);
        FileNamea.Buffer[(DefaultExtension->Length + (unsigned __int64)FileName->Length) >> 1] = 0;
        FileNamea.Length = FileName->Length + DefaultExtension->Length;
        if ( RtlDoesFileExists_UstrEx((int)&FileNamea, 1) )
        {
          FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                                &FileNamea,
                                v88,
                                DynamicString,
                                (PUNICODE_STRING *)FullFileNameOut,
                                FilePartPrefixCch,
                                0LL,
                                &InputPathType,
                                v86);
LABEL_91:
          v17 = FullPathName_Ustr;
          if ( FullPathName_Ustr >= 0 )
          {
            v17 = 0;
          }
          goto LABEL_24;
        }
      }
    }
    goto LABEL_114;
  }
  v17 = RtlGetFullPathName_UstrEx(
          FileName,
          v88,
          DynamicString,
          (PUNICODE_STRING *)FullFileNameOut,
          FilePartPrefixCch,
          0LL,
          &InputPathType,
          v86);
  if ( v17 >= 0 )
  {
LABEL_23:
    v17 = 0;
  }
LABEL_24:
  if ( FileNamea.Buffer )
  {
    if ( (_BYTE *)FileNamea.Buffer != v97 )
    {
      RtlpSysVolFree(FileNamea.Buffer);
    }
  }
  return v17;
}
