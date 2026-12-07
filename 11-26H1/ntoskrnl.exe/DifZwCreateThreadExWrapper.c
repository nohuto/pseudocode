/*
 * XREFs of DifZwCreateThreadExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateThreadEx
 */

__int64 __fastcall DifZwCreateThreadExWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        void *a4,
        NTSTATUS (__cdecl *StartRoutine)(PVOID ThreadParameter),
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        _PS_ATTRIBUTE_LIST *AttributeList)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  _QWORD v23[5]; // [rsp+60h] [rbp-71h] BYREF
  ULONG v24; // [rsp+88h] [rbp-49h]
  PVOID v25; // [rsp+90h] [rbp-41h]
  NTSTATUS (__cdecl *v26)(PVOID); // [rsp+98h] [rbp-39h]
  void *v27; // [rsp+A0h] [rbp-31h]
  const OBJECT_ATTRIBUTES *v28; // [rsp+A8h] [rbp-29h]
  ACCESS_MASK v29; // [rsp+B0h] [rbp-21h]
  HANDLE *v30; // [rsp+B8h] [rbp-19h]
  unsigned int Thread; // [rsp+C0h] [rbp-11h]
  void *retaddr; // [rsp+118h] [rbp+47h]

  memset_0(v23, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(915);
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
  v30 = a1;
  v26 = StartRoutine;
  v25 = Argument;
  v24 = CreateFlags;
  v23[4] = ZeroBits;
  v23[3] = StackSize;
  v23[2] = MaximumStackSize;
  v23[1] = AttributeList;
  v29 = a2;
  v28 = a3;
  v27 = a4;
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
  Thread = ZwCreateThreadEx(
             a1,
             a2,
             a3,
             a4,
             StartRoutine,
             Argument,
             CreateFlags,
             ZeroBits,
             StackSize,
             MaximumStackSize,
             AttributeList);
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
  return Thread;
}
