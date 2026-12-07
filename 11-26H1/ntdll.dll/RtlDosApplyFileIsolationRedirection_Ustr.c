/*
 * XREFs of RtlDosApplyFileIsolationRedirection_Ustr
 * Callers:
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 *     LdrpQuerySxSMUIFile
 *     RtlDosSearchPath_Ustr
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlAssert
 *     RtlFindCharInUnicodeString
 *     RtlGetFullPathName_UstrEx
 *     RtlpEnsureBufferSize
 *     RtlpSysVolFree
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 */

NTSTATUS RtlDosApplyFileIsolationRedirection_Ustr(
        ULONG Flags,
        PCUNICODE_STRING OriginalName,
        PCUNICODE_STRING Extension,
        PCUNICODE_STRING StaticString,
        PCUNICODE_STRING DynamicString,
        PCUNICODE_STRING *NewName,
        PULONG NewFlags,
        PSIZE_T FileNameSize,
        PSIZE_T RequiredLength)
{
  char v9; // di
  char v10; // r13
  NTSTATUS CharInUnicodeString; // eax
  NTSTATUS FullPathName_Ustr; // ebx
  char v14; // al
  unsigned __int64 v15; // rdx
  wchar_t *v16; // r9
  size_t Length; // rdi
  unsigned __int16 v18; // bx
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int16 v22; // di
  wchar_t v23; // cx
  bool v24; // cl
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // r10
  int v27; // eax
  wchar_t *v28; // r11
  unsigned __int16 v29; // r8
  ULONG v30; // r15d
  char v31; // dl
  PSIZE_T v33; // rdi
  wchar_t v34; // cx
  wchar_t v35; // cx
  wchar_t v36; // cx
  __int64 MaximumLength; // rax
  wchar_t *Buffer; // r9
  int StringToSearch; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING StringToSearch_8; // [rsp+50h] [rbp-B8h] BYREF
  USHORT NonInclusivePrefixLength[4]; // [rsp+60h] [rbp-A8h] BYREF
  PUNICODE_STRING StringUsed; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v43[3]; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING v44; // [rsp+88h] [rbp-80h]
  PVOID v45; // [rsp+98h] [rbp-70h] BYREF
  _WORD *v46; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v47; // [rsp+A8h] [rbp-60h]
  __int64 v48; // [rsp+B0h] [rbp-58h]
  __int64 v49; // [rsp+B8h] [rbp-50h]
  _UNICODE_STRING StaticStringa; // [rsp+C0h] [rbp-48h] BYREF
  UNICODE_STRING v51; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+E2h] [rbp-26h]
  __int16 v54; // [rsp+E6h] [rbp-22h]
  void *v55; // [rsp+E8h] [rbp-20h]
  wchar_t *v56; // [rsp+F0h] [rbp-18h]
  void *v57; // [rsp+F8h] [rbp-10h]
  __int64 v58; // [rsp+100h] [rbp-8h] BYREF
  PSIZE_T v59; // [rsp+108h] [rbp+0h]
  UNICODE_STRING v60; // [rsp+118h] [rbp+10h] BYREF
  PVOID BaseAddress[2]; // [rsp+128h] [rbp+20h]
  __int128 v62; // [rsp+138h] [rbp+30h]
  __int128 v63; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int128 v64; // [rsp+158h] [rbp+50h]
  __int64 v65; // [rsp+168h] [rbp+60h]
  _WORD v66[16]; // [rsp+178h] [rbp+70h] BYREF
  char v67; // [rsp+198h] [rbp+90h] BYREF

  v9 = 0;
  v10 = Flags;
  StaticStringa.Buffer = (wchar_t *)&v67;
  v59 = FileNameSize;
  StringUsed = (PUNICODE_STRING)Extension;
  v43[1] = 0LL;
  v43[2] = 0LL;
  *(_QWORD *)&StaticStringa.Length = 0x800000LL;
  *(_DWORD *)(&v44.MaximumLength + 1) = 0;
  v49 = 0LL;
  v65 = 0LL;
  v58 = 0LL;
  NonInclusivePrefixLength[0] = 0;
  LODWORD(v43[0]) = 0;
  StringToSearch_8 = 0LL;
  v60 = 0LL;
  *(_OWORD *)BaseAddress = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( NewFlags )
  {
    *NewFlags = 0;
  }
  if ( FileNameSize )
  {
    *FileNameSize = 0LL;
  }
  if ( RequiredLength )
  {
    *RequiredLength = 520LL;
  }
  if ( DynamicString )
  {
    *DynamicString = 0LL;
  }
  v45 = v66;
  v46 = v66;
  v47 = 32LL;
  v44.Buffer = v66;
  v48 = 32LL;
  v66[0] = 0;
  *(_DWORD *)&v44.Length = 0x200000;
  if ( StaticString )
  {
    MaximumLength = StaticString->MaximumLength;
    if ( (unsigned int)MaximumLength >= 2 )
    {
      Buffer = StaticString->Buffer;
      BaseAddress[0] = Buffer;
      *(_QWORD *)&v62 = MaximumLength;
      BaseAddress[1] = Buffer;
      *((_QWORD *)&v62 + 1) = MaximumLength;
      v60.Buffer = Buffer;
      if ( Buffer )
      {
        *Buffer = 0;
      }
      v60.Length = 0;
      v60.MaximumLength = MaximumLength;
    }
    else
    {
      *(_QWORD *)&v62 = 2LL;
      BaseAddress[0] = &v63;
      BaseAddress[1] = &v63;
      v60.Buffer = (wchar_t *)&v63;
      *((_QWORD *)&v62 + 1) = 2LL;
      LOWORD(v63) = 0;
      v60.Length = 0;
      v60.MaximumLength = 2;
    }
  }
  else
  {
    *(_QWORD *)&v62 = 2LL;
    BaseAddress[0] = &v63;
    BaseAddress[1] = &v63;
    v60.Buffer = (wchar_t *)&v63;
    *((_QWORD *)&v62 + 1) = 2LL;
    LOWORD(v63) = 0;
    *(_DWORD *)&v60.Length = 0x20000;
  }
  *((_QWORD *)&v63 + 1) = StaticString;
  v64 = __PAIR128__((unsigned __int64)NewName, (unsigned __int64)DynamicString);
  LOBYTE(v65) = 1;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_58;
  }
  if ( !OriginalName )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_58;
  }
  if ( StaticString )
  {
    if ( DynamicString && !NewName )
    {
      FullPathName_Ustr = STATUS_INVALID_PARAMETER;
      goto LABEL_58;
    }
  }
  else if ( !DynamicString && FileNameSize )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_58;
  }
  StringToSearch_8 = *OriginalName;
  if ( Extension && Extension->Length )
  {
    LOWORD(StringToSearch) = 0;
    CharInUnicodeString = RtlFindCharInUnicodeString(1u, &StringToSearch_8, &CharSet, (PUSHORT)&StringToSearch);
    FullPathName_Ustr = CharInUnicodeString;
    if ( CharInUnicodeString >= 0 )
    {
      v14 = 1;
    }
    else
    {
      if ( CharInUnicodeString != STATUS_NOT_FOUND )
      {
        goto LABEL_58;
      }
      v14 = 0;
    }
    if ( !v14 )
    {
      v15 = 0LL;
      v16 = StringToSearch_8.Buffer;
      Length = StringToSearch_8.Length;
      v18 = StringUsed->Length;
      v53 = *(_DWORD *)&StringUsed->MaximumLength;
      v54 = *(&StringUsed->MaximumLength + 2);
      v57 = StringUsed->Buffer;
      v55 = v57;
      v44.Length = 0;
      v19 = 0;
      v51 = StringToSearch_8;
      v56 = StringToSearch_8.Buffer;
      LOWORD(StringToSearch) = v18;
      v52 = v18;
      while ( v19 != 2 )
      {
        v15 += *(&v51.Length + 8 * v19);
        if ( v15 > 0xFFFE )
        {
          goto LABEL_123;
        }
        ++v19;
      }
      v20 = v15 + 2;
      StringUsed = (PUNICODE_STRING)(v15 + 2);
      if ( v15 + 2 > 0xFFFE )
      {
LABEL_123:
        FullPathName_Ustr = STATUS_NAME_TOO_LONG;
        goto LABEL_58;
      }
      if ( v20 <= v47 )
      {
LABEL_27:
        v44.MaximumLength = v20;
        v44.Buffer = (wchar_t *)v45;
        v44.Length = v20 - 2;
        memmove(v45, v16, Length);
        memmove(&v44.Buffer[Length >> 1], v57, v18);
        v21 = (v18 + Length) >> 1;
        v9 = 1;
        v44.Buffer[v21] = 0;
        goto LABEL_28;
      }
      FullPathName_Ustr = RtlpEnsureBufferSize(0, (__int64)&v45, v15 + 2);
      if ( FullPathName_Ustr >= 0 )
      {
        LOWORD(v20) = (_WORD)StringUsed;
        v16 = v56;
        v18 = StringToSearch;
        goto LABEL_27;
      }
      goto LABEL_58;
    }
  }
