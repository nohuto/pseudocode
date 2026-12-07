/*
 * XREFs of DifZwCreateUserProcessWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateUserProcess
 */

__int64 __fastcall DifZwCreateUserProcessWrapper(
        HANDLE *a1,
        HANDLE *a2,
        ACCESS_MASK a3,
        ACCESS_MASK a4,
        const OBJECT_ATTRIBUTES *ProcessObjectAttributes,
        const OBJECT_ATTRIBUTES *ThreadObjectAttributes,
        ULONG ProcessFlags,
        ULONG ThreadFlags,
        _RTL_USER_PROCESS_PARAMETERS *ProcessParameters,
        _PS_CREATE_INFO *CreateInfo,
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
  _QWORD v23[4]; // [rsp+60h] [rbp-61h] BYREF
  ULONG v24; // [rsp+80h] [rbp-41h]
  ULONG v25; // [rsp+84h] [rbp-3Dh]
  const OBJECT_ATTRIBUTES *v26; // [rsp+88h] [rbp-39h]
  const OBJECT_ATTRIBUTES *v27; // [rsp+90h] [rbp-31h]
  ACCESS_MASK v28; // [rsp+98h] [rbp-29h]
  ACCESS_MASK v29; // [rsp+9Ch] [rbp-25h]
  HANDLE *v30; // [rsp+A0h] [rbp-21h]
  HANDLE *v31; // [rsp+A8h] [rbp-19h]
  unsigned int UserProcess; // [rsp+B0h] [rbp-11h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(v23, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(910);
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
  v31 = a1;
  v27 = ProcessObjectAttributes;
  v26 = ThreadObjectAttributes;
  v25 = ProcessFlags;
  v24 = ThreadFlags;
  v23[3] = ProcessParameters;
  v23[2] = CreateInfo;
  v23[1] = AttributeList;
  v30 = a2;
  v29 = a3;
  v28 = a4;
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
  UserProcess = ZwCreateUserProcess(
                  a1,
                  a2,
                  a3,
                  a4,
                  ProcessObjectAttributes,
                  ThreadObjectAttributes,
                  ProcessFlags,
                  ThreadFlags,
                  ProcessParameters,
                  CreateInfo,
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
  return UserProcess;
}
