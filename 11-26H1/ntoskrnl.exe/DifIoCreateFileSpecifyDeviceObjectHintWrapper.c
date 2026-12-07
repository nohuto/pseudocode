/*
 * XREFs of DifIoCreateFileSpecifyDeviceObjectHintWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoCreateFileSpecifyDeviceObjectHint
 *     memset_0
 */

__int64 __fastcall DifIoCreateFileSpecifyDeviceObjectHintWrapper(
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
        ULONG Options,
        PVOID DeviceObject)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v19; // rsi
  int v20; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v22; // r14
  __int128 *i; // rbx
  BOOLEAN v24; // di
  _QWORD **v25; // rsi
  _QWORD *j; // rbx
  _QWORD v28[2]; // [rsp+80h] [rbp-71h] BYREF
  ULONG v29; // [rsp+90h] [rbp-61h]
  PVOID v30; // [rsp+98h] [rbp-59h]
  CREATE_FILE_TYPE v31; // [rsp+A0h] [rbp-51h]
  ULONG v32; // [rsp+A4h] [rbp-4Dh]
  PVOID v33; // [rsp+A8h] [rbp-49h]
  ULONG v34; // [rsp+B0h] [rbp-41h]
  ULONG v35; // [rsp+B4h] [rbp-3Dh]
  ULONG v36; // [rsp+B8h] [rbp-39h]
  ULONG v37; // [rsp+BCh] [rbp-35h]
  LARGE_INTEGER *v38; // [rsp+C0h] [rbp-31h]
  struct _IO_STATUS_BLOCK *v39; // [rsp+C8h] [rbp-29h]
  OBJECT_ATTRIBUTES *v40; // [rsp+D0h] [rbp-21h]
  ACCESS_MASK v41; // [rsp+D8h] [rbp-19h]
  HANDLE *v42; // [rsp+E0h] [rbp-11h]
  unsigned int FileSpecifyDeviceObjectHint; // [rsp+E8h] [rbp-9h]
  void *retaddr; // [rsp+138h] [rbp+47h]

  memset_0(v28, 0, 0x70uLL);
  APIThunkContextById = DifGetAPIThunkContextById(351);
  v19 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v20 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v20 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v20 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v28[0] = ReturnAddressForWrappers;
LABEL_7:
  v42 = a1;
  v38 = AllocationSize;
  v37 = FileAttributes;
  v36 = ShareAccess;
  v35 = Disposition;
  v34 = CreateOptions;
  v33 = EaBuffer;
  v32 = EaLength;
  v31 = CreateFileType;
  v30 = InternalParameters;
  v29 = Options;
  v28[1] = DeviceObject;
  v41 = a2;
  v40 = a3;
  v39 = a4;
  if ( !VfDifRunningWithoutReboot && (v22 = 0, (VfOptionFlags & 0x800) == 0)
    || (v22 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v19 + 4); i != v19 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v28);
      }
    }
    if ( v22 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  FileSpecifyDeviceObjectHint = IoCreateFileSpecifyDeviceObjectHint(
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
                                  Options,
                                  DeviceObject);
  if ( v19 )
  {
    if ( !VfDifRunningWithoutReboot && (v24 = 0, (VfOptionFlags & 0x800) == 0)
      || (v24 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v25 = (_QWORD **)(v19 + 3);
      for ( j = *v25; j != v25; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v28);
        }
      }
      if ( v24 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return FileSpecifyDeviceObjectHint;
}