LABEL_28:
  if ( v9 )
  {
    v22 = v44.Length;
    StringToSearch_8 = v44;
  }
  else
  {
    v22 = StringToSearch_8.Length;
  }
  StringUsed = 0LL;
  if ( v43[2] )
  {
    FullPathName_Ustr = STATUS_INVALID_PARAMETER;
    goto LABEL_47;
  }
  if ( v22 >= 2u && (*StringToSearch_8.Buffer == 92 || *StringToSearch_8.Buffer == 47) )
  {
    if ( v22 < 4u )
    {
      goto LABEL_82;
    }
    v34 = StringToSearch_8.Buffer[1];
    if ( v34 != 92 && v34 != 47 )
    {
      goto LABEL_82;
    }
    if ( v22 >= 6u )
    {
      v35 = StringToSearch_8.Buffer[2];
      if ( v35 == 46 || v35 == 63 )
      {
        if ( v22 >= 8u )
        {
          v36 = StringToSearch_8.Buffer[3];
          if ( v36 == 92 || v36 == 47 )
          {
            StringToSearch = 6;
            goto LABEL_40;
          }
        }
        if ( v22 == 6 )
        {
LABEL_82:
          FullPathName_Ustr = 0;
          goto LABEL_47;
        }
      }
    }
    StringToSearch = 1;
    goto LABEL_40;
  }
  if ( v22 < 4u )
  {
    goto LABEL_82;
  }
  if ( !*StringToSearch_8.Buffer )
  {
    goto LABEL_82;
  }
  if ( StringToSearch_8.Buffer[1] != 58 )
  {
    goto LABEL_82;
  }
  if ( v22 < 6u )
  {
    goto LABEL_82;
  }
  v23 = StringToSearch_8.Buffer[2];
  if ( v23 != 92 && v23 != 47 )
  {
    goto LABEL_82;
  }
  StringToSearch = 2;
