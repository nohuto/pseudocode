/*
 * XREFs of DifZwCreateWnfStateNameWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateWnfStateName
 */

__int64 __fastcall DifZwCreateWnfStateNameWrapper(
        _WNF_STATE_NAME *a1,
        WNF_STATE_NAME_LIFETIME a2,
        WNF_DATA_SCOPE a3,
        BOOLEAN a4,
        const WNF_TYPE_ID *TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v11; // r14
  int v12; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v14; // si
  __int128 *i; // rbx
  BOOLEAN v16; // di
  __int128 *j; // rbx
  _QWORD v19[2]; // [rsp+40h] [rbp-41h] BYREF
  ULONG v20; // [rsp+50h] [rbp-31h]
  const WNF_TYPE_ID *v21; // [rsp+58h] [rbp-29h]
  BOOLEAN v22; // [rsp+60h] [rbp-21h]
  WNF_DATA_SCOPE v23; // [rsp+64h] [rbp-1Dh]
  WNF_STATE_NAME_LIFETIME v24; // [rsp+68h] [rbp-19h]
  _WNF_STATE_NAME *v25; // [rsp+70h] [rbp-11h]
  unsigned int WnfStateName; // [rsp+78h] [rbp-9h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  memset_0(v19, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1048);
  v11 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v12 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v12 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v12 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v19[0] = ReturnAddressForWrappers;
LABEL_7:
  v25 = a1;
  v21 = TypeId;
  v20 = MaximumStateSize;
  v19[1] = SecurityDescriptor;
  v24 = a2;
  v23 = a3;
  v22 = a4;
  if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
    || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v11 + 4); i != v11 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v19);
      }
    }
    if ( v14 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  WnfStateName = ZwCreateWnfStateName(a1, a2, a3, a4, TypeId, MaximumStateSize, SecurityDescriptor);
  if ( v11 )
  {
    if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
      || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v11 + 6); j != v11 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v19);
        }
      }
      if ( v16 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return WnfStateName;
}
