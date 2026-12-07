/*
 * XREFs of DifZwFilterTokenExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwFilterTokenEx
 */

__int64 __fastcall DifZwFilterTokenExWrapper(
        void *a1,
        ULONG a2,
        struct _TOKEN_GROUPS *a3,
        struct _TOKEN_PRIVILEGES *a4,
        struct _TOKEN_GROUPS *RestrictedSids,
        ULONG DisableUserClaimsCount,
        const UNICODE_STRING *UserClaimsToDisable,
        ULONG DisableDeviceClaimsCount,
        const UNICODE_STRING *DeviceClaimsToDisable,
        struct _TOKEN_GROUPS *DeviceGroupsToDisable,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *RestrictedUserAttributes,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *RestrictedDeviceAttributes,
        struct _TOKEN_GROUPS *RestrictedDeviceGroups,
        HANDLE *NewTokenHandle)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v18; // rsi
  int v19; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v21; // r14
  __int128 *i; // rbx
  BOOLEAN v23; // di
  _QWORD **v24; // rsi
  _QWORD *j; // rbx
  _QWORD v27[7]; // [rsp+70h] [rbp-81h] BYREF
  ULONG v28; // [rsp+A8h] [rbp-49h]
  const UNICODE_STRING *v29; // [rsp+B0h] [rbp-41h]
  ULONG v30; // [rsp+B8h] [rbp-39h]
  struct _TOKEN_GROUPS *v31; // [rsp+C0h] [rbp-31h]
  struct _TOKEN_PRIVILEGES *v32; // [rsp+C8h] [rbp-29h]
  struct _TOKEN_GROUPS *v33; // [rsp+D0h] [rbp-21h]
  ULONG v34; // [rsp+D8h] [rbp-19h]
  void *v35; // [rsp+E0h] [rbp-11h]
  unsigned int v36; // [rsp+E8h] [rbp-9h]
  void *retaddr; // [rsp+138h] [rbp+47h]

  memset_0(v27, 0, 0x80uLL);
  APIThunkContextById = DifGetAPIThunkContextById(898);
  v18 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v19 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v19 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v19 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v27[0] = ReturnAddressForWrappers;
LABEL_7:
  v35 = a1;
  v31 = RestrictedSids;
  v30 = DisableUserClaimsCount;
  v29 = UserClaimsToDisable;
  v28 = DisableDeviceClaimsCount;
  v27[6] = DeviceClaimsToDisable;
  v27[5] = DeviceGroupsToDisable;
  v27[4] = RestrictedUserAttributes;
  v27[3] = RestrictedDeviceAttributes;
  v27[2] = RestrictedDeviceGroups;
  v27[1] = NewTokenHandle;
  v34 = a2;
  v33 = a3;
  v32 = a4;
  if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
    || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v18 + 4); i != v18 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v27);
      }
    }
    if ( v21 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v36 = ZwFilterTokenEx(
          a1,
          a2,
          a3,
          a4,
          RestrictedSids,
          DisableUserClaimsCount,
          UserClaimsToDisable,
          DisableDeviceClaimsCount,
          DeviceClaimsToDisable,
          DeviceGroupsToDisable,
          RestrictedUserAttributes,
          RestrictedDeviceAttributes,
          RestrictedDeviceGroups,
          NewTokenHandle);
  if ( v18 )
  {
    if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
      || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v24 = (_QWORD **)(v18 + 3);
      for ( j = *v24; j != v24; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v27);
        }
      }
      if ( v23 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v36;
}