LABEL_40:
  FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                        &StringToSearch_8,
                        &StaticStringa,
                        (PUNICODE_STRING)&v43[1],
                        &StringUsed,
                        0LL,
                        0LL,
                        (RTL_PATH_TYPE *)&StringToSearch,
                        0LL);
  if ( FullPathName_Ustr < 0 )
  {
    goto LABEL_47;
  }
  v24 = 0;
  v25 = StringUsed->Length;
  v26 = StringUsed->MaximumLength;
  v27 = *(_DWORD *)(&StringUsed->MaximumLength + 1);
  v28 = StringUsed->Buffer;
  if ( StringToSearch == 6 && StringToSearch_8.Buffer[5] == 58 && StringToSearch_8.Buffer[6] == 92 )
  {
    StringToSearch_8.MaximumLength -= 8;
    v29 = StringToSearch_8.Length - 8;
    StringToSearch_8.Length -= 8;
    v25 -= 8;
    StringToSearch_8.Buffer += 4;
    v28 += 4;
    v26 -= 8;
  }
  else
  {
    v29 = StringToSearch_8.Length;
  }
  if ( v29 > v25 )
  {
    *(_DWORD *)(&StringToSearch_8.MaximumLength + 1) = v27;
    StringToSearch_8.Length = v25;
    StringToSearch_8.MaximumLength = v26;
    v24 = StringUsed == (PUNICODE_STRING)&v43[1];
    StringToSearch_8.Buffer = v28;
  }
  FullPathName_Ustr = 0;
  if ( !v24 )
  {
LABEL_47:
    if ( v43[2] )
    {
      RtlpSysVolFree((PVOID)v43[2]);
      v43[1] = 0LL;
      v43[2] = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    }
    if ( FullPathName_Ustr < 0 )
    {
      goto LABEL_58;
    }
  }
  if ( (v10 & 1) == 0
    || !NtCurrentPeb()->ProcessParameters
    || (NtCurrentPeb()->ProcessParameters->Flags & 0x1000) == 0
    || (FullPathName_Ustr = sxsisol_RespectDotLocal(&StringToSearch_8, &v60.Length, v43), FullPathName_Ustr >= 0) )
  {
    v30 = v43[0];
    if ( (v43[0] & 1) != 0
      || (!StaticString && !DynamicString ? (v31 = 1) : (v31 = 0),
          FullPathName_Ustr = sxsisol_SearchActCtxForDllName(&StringToSearch_8, v31, &v58, NewFlags, &v60.Length),
          FullPathName_Ustr >= 0) )
    {
      if ( !DynamicString && StaticString && v60.Buffer != StaticString->Buffer )
      {
        FullPathName_Ustr = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_58;
      }
      v33 = v59;
      if ( v59 )
      {
        FullPathName_Ustr = RtlFindCharInUnicodeString(1u, &v60, &RtlDosPathSeperatorsString, NonInclusivePrefixLength);
        if ( FullPathName_Ustr < 0 )
        {
          goto LABEL_58;
        }
        *v33 = ((unsigned __int64)NonInclusivePrefixLength[0] >> 1) + 1;
      }
      FullPathName_Ustr = sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success(&v60);
      if ( FullPathName_Ustr >= 0 )
      {
        if ( NewFlags )
        {
          *NewFlags = v30;
        }
        FullPathName_Ustr = 0;
      }
    }
  }
