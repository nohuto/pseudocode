/*
 * XREFs of NtSetCachedSigningLevel2
 * Callers:
 *     DifNtSetCachedSigningLevel2Wrapper
 *     NtSetCachedSigningLevel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlUnicodeStringValidateEx
 *     SeCompareSigningLevels
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetCachedSigningLevel2(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile,
        SE_SET_FILE_CACHE_INFORMATION *CacheInformation)
{
  __int16 v6; // si
  HANDLE *v7; // r12
  wchar_t *Buffer; // r15
  char PreviousMode; // r14
  int v10; // ebx
  volatile void *v11; // rsi
  size_t v12; // rbx
  wchar_t *v13; // rax
  int v14; // eax
  ULONG v15; // ecx
  char v16; // al
  char v17; // r13
  _KPROCESS *Process; // rcx
  char v19; // bl
  __int64 v20; // rdx
  SIZE_T v21; // rbx
  HANDLE *Pool2; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  ULONG v25; // edx
  unsigned __int16 v26; // cx
  UNICODE_STRING *p_SourceString; // rcx
  __int64 v28; // rdx
  UNICODE_STRING SourceString; // [rsp+58h] [rbp-A0h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+68h] [rbp-90h] BYREF
  volatile void *v32; // [rsp+78h] [rbp-80h]
  HANDLE *v33; // [rsp+88h] [rbp-70h]
  wchar_t *v34; // [rsp+90h] [rbp-68h]
  SIZE_T v35; // [rsp+A8h] [rbp-50h]
  UNICODE_STRING *v36; // [rsp+B0h] [rbp-48h]
  ULONG v39; // [rsp+118h] [rbp+20h]

  v39 = SourceFileCount;
  v6 = Flags;
  v7 = 0LL;
  SourceString = 0LL;
  Buffer = 0LL;
  v34 = 0LL;
  *(_OWORD *)NumberOfBytes = 0LL;
  v32 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (Flags & 0x2000) == 0 )
  {
    if ( !qword_140F09AE8 )
    {
      goto LABEL_3;
    }
    if ( (InputSigningLevel & 0x30) != 0 )
    {
LABEL_25:
      v10 = -1073741584;
      goto LABEL_71;
    }
    if ( SourceFileCount - 1 <= 0xFFF )
    {
      if ( (Flags & 6) == 0 && InputSigningLevel )
      {
        goto LABEL_25;
      }
      v15 = Flags & 1;
      if ( (v6 & 2) != 0 && v15 )
      {
LABEL_31:
        v10 = -1073741585;
        goto LABEL_71;
      }
      if ( PreviousMode == 1 )
      {
        if ( (v6 & 2) != 0 )
        {
          goto LABEL_31;
        }
        v16 = v6;
        v17 = 0;
        v6 |= 1u;
        if ( (v16 & 4) == 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( (BYTE2(Process[3].ActiveGroupsMask.Masks[1]) & 7) != 1 )
          {
            goto LABEL_8;
          }
          v17 = Process[3].ActiveGroupsMask.Masks[1] & 0xF;
          v19 = BYTE1(Process[3].ActiveGroupsMask.Masks[1]) & 0xF;
          LOBYTE(v20) = v17;
          LOBYTE(Process) = v19;
          if ( !(unsigned int)SeCompareSigningLevels((__int64)Process, v20) )
          {
            v17 = v19;
          }
          SourceFileCount = v39;
        }
      }
      else if ( v15 )
      {
        v17 = 15;
      }
      else
      {
        if ( (v6 & 2) == 0 )
        {
          goto LABEL_31;
        }
        v17 = 8;
      }
      v21 = 8LL * SourceFileCount;
      Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, v21, 'csIC');
      v7 = Pool2;
      v33 = Pool2;
      if ( !Pool2 )
      {
        v10 = -1073741670;
        goto LABEL_71;
      }
      if ( PreviousMode )
      {
        RtlCopyFromUser(Pool2, SourceFiles, v21);
      }
      else
      {
        RtlCopyVolatileMemory(Pool2, SourceFiles, v21);
      }
      if ( !CacheInformation )
      {
        goto LABEL_64;
      }
      if ( ((unsigned __int8)CacheInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( PreviousMode )
      {
        RtlCopyFromUser(NumberOfBytes, CacheInformation, 0x18uLL);
      }
      else
      {
        RtlCopyVolatileMemory(NumberOfBytes, CacheInformation, 0x18uLL);
      }
      if ( LODWORD(NumberOfBytes[0]) < 0x18 )
      {
        v10 = -1073741580;
        goto LABEL_71;
      }
      v26 = NumberOfBytes[1];
      if ( LOWORD(NumberOfBytes[1]) )
      {
        if ( PreviousMode == 1 )
        {
          SourceString.Buffer = (wchar_t *)ExAllocatePool2(
                                             POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                             LOWORD(NumberOfBytes[1]),
                                             'csIC');
          if ( !SourceString.Buffer )
          {
            v10 = -1073741670;
            goto LABEL_71;
          }
          RtlCopyFromUser(SourceString.Buffer, v32, LOWORD(NumberOfBytes[1]));
          v26 = NumberOfBytes[1];
        }
        else
        {
          SourceString.Buffer = (wchar_t *)v32;
        }
        SourceString.Length = v26;
        SourceString.MaximumLength = v26;
        v10 = RtlUnicodeStringValidateEx(&SourceString, v25);
        if ( v10 < 0 )
        {
          goto LABEL_71;
        }
        p_SourceString = &SourceString;
        v36 = &SourceString;
      }
      else
      {
LABEL_64:
        p_SourceString = 0LL;
      }
      v28 = v39;
      if ( (v6 & 6) == 0 )
      {
LABEL_69:
        LOBYTE(v24) = v17;
        LOBYTE(v23) = InputSigningLevel;
        LOBYTE(v28) = PreviousMode;
        v14 = guard_dispatch_icall_no_overrides(v6 & 0x807, v28, v23, v24, v7, v39, TargetFile, p_SourceString);
        goto LABEL_21;
      }
      if ( v39 == 1 )
      {
        if ( TargetFile != *v7 )
        {
          v10 = -1073741581;
          goto LABEL_71;
        }
        goto LABEL_69;
      }
    }
    v10 = -1073741582;
    goto LABEL_71;
  }
  if ( qword_140F09BC8 )
  {
    if ( !CacheInformation || !TargetFile )
    {
      v10 = -1073741811;
      goto LABEL_71;
    }
    if ( PreviousMode == 1 )
    {
      if ( (BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]) & 7) != 1 )
      {
LABEL_8:
        v10 = -1073741790;
        goto LABEL_71;
      }
      if ( ((unsigned __int8)CacheInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(NumberOfBytes, CacheInformation, 0x18uLL);
      v11 = v32;
      v12 = NumberOfBytes[1];
      v35 = NumberOfBytes[1];
      if ( !v32 || !NumberOfBytes[1] )
      {
        v10 = -1073741811;
        goto LABEL_71;
      }
      if ( NumberOfBytes[1] > 0xFFFF )
      {
        v10 = -1073741811;
        goto LABEL_71;
      }
      v13 = (wchar_t *)ExAllocatePool2(
                         POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                         NumberOfBytes[1],
                         'csIC');
      Buffer = v13;
      v34 = v13;
      if ( !v13 )
      {
        v10 = -1073741670;
        goto LABEL_71;
      }
      RtlCopyFromUser(v13, v11, v12);
    }
    else
    {
      v12 = *(_QWORD *)&CacheInformation->CatalogDirectoryPath.Length;
      Buffer = CacheInformation->CatalogDirectoryPath.Buffer;
    }
    LOBYTE(Flags) = PreviousMode;
    v14 = guard_dispatch_icall_no_overrides(*(__int64 *)&Flags, TargetFile, v12, Buffer);
LABEL_21:
    v10 = v14;
    goto LABEL_71;
  }
LABEL_3:
  v10 = -1073741822;
LABEL_71:
  if ( SourceString.Buffer && PreviousMode == 1 )
  {
    ExFreePoolWithTag(SourceString.Buffer, 'csIC');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'csIC');
  }
  if ( Buffer && PreviousMode == 1 )
  {
    ExFreePoolWithTag(Buffer, 'csIC');
  }
  return v10;
}
