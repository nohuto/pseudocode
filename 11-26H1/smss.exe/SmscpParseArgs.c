/*
 * XREFs of SmscpParseArgs
 * Callers:
 *     SmscMain
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SmscpParseArgs(unsigned int a1, __int64 a2, int *a3, _UNICODE_STRING *a4)
{
  NTSTATUS result; // eax
  unsigned int v9; // eax
  const wchar_t *v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // eax
  UNICODE_STRING *v13; // r12
  ULONG i; // edx
  int v15; // ecx
  unsigned int v16; // ecx
  int v17; // edx
  bool v18; // zf
  unsigned int v19; // edi
  ULONG v20; // ecx
  unsigned int v21; // r8d
  __int64 v22; // rax
  int v23; // eax
  int Length; // ecx
  WCHAR *Heap; // rax
  int v26; // eax
  NTSTATUS v27; // eax
  ULONG v28; // edi
  unsigned __int64 v29; // rcx
  WCHAR *v30; // rax
  int v31; // eax
  ULONG v32; // r8d
  __int64 v33; // rsi
  int SystemInformation; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER SectionOffset[2]; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  ULONG RetunedLength; // [rsp+D0h] [rbp+67h] BYREF

  SystemInformation = 0;
  RetunedLength = 0;
  if ( a1 <= 2 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  *a3 = 0;
  v9 = wcstoul(*(const wchar_t **)(a2 + 8), 0LL, 16);
  v10 = *(const wchar_t **)(a2 + 16);
  v11 = v9;
  SectionOffset[0].QuadPart = 0LL;
  ViewSize = 0LL;
  v12 = wcstoul(v10, 0LL, 16);
  result = NtMapViewOfSection(
             (HANDLE)v12,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &SmpMappedView,
             0LL,
             0LL,
             SectionOffset,
             &ViewSize,
             ViewUnmap,
             0,
             2u);
  if ( result < 0 )
  {
    return result;
  }
  SectionOffset[0].QuadPart = 0LL;
  ViewSize = 0LL;
  result = NtMapViewOfSection(
             (HANDLE)v11,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &SmscpSharedWindow,
             0LL,
             0LL,
             SectionOffset,
             &ViewSize,
             ViewUnmap,
             0,
             4u);
  if ( result < 0 )
  {
    return result;
  }
  v13 = 0LL;
  SmpDefaultLibPath.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 1));
  SmpDefaultLibPath.Length = *((_WORD *)SmpMappedView + 8);
  SmpDefaultLibPath.MaximumLength = SmpDefaultLibPath.Length + 2;
  SmpS0InitCmd.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 3));
  SmpS0InitCmd.Length = *((_WORD *)SmpMappedView + 16);
  SmpS0InitCmd.MaximumLength = SmpS0InitCmd.Length + 2;
  SmscpInitExecuteCmd.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 5));
  SmscpInitExecuteCmd.Length = *((_WORD *)SmpMappedView + 24);
  SmscpInitExecuteCmd.MaximumLength = SmscpInitExecuteCmd.Length + 2;
  SmscpSubsystemRegistered = (HANDLE)*((_QWORD *)SmscpSharedWindow + 1);
  ViewSize = -2500000LL;
  for ( i = RtlGetCurrentServiceSessionId(); i == -1; i = RtlGetCurrentServiceSessionId() )
  {
    NtDelayExecution(0, (LARGE_INTEGER *)&ViewSize);
  }
  v15 = 0;
  if ( *(_DWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 704LL) == i )
  {
    v15 = 8;
  }
  v16 = *a3 & 0xFFFFFFF7 | v15;
  *a3 = v16;
  v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(4 * *(_DWORD *)SmpMappedView)) & 4;
  v18 = SmpHostSmss == 0;
  *a3 = v17;
  if ( !v18 )
  {
    *a3 = v17 ^ ((unsigned __int8)(16 * *((_BYTE *)SmscpSharedWindow + 16)) ^ (unsigned __int8)v17) & 0x10;
  }
  v19 = 3;
  v20 = 0;
  RetunedLength = 0;
  v21 = 3;
  if ( a1 <= 3 )
  {
    goto LABEL_16;
  }
  do
  {
    v22 = -1LL;
    do
    {
      v18 = *(_WORD *)(*(_QWORD *)(a2 + 8LL * v21) + 2 * v22++ + 2) == 0;
    }
    while ( !v18 );
    ++v21;
    v20 += 2 * v22 + 2;
    RetunedLength = v20;
  }
  while ( v21 < a1 );
  if ( !v20 )
  {
LABEL_16:
    v23 = *a3;
    if ( (*a3 & 8) != 0 )
    {
      Length = SmpS0InitCmd.Length;
      if ( (v23 & 4) == 0 )
      {
        Length = SmpS0InitCmd.Length + 50;
        v13 = &SmpS0InitCmd;
LABEL_21:
        v23 |= 1u;
      }
    }
    else
    {
      Length = SmscpInitExecuteCmd.Length;
      if ( !SmscpInitExecuteCmd.Length )
      {
        Length = 74;
        v13 = (UNICODE_STRING *)&SmscpDefaultCmd;
        goto LABEL_21;
      }
    }
    v20 = Length + 2;
    *a3 = v23 | 2;
    RetunedLength = v20;
  }
  Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag + 786432, v20);
  a4->Buffer = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  a4->MaximumLength = RetunedLength;
  a4->Length = 0;
  *Heap = 0;
  v26 = *a3;
  if ( (*a3 & 2) != 0 )
  {
    if ( (v26 & 1) != 0 )
    {
      v27 = LdrQueryImageFileExecutionOptions(v13, L"Debugger", 1u, a4->Buffer, 0x30u, &RetunedLength);
      if ( v27 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_31;
      }
      v28 = RetunedLength;
      v29 = RetunedLength + v13->MaximumLength + 2LL;
      if ( v29 <= RetunedLength || v29 > 0xFFFE )
      {
        goto LABEL_32;
      }
      RetunedLength += v13->MaximumLength + 2;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, a4->Buffer);
      v30 = (WCHAR *)RtlAllocateHeap(
                       *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                       SmBaseTag + 786432,
                       RetunedLength);
      a4->Buffer = v30;
      if ( v30 )
      {
        a4->MaximumLength = RetunedLength;
        v27 = LdrQueryImageFileExecutionOptions(v13, L"Debugger", 1u, v30, v28, &RetunedLength);
LABEL_31:
        if ( v27 >= 0 )
        {
          v32 = RetunedLength & 0xFFFFFFFE;
          RetunedLength = v32;
          if ( v32 > 2 && !a4->Buffer[((unsigned __int64)v32 >> 1) - 1] )
          {
            v32 -= 2;
            RetunedLength = v32;
          }
          a4->Length = v32;
          RtlAppendUnicodeToString(a4, L" ");
          goto LABEL_44;
        }
LABEL_32:
        if ( (*(_BYTE *)a3 & 8) != 0
          && NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0
          && (SystemInformation & 0x4000004) != 0 )
        {
          ViewSize = 0LL;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)L":<";
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
          ObjectAttributes.RootDirectory = 0LL;
          *(_OWORD *)&SectionOffset[0].LowPart = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenFile(
                 (PHANDLE)&ViewSize,
                 FILE_GENERIC_READ,
                 &ObjectAttributes,
                 (PIO_STATUS_BLOCK)SectionOffset,
                 FILE_SHARE_READ|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
          {
            NtClose((HANDLE)ViewSize);
            RtlAppendUnicodeStringToString(a4, &stru_140020BB8);
            v31 = SystemInformation;
            if ( (SystemInformation & 0x20000) != 0 )
            {
              RtlAppendUnicodeStringToString(a4, &stru_140020BA8);
              v31 = SystemInformation;
            }
            if ( (v31 & 0x4000000) != 0 )
            {
              RtlAppendUnicodeStringToString(a4, &stru_140020B98);
            }
          }
        }
LABEL_44:
        RtlAppendUnicodeStringToString(a4, v13);
        return 0;
      }
      return STATUS_NO_MEMORY;
    }
    if ( (v26 & 8) != 0 )
    {
      RtlAppendUnicodeStringToString(a4, &SmpS0InitCmd);
    }
    else
    {
      RtlAppendUnicodeStringToString(a4, &SmscpInitExecuteCmd);
    }
    return 0;
  }
  else
  {
    v33 = a1 - 1;
    if ( (unsigned int)v33 > 3 )
    {
      do
      {
        RtlAppendUnicodeToString(a4, *(PCWSTR *)(a2 + 8LL * v19));
        RtlAppendUnicodeToString(a4, L" ");
        ++v19;
      }
      while ( v19 < (unsigned int)v33 );
    }
    RtlAppendUnicodeToString(a4, *(PCWSTR *)(a2 + 8 * v33));
    return 0;
  }
}
