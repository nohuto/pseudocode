/*
 * XREFs of DifZwCreateLowBoxTokenWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateLowBoxToken
 */

__int64 __fastcall DifZwCreateLowBoxTokenWrapper(
        HANDLE *a1,
        void *a2,
        ACCESS_MASK a3,
        OBJECT_ATTRIBUTES *a4,
        PSID PackageSid,
        ULONG CapabilityCount,
        _SID_AND_ATTRIBUTES *Capabilities,
        ULONG HandleCount,
        HANDLE *Handles)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v13; // r14
  int v14; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v16; // si
  __int128 *i; // rbx
  BOOLEAN v18; // di
  __int128 *j; // rbx
  _QWORD v21[2]; // [rsp+50h] [rbp-61h] BYREF
  ULONG v22; // [rsp+60h] [rbp-51h]
  _SID_AND_ATTRIBUTES *v23; // [rsp+68h] [rbp-49h]
  ULONG v24; // [rsp+70h] [rbp-41h]
  PSID v25; // [rsp+78h] [rbp-39h]
  OBJECT_ATTRIBUTES *v26; // [rsp+80h] [rbp-31h]
  ACCESS_MASK v27; // [rsp+88h] [rbp-29h]
  void *v28; // [rsp+90h] [rbp-21h]
  HANDLE *v29; // [rsp+98h] [rbp-19h]
  unsigned int LowBoxToken; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(v21, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(896);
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
  v21[0] = ReturnAddressForWrappers;
LABEL_7:
  v29 = a1;
  v25 = PackageSid;
  v24 = CapabilityCount;
  v23 = Capabilities;
  v22 = HandleCount;
  v21[1] = Handles;
  v28 = a2;
  v27 = a3;
  v26 = a4;
  if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
    || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v13 + 4); i != v13 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v21);
      }
    }
    if ( v16 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  LowBoxToken = ZwCreateLowBoxToken(a1, a2, a3, a4, PackageSid, CapabilityCount, Capabilities, HandleCount, Handles);
  if ( v13 )
  {
    if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
      || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v13 + 6); j != v13 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v21);
        }
      }
      if ( v18 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return LowBoxToken;
}
