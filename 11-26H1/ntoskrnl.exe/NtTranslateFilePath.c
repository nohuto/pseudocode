/*
 * XREFs of NtTranslateFilePath
 * Callers:
 *     DifNtTranslateFilePathWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTranslateArcPath
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpVerifyFilePath
 *     memmove
 *     ProbeForRead
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtTranslateFilePath(
        PFILE_PATH InputFilePath,
        ULONG OutputType,
        PFILE_PATH OutputFilePath,
        PULONG OutputFilePathLength)
{
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned int ULongFromUser; // r15d
  ULONG v9; // ebx
  _FILE_PATH *Pool2; // rax
  _FILE_PATH *v11; // r14
  PVOID v12; // rsi
  int v14; // eax
  unsigned int v15; // eax
  NTSTATUS v16; // edi
  ULONG Type; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  ULONG v20; // eax
  NTSTATUS v21; // eax
  unsigned int v22[5]; // [rsp+24h] [rbp-54h] BYREF
  PVOID v23; // [rsp+38h] [rbp-40h]
  PVOID P; // [rsp+40h] [rbp-38h]

  v23 = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( OutputType - 1 > 4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(&InputFilePath->Length);
  }
  else
  {
    ULongFromUser = InputFilePath->Length;
  }
  v22[3] = ULongFromUser;
  if ( ULongFromUser < 0xC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode )
  {
    ProbeForRead(InputFilePath, ULongFromUser, 4u);
    v14 = RtlReadULongFromUser(OutputFilePathLength);
    RtlWriteULongToUser(OutputFilePathLength, v14);
    v15 = RtlReadULongFromUser(OutputFilePathLength);
    v9 = v15;
    v22[0] = v15;
    if ( !OutputFilePath )
    {
      v9 = 0;
      v22[0] = 0;
      v15 = 0;
    }
    if ( v15 )
    {
      ProbeForWrite(OutputFilePath, v15, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v9 = OutputFilePath != 0LL ? *OutputFilePathLength : 0;
    v22[0] = v9;
  }
  Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ULongFromUser, 'rvnE');
  v11 = Pool2;
  P = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( PreviousMode )
  {
    RtlCopyFromUser(Pool2, InputFilePath, ULongFromUser);
  }
  else
  {
    RtlCopyVolatileMemory(Pool2, InputFilePath, ULongFromUser);
  }
  v11->Length = ULongFromUser;
  if ( v9 )
  {
    v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'rvnE');
    v23 = v12;
    if ( !v12 )
    {
      ExFreePoolWithTag(v11, 0);
      P = 0LL;
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v12 = 0LL;
    v23 = 0LL;
  }
  v16 = ExpVerifyFilePath(v11, (unsigned __int64)v11 + v11->Length);
  if ( v16 >= 0 )
  {
    Type = v11->Type;
    if ( OutputType == Type )
    {
      if ( v9 < ULongFromUser )
      {
        v16 = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        memmove(v12, v11, ULongFromUser);
      }
      v9 = ULongFromUser;
    }
    else
    {
      v18 = Type - 1;
      if ( !v18 || (v19 = v18 - 1) == 0 )
      {
        v21 = ExpTranslateArcPath((__int64)v11, OutputType, (char *)v12, v22);
        goto LABEL_33;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        v21 = ExpTranslateNtPath((__int64)v11, OutputType, (char *)v12, v22);
        goto LABEL_33;
      }
      if ( v20 == 1 )
      {
        v21 = ExpTranslateEfiPath((__int64)v11, OutputType, (__int64)v12, (__int64)v22);
LABEL_33:
        v16 = v21;
        v9 = v22[0];
        goto LABEL_34;
      }
      v16 = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_34:
  ExFreePoolWithTag(v11, 0);
  if ( v16 < 0 )
  {
    goto LABEL_38;
  }
  if ( v12 )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(OutputFilePath, v12, v9);
    }
    else
    {
      RtlCopyVolatileMemory(OutputFilePath, v12, v9);
    }
LABEL_38:
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      v23 = 0LL;
    }
  }
  if ( OutputFilePathLength )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(OutputFilePathLength, v9);
    }
    else
    {
      *OutputFilePathLength = v9;
    }
  }
  return v16;
}
