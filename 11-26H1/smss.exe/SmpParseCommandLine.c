/*
 * XREFs of SmpParseCommandLine
 * Callers:
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpExecuteCommand
 *     SmscpExecuteInitialCommand
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     RtlStringCbPrintfW
 *     SmpExpandEnvironmentString
 *     SmpLogFailureString
 */

__int64 __fastcall SmpParseCommandLine(
        PCUNICODE_STRING a1,
        _DWORD *a2,
        _UNICODE_STRING *a3,
        _UNICODE_STRING *a4,
        _UNICODE_STRING *DestinationString)
{
  USHORT Length; // si
  wint_t *Buffer; // r12
  wint_t *v9; // r15
  int v10; // edi
  wint_t *i; // rbx
  __int64 j; // r14
  WCHAR *Heap; // rax
  NTSTATUS v14; // ebx
  ULONG v15; // r15d
  WCHAR *v16; // r14
  SIZE_T MaximumLength; // r8
  _UNICODE_STRING *v19; // r15
  PUNICODE_STRING v20; // r14
  int v21; // ebx
  int v22; // eax
  __int64 v23; // rbx
  WCHAR *v24; // rax
  void *v25; // rcx
  SIZE_T v26; // r8
  _UNICODE_STRING *v27; // r14
  _UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Value; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR PartName; // [rsp+50h] [rbp-B0h] BYREF
  PUNICODE_STRING NtPathName; // [rsp+58h] [rbp-A8h]
  PUNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING Name; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v34; // [rsp+80h] [rbp-80h] BYREF
  PUNICODE_STRING Source; // [rsp+90h] [rbp-70h]
  WCHAR DosPathName[264]; // [rsp+A0h] [rbp-60h] BYREF

  Source = DestinationString;
  Name.Buffer = (PWCH)L"Path";
  UnicodeString = a4;
  NtPathName = a3;
  PartName = 0LL;
  String1 = 0LL;
  *(_QWORD *)&Name.Length = 655368LL;
  RtlInitUnicodeString(a3, 0LL);
  RtlInitUnicodeString(DestinationString, 0LL);
  Length = a1->Length;
  Buffer = a1->Buffer;
  while ( 1 )
  {
    RtlInitUnicodeString(&String1, 0LL);
    v9 = Buffer;
    if ( Length )
    {
      v10 = 0;
      do
      {
        if ( !iswctype(*v9, 8u) )
        {
          break;
        }
        ++v9;
        v10 += 2;
      }
      while ( (unsigned __int16)v10 < Length );
      for ( i = v9; (unsigned __int16)v10 < Length; v10 += 2 )
      {
        if ( iswctype(*i, 8u) )
        {
          break;
        }
        ++i;
      }
      for ( j = (unsigned int)((_DWORD)i - (_DWORD)v9); (unsigned __int16)v10 < Length; v10 += 2 )
      {
        if ( !iswctype(*i, 8u) )
        {
          break;
        }
        ++i;
      }
      if ( (_DWORD)j )
      {
        Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, j + 2);
        String1.Buffer = Heap;
        if ( !Heap )
        {
          return 3221225473LL;
        }
        String1.Length = j;
        String1.MaximumLength = j + 2;
        memcpy_0(Heap, v9, (unsigned int)j);
        String1.Buffer[(unsigned __int64)(unsigned int)j >> 1] = 0;
      }
      Length += (_WORD)Buffer - (_WORD)i;
      Buffer = i;
    }
    if ( !String1.Buffer )
    {
      return 3221225473LL;
    }
    if ( !a2 )
    {
      v14 = RtlStringCbPrintfW(DosPathName, 0x208uLL, L"%s");
      goto LABEL_31;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpDebugKeyword, 1u) )
    {
      *a2 |= 1u;
      goto LABEL_63;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpASyncKeyword, 1u) )
    {
      *a2 |= 2u;
      goto LABEL_63;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpSecureKeyword, 1u) )
    {
      *a2 |= 0x8000u;
      goto LABEL_63;
    }
    v14 = 0;
    if ( !RtlEqualUnicodeString(&String1, &SmpAutoChkKeyword, 1u) )
    {
      break;
    }
    if ( !SmpPrimarySmss )
    {
      return 3221225485LL;
    }
    if ( SmpHostSmss )
    {
      *a2 |= 4u;
    }
LABEL_63:
    RtlFreeUnicodeString(&String1);
  }
  if ( (*a2 & 0x400) != 0 )
  {
    v19 = UnicodeString;
    *NtPathName = String1;
LABEL_47:
    v20 = Source;
    RtlInitUnicodeString(Source, 0LL);
    if ( !Length )
    {
      goto LABEL_52;
    }
    v21 = 0;
    do
    {
      if ( !iswctype(*Buffer, 8u) )
      {
        break;
      }
      ++Buffer;
      v21 += 2;
    }
    while ( (unsigned __int16)v21 < Length );
    v22 = 2 * v21;
    v23 = (unsigned int)Length - 2 * v21;
    if ( Length == v22 )
    {
LABEL_52:
      v14 = 0;
      if ( !a2 )
      {
        return (unsigned int)v14;
      }
      if ( (*(_BYTE *)a2 & 8) == 0 )
      {
        return (unsigned int)v14;
      }
      if ( !v20->Length )
      {
        return (unsigned int)v14;
      }
      v14 = SmpExpandEnvironmentString(v20);
      if ( v14 >= 0 )
      {
        return (unsigned int)v14;
      }
      goto LABEL_56;
    }
    v24 = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v23 + 2);
    v20->Buffer = v24;
    if ( v24 )
    {
      v20->Length = v23;
      v20->MaximumLength = v23 + 2;
      memcpy_0(v24, Buffer, (unsigned int)v23);
      v20->Buffer[(unsigned __int64)(unsigned int)v23 >> 1] = 0;
      goto LABEL_52;
    }
    v14 = STATUS_NO_MEMORY;
