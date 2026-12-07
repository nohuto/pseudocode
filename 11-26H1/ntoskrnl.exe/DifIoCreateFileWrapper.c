/*
 * XREFs of DifIoCreateFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoCreateFile
 *     memset_0
 */

__int64 __fastcall DifIoCreateFileWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        OBJECT_ATTRIBUTES *a3,
        struct _IO_STATUS_BLOCK *a4,
        LARGE_INTEGER *AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG Disposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength,
        CREATE_FILE_TYPE CreateFileType,
        PVOID InternalParameters,
        ULONG Options)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v18; // rsi
  int v19; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v21; // r14
  __int128 *i; // rbx
  BOOLEAN v23; // di
  _QWORD **v24; // rsi
  _QWORD *j; // rbx
  PVOID v27; // [rsp+70h] [rbp-71h] BYREF
  ULONG v28; // [rsp+78h] [rbp-69h]
  PVOID v29; // [rsp+80h] [rbp-61h]
  CREATE_FILE_TYPE v30; // [rsp+88h] [rbp-59h]
  ULONG v31; // [rsp+8Ch] [rbp-55h]
  PVOID v32; // [rsp+90h] [rbp-51h]
  ULONG v33; // [rsp+98h] [rbp-49h]
  ULONG v34; // [rsp+9Ch] [rbp-45h]
  ULONG v35; // [rsp+A0h] [rbp-41h]
  ULONG v36; // [rsp+A4h] [rbp-3Dh]
  LARGE_INTEGER *v37; // [rsp+A8h] [rbp-39h]
  struct _IO_STATUS_BLOCK *v38; // [rsp+B0h] [rbp-31h]
  OBJECT_ATTRIBUTES *v39; // [rsp+B8h] [rbp-29h]
  ACCESS_MASK v40; // [rsp+C0h] [rbp-21h]
  HANDLE *v41; // [rsp+C8h] [rbp-19h]
  unsigned int File; // [rsp+D0h] [rbp-11h]
  void *retaddr; // [rsp+128h] [rbp+47h]

  memset_0(&v27, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(353);
  v18 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v19 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v19 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v19 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v27 = ReturnAddressForWrappers;
LABEL_7:
  v41 = a1;
  v37 = AllocationSize;
  v36 = FileAttributes;
  v35 = ShareAccess;
  v34 = Disposition;
  v33 = CreateOptions;
  v32 = EaBuffer;
  v31 = EaLength;
  v30 = CreateFileType;
  v29 = InternalParameters;
  v28 = Options;
  v40 = a2;
  v39 = a3;
  v38 = a4;
  if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
    || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v18 + 4); i != v18 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v27);
      }
    }
    if ( v21 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  File = IoCreateFile(
           a1,
           a2,
           a3,
           a4,
           AllocationSize,
           FileAttributes,
           ShareAccess,
           Disposition,
           CreateOptions,
           EaBuffer,
           EaLength,
           CreateFileType,
           InternalParameters,
           Options);
  if ( v18 )
  {
    if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
      || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v24 = (_QWORD **)(v18 + 3);
      for ( j = *v24; j != v24; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v27);
        }
      }
      if ( v23 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return File;
}
