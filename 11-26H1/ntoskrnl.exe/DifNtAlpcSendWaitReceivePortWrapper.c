/*
 * XREFs of DifNtAlpcSendWaitReceivePortWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtAlpcSendWaitReceivePort
 */

__int64 __fastcall DifNtAlpcSendWaitReceivePortWrapper(
        void *a1,
        ULONG a2,
        _PORT_MESSAGE *a3,
        _ALPC_MESSAGE_ATTRIBUTES *a4,
        _PORT_MESSAGE *ReceiveMessage,
        ULONG_PTR *BufferLength,
        _ALPC_MESSAGE_ATTRIBUTES *ReceiveMessageAttributes,
        LARGE_INTEGER *Timeout)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  int v13; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v15; // si
  __int128 *i; // rbx
  BOOLEAN v17; // di
  __int128 *j; // rbx
  _QWORD v20[7]; // [rsp+40h] [rbp-51h] BYREF
  ULONG v21; // [rsp+78h] [rbp-19h]
  void *v22; // [rsp+80h] [rbp-11h]
  unsigned int v23; // [rsp+88h] [rbp-9h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(v20, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(597);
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
  v22 = a1;
  v20[4] = ReceiveMessage;
  v20[3] = BufferLength;
  v20[2] = ReceiveMessageAttributes;
  v20[1] = Timeout;
  v21 = a2;
  v20[6] = a3;
  v20[5] = a4;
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
  v23 = NtAlpcSendWaitReceivePort(a1, a2, a3, a4, ReceiveMessage, BufferLength, ReceiveMessageAttributes, Timeout);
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
  return v23;
}
