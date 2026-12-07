/*
 * XREFs of DifNtCreateProcessExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtCreateProcessEx
 */

__int64 __fastcall DifNtCreateProcessExWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        void *a4,
        ULONG Flags,
        HANDLE SectionHandle,
        HANDLE DebugPort,
        HANDLE TokenHandle,
        ULONG Reserved)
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
  ULONG v22; // [rsp+58h] [rbp-59h]
  HANDLE v23; // [rsp+60h] [rbp-51h]
  HANDLE v24; // [rsp+68h] [rbp-49h]
  HANDLE v25; // [rsp+70h] [rbp-41h]
  ULONG v26; // [rsp+78h] [rbp-39h]
  void *v27; // [rsp+80h] [rbp-31h]
  const OBJECT_ATTRIBUTES *v28; // [rsp+88h] [rbp-29h]
  ACCESS_MASK v29; // [rsp+90h] [rbp-21h]
  HANDLE *v30; // [rsp+98h] [rbp-19h]
  unsigned int Process; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(&v21, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(535);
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
  v26 = Flags;
  v25 = SectionHandle;
  v24 = DebugPort;
  v23 = TokenHandle;
  v22 = Reserved;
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
  Process = NtCreateProcessEx(a1, a2, a3, a4, Flags, SectionHandle, DebugPort, TokenHandle, Reserved);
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
  return Process;
}
