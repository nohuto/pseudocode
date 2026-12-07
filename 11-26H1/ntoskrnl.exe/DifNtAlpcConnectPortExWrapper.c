/*
 * XREFs of DifNtAlpcConnectPortExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtAlpcConnectPortEx
 */

__int64 __fastcall DifNtAlpcConnectPortExWrapper(
        HANDLE *a1,
        OBJECT_ATTRIBUTES *a2,
        OBJECT_ATTRIBUTES *a3,
        _ALPC_PORT_ATTRIBUTES *a4,
        ULONG Flags,
        PSECURITY_DESCRIPTOR ServerSecurityRequirements,
        _PORT_MESSAGE *ConnectionMessage,
        ULONG_PTR *BufferLength,
        _ALPC_MESSAGE_ATTRIBUTES *OutMessageAttributes,
        _ALPC_MESSAGE_ATTRIBUTES *InMessageAttributes,
        LARGE_INTEGER *Timeout)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  _QWORD v23[7]; // [rsp+60h] [rbp-71h] BYREF
  ULONG v24; // [rsp+98h] [rbp-39h]
  _ALPC_PORT_ATTRIBUTES *v25; // [rsp+A0h] [rbp-31h]
  OBJECT_ATTRIBUTES *v26; // [rsp+A8h] [rbp-29h]
  OBJECT_ATTRIBUTES *v27; // [rsp+B0h] [rbp-21h]
  HANDLE *v28; // [rsp+B8h] [rbp-19h]
  unsigned int v29; // [rsp+C0h] [rbp-11h]
  void *retaddr; // [rsp+118h] [rbp+47h]

  memset_0(v23, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(595);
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
  v23[0] = ReturnAddressForWrappers;
LABEL_7:
  v28 = a1;
  v24 = Flags;
  v23[6] = ServerSecurityRequirements;
  v23[5] = ConnectionMessage;
  v23[4] = BufferLength;
  v23[3] = OutMessageAttributes;
  v23[2] = InMessageAttributes;
  v23[1] = Timeout;
  v27 = a2;
  v26 = a3;
  v25 = a4;
  if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
    || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v15 + 4); i != v15 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v23);
      }
    }
    if ( v18 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v29 = NtAlpcConnectPortEx(
          a1,
          a2,
          a3,
          a4,
          Flags,
          ServerSecurityRequirements,
          ConnectionMessage,
          BufferLength,
          OutMessageAttributes,
          InMessageAttributes,
          Timeout);
  if ( v15 )
  {
    if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
      || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v15 + 6); j != v15 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v23);
        }
      }
      if ( v20 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v29;
}
