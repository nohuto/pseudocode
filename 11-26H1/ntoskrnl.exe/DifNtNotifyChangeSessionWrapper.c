/*
 * XREFs of DifNtNotifyChangeSessionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtNotifyChangeSession
 */

__int64 __fastcall DifNtNotifyChangeSessionWrapper(
        void *a1,
        ULONG a2,
        LARGE_INTEGER *a3,
        IO_SESSION_EVENT a4,
        IO_SESSION_STATE NewState,
        IO_SESSION_STATE PreviousState,
        PVOID Payload,
        ULONG PayloadSize)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  int v13; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v15; // si
  __int128 *i; // rbx
  BOOLEAN v17; // di
  __int128 *j; // rbx
  PVOID v20; // [rsp+40h] [rbp-51h] BYREF
  ULONG v21; // [rsp+48h] [rbp-49h]
  PVOID v22; // [rsp+50h] [rbp-41h]
  IO_SESSION_STATE v23; // [rsp+58h] [rbp-39h]
  IO_SESSION_STATE v24; // [rsp+5Ch] [rbp-35h]
  IO_SESSION_EVENT v25; // [rsp+60h] [rbp-31h]
  LARGE_INTEGER *v26; // [rsp+68h] [rbp-29h]
  ULONG v27; // [rsp+70h] [rbp-21h]
  void *v28; // [rsp+78h] [rbp-19h]
  unsigned int v29; // [rsp+80h] [rbp-11h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(&v20, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(634);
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
  v20 = ReturnAddressForWrappers;
LABEL_7:
  v28 = a1;
  v24 = NewState;
  v23 = PreviousState;
  v22 = Payload;
  v21 = PayloadSize;
  v27 = a2;
  v26 = a3;
  v25 = a4;
  if ( !VfDifRunningWithoutReboot && (v15 = 0, (VfOptionFlags & 0x800) == 0)
    || (v15 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v12 + 4); i != v12 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v20);
      }
    }
    if ( v15 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v29 = NtNotifyChangeSession(a1, a2, a3, a4, NewState, PreviousState, Payload, PayloadSize);
  if ( v12 )
  {
    if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
      || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v12 + 6); j != v12 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v20);
        }
      }
      if ( v17 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v29;
}
