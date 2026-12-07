/*
 * XREFs of DifNtNotifyChangeDirectoryFileExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtNotifyChangeDirectoryFileEx
 */

__int64 __fastcall DifNtNotifyChangeDirectoryFileExWrapper(
        void *a1,
        void *a2,
        void (__stdcall *a3)(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved),
        void *a4,
        struct _IO_STATUS_BLOCK *IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r14
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  BOOLEAN v19; // di
  __int128 *j; // rbx
  PVOID v22; // [rsp+50h] [rbp-51h] BYREF
  DIRECTORY_NOTIFY_INFORMATION_CLASS v23; // [rsp+58h] [rbp-49h]
  BOOLEAN v24; // [rsp+5Ch] [rbp-45h]
  ULONG v25; // [rsp+60h] [rbp-41h]
  ULONG v26; // [rsp+64h] [rbp-3Dh]
  PVOID v27; // [rsp+68h] [rbp-39h]
  struct _IO_STATUS_BLOCK *v28; // [rsp+70h] [rbp-31h]
  void *v29; // [rsp+78h] [rbp-29h]
  void (__stdcall *v30)(PVOID, PIO_STATUS_BLOCK, ULONG); // [rsp+80h] [rbp-21h]
  void *v31; // [rsp+88h] [rbp-19h]
  void *v32; // [rsp+90h] [rbp-11h]
  unsigned int v33; // [rsp+98h] [rbp-9h]
  void *retaddr; // [rsp+E8h] [rbp+47h]

  memset_0(&v22, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(633);
  v14 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v15 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v15 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v22 = ReturnAddressForWrappers;
LABEL_7:
  v32 = a1;
  v28 = IoStatusBlock;
  v27 = Buffer;
  v26 = Length;
  v25 = CompletionFilter;
  v24 = WatchTree;
  v23 = DirectoryNotifyInformationClass;
  v31 = a2;
  v30 = a3;
  v29 = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v14 + 4); i != v14 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v33 = NtNotifyChangeDirectoryFileEx(
          a1,
          a2,
          a3,
          a4,
          IoStatusBlock,
          Buffer,
          Length,
          CompletionFilter,
          WatchTree,
          DirectoryNotifyInformationClass);
  if ( v14 )
  {
    if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v14 + 6); j != v14 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v33;
}
