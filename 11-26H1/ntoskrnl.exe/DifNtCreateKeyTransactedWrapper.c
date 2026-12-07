/*
 * XREFs of DifNtCreateKeyTransactedWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtCreateKeyTransacted
 */

__int64 __fastcall DifNtCreateKeyTransactedWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        OBJECT_ATTRIBUTES *a3,
        ULONG a4,
        const UNICODE_STRING *Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        ULONG *Disposition)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  int v13; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v15; // si
  __int128 *i; // rbx
  BOOLEAN v17; // di
  __int128 *j; // rbx
  _QWORD v20[3]; // [rsp+40h] [rbp-51h] BYREF
  ULONG v21; // [rsp+58h] [rbp-39h]
  const UNICODE_STRING *v22; // [rsp+60h] [rbp-31h]
  ULONG v23; // [rsp+68h] [rbp-29h]
  OBJECT_ATTRIBUTES *v24; // [rsp+70h] [rbp-21h]
  ACCESS_MASK v25; // [rsp+78h] [rbp-19h]
  HANDLE *v26; // [rsp+80h] [rbp-11h]
  unsigned int KeyTransacted; // [rsp+88h] [rbp-9h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(v20, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(786);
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
  v26 = a1;
  v22 = Class;
  v21 = CreateOptions;
  v20[2] = TransactionHandle;
  v20[1] = Disposition;
  v25 = a2;
  v24 = a3;
  v23 = a4;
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
  KeyTransacted = NtCreateKeyTransacted(a1, a2, a3, a4, Class, CreateOptions, TransactionHandle, Disposition);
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
  return KeyTransacted;
}
