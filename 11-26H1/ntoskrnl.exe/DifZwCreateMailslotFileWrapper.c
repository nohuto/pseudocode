/*
 * XREFs of DifZwCreateMailslotFileWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateMailslotFile
 */

__int64 __fastcall DifZwCreateMailslotFileWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        struct _IO_STATUS_BLOCK *a4,
        ULONG CreateOptions,
        ULONG MailslotQuota,
        ULONG MaximumMessageSize,
        LARGE_INTEGER *ReadTimeout)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  int v13; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v15; // si
  __int128 *i; // rbx
  BOOLEAN v17; // di
  __int128 *j; // rbx
  _QWORD v20[2]; // [rsp+40h] [rbp-51h] BYREF
  ULONG v21; // [rsp+50h] [rbp-41h]
  ULONG v22; // [rsp+54h] [rbp-3Dh]
  ULONG v23; // [rsp+58h] [rbp-39h]
  struct _IO_STATUS_BLOCK *v24; // [rsp+60h] [rbp-31h]
  const OBJECT_ATTRIBUTES *v25; // [rsp+68h] [rbp-29h]
  ACCESS_MASK v26; // [rsp+70h] [rbp-21h]
  HANDLE *v27; // [rsp+78h] [rbp-19h]
  unsigned int MailslotFile; // [rsp+80h] [rbp-11h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(v20, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(975);
  v12 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v13 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v13 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v13 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v20[0] = ReturnAddressForWrappers;
LABEL_7:
  v27 = a1;
  v23 = CreateOptions;
  v22 = MailslotQuota;
  v21 = MaximumMessageSize;
  v20[1] = ReadTimeout;
  v26 = a2;
  v25 = a3;
  v24 = a4;
  if ( !VfDifRunningWithoutReboot && (v15 = 0, (VfOptionFlags & 0x800) == 0)
    || (v15 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v12 + 4); i != v12 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v20);
      }
    }
    if ( v15 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  MailslotFile = ZwCreateMailslotFile(a1, a2, a3, a4, CreateOptions, MailslotQuota, MaximumMessageSize, ReadTimeout);
  if ( v12 )
  {
    if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
      || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v12 + 6); j != v12 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v20);
        }
      }
      if ( v17 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return MailslotFile;
}
