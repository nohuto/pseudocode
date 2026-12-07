/*
 * XREFs of DifZwAlpcAcceptConnectPortWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAlpcAcceptConnectPort
 */

__int64 __fastcall DifZwAlpcAcceptConnectPortWrapper(
        HANDLE *a1,
        void *a2,
        ULONG a3,
        OBJECT_ATTRIBUTES *a4,
        _ALPC_PORT_ATTRIBUTES *PortAttributes,
        PVOID PortContext,
        _PORT_MESSAGE *ConnectionRequest,
        _ALPC_MESSAGE_ATTRIBUTES *ConnectionMessageAttributes,
        BOOLEAN AcceptConnection)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v13; // r14
  int v14; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v16; // si
  __int128 *i; // rbx
  BOOLEAN v18; // di
  __int128 *j; // rbx
  PVOID v21; // [rsp+50h] [rbp-61h] BYREF
  BOOLEAN v22; // [rsp+58h] [rbp-59h]
  _ALPC_MESSAGE_ATTRIBUTES *v23; // [rsp+60h] [rbp-51h]
  _PORT_MESSAGE *v24; // [rsp+68h] [rbp-49h]
  PVOID v25; // [rsp+70h] [rbp-41h]
  _ALPC_PORT_ATTRIBUTES *v26; // [rsp+78h] [rbp-39h]
  OBJECT_ATTRIBUTES *v27; // [rsp+80h] [rbp-31h]
  ULONG v28; // [rsp+88h] [rbp-29h]
  void *v29; // [rsp+90h] [rbp-21h]
  HANDLE *v30; // [rsp+98h] [rbp-19h]
  unsigned int v31; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(&v21, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(143);
  v13 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v14 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v14 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v14 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v21 = ReturnAddressForWrappers;
LABEL_7:
  v30 = a1;
  v26 = PortAttributes;
  v25 = PortContext;
  v24 = ConnectionRequest;
  v23 = ConnectionMessageAttributes;
  v22 = AcceptConnection;
  v29 = a2;
  v28 = a3;
  v27 = a4;
  if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
    || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v13 + 4); i != v13 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v21);
      }
    }
    if ( v16 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v31 = ZwAlpcAcceptConnectPort(
          a1,
          a2,
          a3,
          a4,
          PortAttributes,
          PortContext,
          ConnectionRequest,
          ConnectionMessageAttributes,
          AcceptConnection);
  if ( v13 )
  {
    if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
      || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v13 + 6); j != v13 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v21);
        }
      }
      if ( v18 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v31;
}