LABEL_56:
    RtlFreeUnicodeString(NtPathName);
    if ( v19 )
    {
      RtlFreeUnicodeString(v19);
      return (unsigned int)v14;
    }
    return (unsigned int)v14;
  }
  if ( (*a2 & 8) == 0 )
  {
    goto LABEL_20;
  }
  Value = 0LL;
  if ( String1.MaximumLength >= 0x208u )
  {
    MaximumLength = String1.MaximumLength;
    Value.MaximumLength = String1.MaximumLength;
  }
  else
  {
    Value.MaximumLength = 520;
    MaximumLength = 520LL;
  }
  Value.Buffer = (PWCH)RtlAllocateHeap(
                         *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                         SmBaseTag,
                         MaximumLength);
  if ( !Value.Buffer )
  {
    return (unsigned int)-1073741801;
  }
  Value.Length = 0;
  v14 = RtlExpandEnvironmentStrings_U(SmpDefaultEnvironment, &String1, &Value, 0LL);
  v25 = *(void **)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL);
  if ( v14 < 0 )
  {
    RtlFreeHeap(v25, 0, Value.Buffer);
    return (unsigned int)v14;
  }
  RtlFreeHeap(v25, 0, String1.Buffer);
  String1 = Value;
LABEL_20:
  if ( RtlCompareUnicodeString(&SmpS0InitCmd, &String1, 0) )
  {
    v15 = 0;
    if ( RtlCompareUnicodeString(&SmscpDefaultCmd, &String1, 0) && RtlCompareUnicodeString(&SmpSetupClCmd, &String1, 0) )
    {
      v34 = 0LL;
      RtlInitUnicodeString(&v34, 0LL);
      v16 = SmpDefaultEnvironment;
      Value = 0LL;
      Value.MaximumLength = 4096;
      Value.Buffer = (PWCH)RtlAllocateHeap(
                             *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                             SmBaseTag,
                             0x1000uLL);
      if ( Value.Buffer )
      {
        v14 = RtlQueryEnvironmentVariable_U(v16, &Name, &Value);
        if ( v14 == STATUS_BUFFER_TOO_SMALL )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Value.Buffer);
          v26 = (unsigned __int16)(Value.Length + 2);
          Value.Length = 0;
          Value.MaximumLength = v26;
          Value.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v26);
          if ( Value.Buffer )
          {
            v14 = RtlQueryEnvironmentVariable_U(v16, &Name, &Value);
            goto LABEL_25;
          }
          v14 = STATUS_INSUFFICIENT_RESOURCES;
        }
        else
        {
LABEL_25:
          if ( v14 < 0 )
          {
            SmpLogFailureString("SmpQueryEnvVariable", 9473, Name.Buffer, v14);
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Value.Buffer);
            v14 = STATUS_OBJECT_NAME_NOT_FOUND;
          }
          else
          {
            v34 = Value;
            v15 = RtlDosSearchPath_U(
                    (PCWSTR)_mm_srli_si128((__m128i)Value, 8).m128i_i64[0],
                    String1.Buffer,
                    L".exe",
                    0x208u,
                    DosPathName,
                    &PartName);
          }
        }
      }
      else
      {
        v14 = STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v34.Buffer )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v34.Buffer);
      }
    }
    if ( v14 < 0 || v15 )
    {
      goto LABEL_31;
    }
  }
  if ( RtlDosSearchPath_U(SmpDefaultLibPath.Buffer, String1.Buffer, L".exe", 0x208u, DosPathName, &PartName) )
  {
LABEL_31:
    RtlFreeUnicodeString(&String1);
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, NtPathName, 0LL, 0LL) )
    {
      v14 = STATUS_OBJECT_PATH_INVALID;
      SmpLogFailureString("SmpParseCommandLine", 9765, DosPathName, -1073741767);
      return (unsigned int)v14;
    }
    v19 = UnicodeString;
    if ( !UnicodeString )
    {
      goto LABEL_47;
    }
    if ( PartName > DosPathName )
    {
      *--PartName = 0;
      if ( RtlCreateUnicodeString(v19, DosPathName) == 1 )
      {
        goto LABEL_47;
      }
      v14 = STATUS_UNSUCCESSFUL;
    }
    RtlInitUnicodeString(v19, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_56;
    }
    goto LABEL_47;
  }
  *a2 |= 0x10u;
  v27 = UnicodeString;
  *NtPathName = String1;
  if ( v27 )
  {
    RtlInitUnicodeString(v27, 0LL);
  }
  return 0LL;
}
