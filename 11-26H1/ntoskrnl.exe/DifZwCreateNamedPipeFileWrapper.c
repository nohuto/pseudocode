/*
 * XREFs of DifZwCreateNamedPipeFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateNamedPipeFile
 */

__int64 __fastcall DifZwCreateNamedPipeFileWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        struct _IO_STATUS_BLOCK *a4,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        ULONG NamedPipeType,
        ULONG ReadMode,
        ULONG CompletionMode,
        ULONG MaximumInstances,
        ULONG InboundQuota,
        ULONG OutboundQuota,
        LARGE_INTEGER *DefaultTimeout)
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
  _QWORD v27[2]; // [rsp+70h] [rbp-61h] BYREF
  ULONG v28; // [rsp+80h] [rbp-51h]
  ULONG v29; // [rsp+84h] [rbp-4Dh]
  ULONG v30; // [rsp+88h] [rbp-49h]
  ULONG v31; // [rsp+8Ch] [rbp-45h]
  ULONG v32; // [rsp+90h] [rbp-41h]
  ULONG v33; // [rsp+94h] [rbp-3Dh]
  ULONG v34; // [rsp+98h] [rbp-39h]
  ULONG v35; // [rsp+9Ch] [rbp-35h]
  ULONG v36; // [rsp+A0h] [rbp-31h]
  struct _IO_STATUS_BLOCK *v37; // [rsp+A8h] [rbp-29h]
  const OBJECT_ATTRIBUTES *v38; // [rsp+B0h] [rbp-21h]
  ACCESS_MASK v39; // [rsp+B8h] [rbp-19h]
  HANDLE *v40; // [rsp+C0h] [rbp-11h]
  unsigned int NamedPipeFile; // [rsp+C8h] [rbp-9h]
  void *retaddr; // [rsp+118h] [rbp+47h]

  memset_0(v27, 0, 0x60uLL);
  APIThunkContextById = DifGetAPIThunkContextById(974);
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
  v27[0] = ReturnAddressForWrappers;
LABEL_7:
  v40 = a1;
  v36 = ShareAccess;
  v35 = CreateDisposition;
  v34 = CreateOptions;
  v33 = NamedPipeType;
  v32 = ReadMode;
  v31 = CompletionMode;
  v30 = MaximumInstances;
  v29 = InboundQuota;
  v28 = OutboundQuota;
  v27[1] = DefaultTimeout;
  v39 = a2;
  v38 = a3;
  v37 = a4;
  if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
    || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v18 + 4); i != v18 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v27);
      }
    }
    if ( v21 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  NamedPipeFile = ZwCreateNamedPipeFile(
                    a1,
                    a2,
                    a3,
                    a4,
                    ShareAccess,
                    CreateDisposition,
                    CreateOptions,
                    NamedPipeType,
                    ReadMode,
                    CompletionMode,
                    MaximumInstances,
                    InboundQuota,
                    OutboundQuota,
                    DefaultTimeout);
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
          guard_dispatch_icall_no_overrides((__int64)v27);
        }
      }
      if ( v23 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return NamedPipeFile;
}
