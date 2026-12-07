/*
 * XREFs of SmpInitializeKnownDllsInternal
 * Callers:
 *     SmpInitializeKnownDlls
 * Callees:
 *     memset_0
 *     SmpFindModuleInModuleList
 *     SmpFindRegistryValueEx
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpRandomizeDllList
 *     SmpTerminate
 */

__int64 __fastcall SmpInitializeKnownDllsInternal(__int64 a1, void *a2, int a3, int a4, char a5)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  unsigned __int8 v9; // r13
  int v10; // ecx
  unsigned int v11; // r15d
  _QWORD *v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rbx
  const UNICODE_STRING *v15; // r14
  const UNICODE_STRING *RegistryValue; // rax
  WCHAR v17; // cx
  __m128i *Heap; // rdi
  __int16 v19; // cx
  __int16 v20; // cx
  NTSTATUS v21; // edi
  __int64 v22; // rcx
  _UNICODE_STRING *v23; // rbx
  unsigned int v24; // esi
  _UNICODE_STRING *v25; // rdi
  NTSTATUS v26; // eax
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // r8
  BOOLEAN IsFileOwnedByTrustedInstaller[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ObjectInformationLength; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v33; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+50h] [rbp-B0h]
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES Handle; // [rsp+78h] [rbp-88h] BYREF
  __int128 ObjectInformation; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v41[48]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v42; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  _LDR_VERIFY_IMAGE_INFO VerifyInfo; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+150h] [rbp+50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+168h] [rbp+68h] BYREF
  int v49; // [rsp+1E0h] [rbp+E0h]

  FileHandle = 0LL;
  ObjectInformationLength = 0;
  IsFileOwnedByTrustedInstaller[0] = 0;
  DestinationString = 0LL;
  v42 = 0LL;
  v34 = 0LL;
  IoStatusBlock = 0LL;
  memset(&Handle, 0, 44);
  ObjectInformation = 0LL;
  Destination = 0LL;
  memset(v41, 0, 44);
  memset_0(&VerifyInfo, 0, sizeof(VerifyInfo));
  BaseAddress = 0LL;
  v33 = 0;
  v7 = SmpRandomizeDllList((_QWORD **)&SmpKnownDllsList, &BaseAddress, &v33);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Handle.Length = 48;
    *((_QWORD *)&v42 + 1) = &v34;
    Handle.RootDirectory = a2;
    VerifyInfo.CallbackInfo.ImportCallbackParameter = &v42;
    v9 = 0;
    Handle.Attributes = OBJ_CASE_INSENSITIVE;
    VerifyInfo.CallbackInfo.ImportCallbackRoutine = (PLDR_IMPORT_MODULE_CALLBACK)&SmpProcessModuleImports;
    *(_OWORD *)&v41[32] = (unsigned __int64)SmpKnownDllSecurityDescriptor;
    VerifyInfo.SectionInfo.ObjA = (POBJECT_ATTRIBUTES)v41;
    v10 = a5 & 2;
    Handle.ObjectName = 0LL;
    VerifyInfo.Size = 64;
    v49 = a5 & 1;
    *(_OWORD *)&Handle.SecurityDescriptor = 0LL;
    VerifyInfo.Flags = 7;
    *(_DWORD *)v41 = 48;
    *(_QWORD *)&v41[8] = a1;
    *(_DWORD *)&v41[24] = 80;
    *(_QWORD *)&v41[16] = 0LL;
    VerifyInfo.SectionInfo.DesiredAccess = 983071;
    VerifyInfo.SectionInfo.SectionPageProtection = 16;
    v35 = v10;
    while ( 1 )
    {
      v11 = v33;
      v12 = BaseAddress;
      v13 = 0;
      *((_QWORD *)&v34 + 1) = &v34;
      *(_QWORD *)&v34 = &v34;
      while ( v13 < v11 )
      {
        v14 = SmpExcludeKnownDllsList;
        v15 = (const UNICODE_STRING *)v12[2 * v13 + 1];
        while ( 1 )
        {
          if ( (__int64 *)v14 == &SmpExcludeKnownDllsList )
          {
            goto LABEL_11;
          }
          if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v14 + 16), v15 + 1, 1u) )
          {
            break;
          }
          v14 = *(_QWORD *)v14;
        }
        if ( !v14 )
        {
LABEL_11:
          RegistryValue = SmpFindRegistryValueEx((const UNICODE_STRING **)&SmpExcludeKnownDllsList, v15 + 2);
          if ( RegistryValue )
          {
            goto LABEL_45;
          }
          if ( v15[1].Length >= 2u )
          {
            v17 = *v15[1].Buffer;
            LODWORD(RegistryValue) = v17 == 95;
            if ( v17 == 42 )
            {
              if ( v35 )
              {
                goto LABEL_45;
              }
            }
            else if ( v49 && !v35 )
            {
              goto LABEL_45;
            }
          }
          VerifyInfo.SectionInfo.AllocationAttributes = 0x1000000;
          if ( (_DWORD)RegistryValue )
          {
            if ( a3 || !a4 )
            {
              goto LABEL_45;
            }
            VerifyInfo.SectionInfo.AllocationAttributes = 17825792;
          }
          Handle.ObjectName = v15 + 2;
          if ( (*(_DWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 188LL) & 0x40000) != 0 )
          {
            LODWORD(ObjectInformation) = 0;
            *((_QWORD *)&ObjectInformation + 1) = 0LL;
            ObjectInformationLength = 0;
            if ( NtQueryObject(
                   Handle.RootDirectory,
                   ObjectNameInformation,
                   &ObjectInformation,
                   0,
                   &ObjectInformationLength) == STATUS_INFO_LENGTH_MISMATCH )
            {
              ObjectInformationLength += 2;
              ObjectInformationLength += Handle.ObjectName->Length;
              Heap = (__m128i *)RtlAllocateHeap(
                                  *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                  0,
                                  ObjectInformationLength);
              if ( Heap )
              {
                if ( NtQueryObject(
                       Handle.RootDirectory,
                       ObjectNameInformation,
                       Heap,
                       ObjectInformationLength,
                       &ObjectInformationLength) >= 0 )
                {
                  v19 = _mm_cvtsi128_si32(*Heap);
                  Destination = (_UNICODE_STRING)*Heap;
                  Destination.MaximumLength = Handle.ObjectName->Length + v19 + 2;
                  if ( RtlAppendUnicodeToString(&Destination, L"\\") >= 0
                    && RtlAppendUnicodeStringToString(&Destination, Handle.ObjectName) >= 0 )
                  {
                    NtSystemDebugControl(SysDbgKdPullRemoteFile, &Destination, 0x10u, 0LL, 0, 0LL);
                  }
                }
                RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
              }
            }
          }
          if ( NtOpenFile(
                 &FileHandle,
                 0x120020u,
                 &Handle,
                 &IoStatusBlock,
                 FILE_SHARE_READ|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
          {
            *(_QWORD *)&v41[16] = v15 + 2;
            *(_QWORD *)&v42 = v15 + 2;
            if ( *(_QWORD *)&v41[32] )
            {
              v20 = *(_WORD *)(*(_QWORD *)&v41[32] + 2LL);
              v9 = v20 & 8;
              *(_WORD *)(*(_QWORD *)&v41[32] + 2LL) = v20 | 8;
            }
            v21 = LdrVerifyImageMatchesChecksumEx((HANDLE)((unsigned __int64)FileHandle | 1), &VerifyInfo);
            if ( *(_QWORD *)&v41[32] )
            {
              *(_WORD *)(*(_QWORD *)&v41[32] + 2LL) ^= (v9 ^ (unsigned __int8)*(_WORD *)(*(_QWORD *)&v41[32] + 2LL)) & 8;
            }
            if ( v21 >= 0 )
            {
              if ( (VerifyInfo.ImageCharacteristics & 0x2000) == 0 )
              {
                RtlInitUnicodeString(&DestinationString, L"Non-DLL file included in KnownDLL list.");
                v21 = STATUS_INVALID_IMPORT_OF_NON_DLL;
LABEL_61:
                Parameters[2] = (unsigned __int64)&v15[2];
                Parameters[0] = (unsigned __int64)&DestinationString;
                Parameters[1] = v21;
                SmpLogFailureString("SmpInitializeKnownDllsInternal", 5355, v15[1].Buffer, v21);
                SmpTerminate(Parameters, 5u, 3u);
                __debugbreak();
              }
              NtClose(VerifyInfo.SectionInfo.SectionHandle);
            }
            else
            {
              IsFileOwnedByTrustedInstaller[0] = 1;
              if ( v21 == STATUS_INVALID_IMAGE_HASH )
              {
                if ( RtlAppxIsFileOwnedByTrustedInstaller(FileHandle, IsFileOwnedByTrustedInstaller) < 0
                  || IsFileOwnedByTrustedInstaller[0] )
                {
LABEL_39:
                  RtlInitUnicodeString(&DestinationString, L"Verification of a KnownDLL failed.");
                  goto LABEL_61;
                }
              }
              else if ( v21 != STATUS_OBJECT_NAME_COLLISION )
              {
                goto LABEL_39;
              }
            }
            NtClose(FileHandle);
          }
        }
LABEL_45:
        ++v13;
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v12);
      v23 = (_UNICODE_STRING *)v34;
      BaseAddress = 0LL;
      v24 = 0;
      v33 = 0;
      if ( (__int128 *)v34 == &v34 )
      {
        return 0;
      }
      do
      {
        v25 = v23;
        v23 = *(_UNICODE_STRING **)&v23->Length;
        if ( SmpFindModuleInModuleList(v22, v25 + 1) )
        {
          SmpFreeSavedRegistryEntry(v25);
        }
        else
        {
          ++v24;
        }
      }
      while ( v23 != (_UNICODE_STRING *)&v34 );
      v33 = v24;
      if ( !v24 )
      {
        return 0;
      }
      v26 = SmpRandomizeDllList((_QWORD **)&v34, &BaseAddress, &v33);
      v27 = (_QWORD *)v34;
      v8 = v26;
      if ( *(__int128 **)(v34 + 8) != &v34
        || (v28 = (_QWORD *)*((_QWORD *)&v34 + 1), **((__int128 ***)&v34 + 1) != &v34)
        || (**((_QWORD **)&v34 + 1) = v34, v27[1] = v28, *(__int64 **)(SmpKnownDllsList + 8) != &SmpKnownDllsList)
        || (v29 = qword_140031A78, *(__int64 **)qword_140031A78 != &SmpKnownDllsList)
        || *(_QWORD **)(*v27 + 8LL) != v27
        || (_QWORD *)*v28 != v27 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)qword_140031A78 = v27;
      qword_140031A78 = v27[1];
      *(_QWORD *)v27[1] = &SmpKnownDllsList;
      v27[1] = v29;
      if ( v26 < 0 )
      {
        SmpLogFailure("SmpInitializeKnownDllsInternal", 5407, v26);
        return v8;
      }
    }
  }
  SmpLogFailure("SmpInitializeKnownDllsInternal", 5080, v7);
  return v8;
}