LABEL_58:
  if ( FullPathName_Ustr >= 0 )
  {
    goto LABEL_66;
  }
  while ( 1 )
  {
    if ( (_BYTE)v65 )
    {
      if ( BaseAddress[0] && BaseAddress[0] != BaseAddress[1] )
      {
        RtlpSysVolFree(BaseAddress[0]);
      }
      if ( BaseAddress[1] )
      {
        *(_WORD *)BaseAddress[1] = 0;
      }
    }
    v60 = 0LL;
    v65 = 0LL;
    *(_OWORD *)BaseAddress = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
LABEL_66:
    if ( v43[2] )
    {
      RtlpSysVolFree((PVOID)v43[2]);
      *(_OWORD *)&v43[1] = 0LL;
    }
    if ( v45 )
    {
      if ( v45 != v46 )
      {
        RtlpSysVolFree(v45);
      }
      v45 = v46;
      v47 = v48;
    }
    v44.Buffer = v46;
    if ( v46 )
    {
      *v46 = 0;
    }
    v44.MaximumLength = v48;
    v44.Length = 0;
    if ( FullPathName_Ustr != STATUS_SXS_SECTION_NOT_FOUND )
    {
      break;
    }
    RtlAssert(
      "Internal error check failed",
      "minkernel\\ntdll\\sxsisol.cpp",
      0x1B1u,
      "Status != STATUS_SXS_SECTION_NOT_FOUND");
    FullPathName_Ustr = STATUS_INTERNAL_ERROR;
  }
  return FullPathName_Ustr;
}
