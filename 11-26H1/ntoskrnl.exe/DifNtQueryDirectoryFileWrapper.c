/*
 * XREFs of DifNtQueryDirectoryFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtQueryDirectoryFile
 */

__int64 __fastcall DifNtQueryDirectoryFileWrapper(
        void *a1,
        void *a2,
        void (__stdcall *a3)(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved),
        void *a4,
        struct _IO_STATUS_BLOCK *IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        BOOLEAN ReturnSingleEntry,
        UNICODE_STRING *FileName,
        BOOLEAN RestartScan)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  PVOID v23; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN v24; // [rsp+68h] [rbp-59h]
  UNICODE_STRING *v25; // [rsp+70h] [rbp-51h]
  BOOLEAN v26; // [rsp+78h] [rbp-49h]
  FILE_INFORMATION_CLASS v27; // [rsp+7Ch] [rbp-45h]
  ULONG v28; // [rsp+80h] [rbp-41h]
  PVOID v29; // [rsp+88h] [rbp-39h]
  struct _IO_STATUS_BLOCK *v30; // [rsp+90h] [rbp-31h]
  void *v31; // [rsp+98h] [rbp-29h]
  void (__stdcall *v32)(PVOID, PIO_STATUS_BLOCK, ULONG); // [rsp+A0h] [rbp-21h]
  void *v33; // [rsp+A8h] [rbp-19h]
  void *v34; // [rsp+B0h] [rbp-11h]
  unsigned int DirectoryFile; // [rsp+B8h] [rbp-9h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(&v23, 0, 0x60uLL);
  APIThunkContextById = DifGetAPIThunkContextById(614);
  v15 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v16 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v16 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v16 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v23 = ReturnAddressForWrappers;
LABEL_7:
  v34 = a1;
  v30 = IoStatusBlock;
  v29 = FileInformation;
  v28 = Length;
  v27 = FileInformationClass;
  v26 = ReturnSingleEntry;
  v25 = FileName;
  v24 = RestartScan;
  v33 = a2;
  v32 = a3;
  v31 = a4;
  if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
    || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v15 + 4); i != v15 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v23);
      }
    }
    if ( v18 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  DirectoryFile = NtQueryDirectoryFile(
                    a1,
                    a2,
                    a3,
                    a4,
                    IoStatusBlock,
                    FileInformation,
                    Length,
                    FileInformationClass,
                    ReturnSingleEntry,
                    FileName,
                    RestartScan);
  if ( v15 )
  {
    if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
      || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v15 + 6); j != v15 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v23);
        }
      }
      if ( v20 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return DirectoryFile;
}
