/*
 * XREFs of DifZwCreateFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateFile
 */

__int64 __fastcall DifZwCreateFileWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        OBJECT_ATTRIBUTES *a3,
        struct _IO_STATUS_BLOCK *a4,
        LARGE_INTEGER *AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength)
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
  ULONG v24; // [rsp+68h] [rbp-59h]
  PVOID v25; // [rsp+70h] [rbp-51h]
  ULONG v26; // [rsp+78h] [rbp-49h]
  ULONG v27; // [rsp+7Ch] [rbp-45h]
  ULONG v28; // [rsp+80h] [rbp-41h]
  ULONG v29; // [rsp+84h] [rbp-3Dh]
  LARGE_INTEGER *v30; // [rsp+88h] [rbp-39h]
  struct _IO_STATUS_BLOCK *v31; // [rsp+90h] [rbp-31h]
  OBJECT_ATTRIBUTES *v32; // [rsp+98h] [rbp-29h]
  ACCESS_MASK v33; // [rsp+A0h] [rbp-21h]
  HANDLE *v34; // [rsp+A8h] [rbp-19h]
  unsigned int File; // [rsp+B0h] [rbp-11h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(&v23, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(124);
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
  v30 = AllocationSize;
  v29 = FileAttributes;
  v28 = ShareAccess;
  v27 = CreateDisposition;
  v26 = CreateOptions;
  v25 = EaBuffer;
  v24 = EaLength;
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
  File = ZwCreateFile(
           a1,
           a2,
           a3,
           a4,
           AllocationSize,
           FileAttributes,
           ShareAccess,
           CreateDisposition,
           CreateOptions,
           EaBuffer,
           EaLength);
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
  return File;
}
