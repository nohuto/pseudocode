/*
 * XREFs of DifZwAdjustTokenClaimsAndDeviceGroupsWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAdjustTokenClaimsAndDeviceGroups
 */

__int64 __fastcall DifZwAdjustTokenClaimsAndDeviceGroupsWrapper(
        void *a1,
        BOOLEAN a2,
        BOOLEAN a3,
        BOOLEAN a4,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *NewUserState,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *NewDeviceState,
        struct _TOKEN_GROUPS *NewDeviceGroupsState,
        ULONG UserBufferLength,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *PreviousUserState,
        ULONG DeviceBufferLength,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *PreviousDeviceState,
        ULONG DeviceGroupsBufferLength,
        struct _TOKEN_GROUPS *PreviousDeviceGroups,
        ULONG *UserReturnLength,
        ULONG *DeviceReturnLength,
        ULONG *DeviceGroupsReturnBufferLength)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v20; // rsi
  int v21; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v23; // r14
  __int128 *i; // rbx
  BOOLEAN v25; // di
  _QWORD **v26; // rsi
  _QWORD *j; // rbx
  _QWORD v29[5]; // [rsp+80h] [rbp-80h] BYREF
  ULONG v30; // [rsp+A8h] [rbp-58h]
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v31; // [rsp+B0h] [rbp-50h]
  ULONG v32; // [rsp+B8h] [rbp-48h]
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v33; // [rsp+C0h] [rbp-40h]
  ULONG v34; // [rsp+C8h] [rbp-38h]
  struct _TOKEN_GROUPS *v35; // [rsp+D0h] [rbp-30h]
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v36; // [rsp+D8h] [rbp-28h]
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v37; // [rsp+E0h] [rbp-20h]
  BOOLEAN v38; // [rsp+E8h] [rbp-18h]
  BOOLEAN v39; // [rsp+E9h] [rbp-17h]
  BOOLEAN v40; // [rsp+EAh] [rbp-16h]
  void *v41; // [rsp+F0h] [rbp-10h]
  unsigned int v42; // [rsp+F8h] [rbp-8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  memset_0(v29, 0, 0x80uLL);
  APIThunkContextById = DifGetAPIThunkContextById(900);
  v20 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v21 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v21 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v21 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v29[0] = ReturnAddressForWrappers;
LABEL_7:
  v41 = a1;
  v37 = NewUserState;
  v36 = NewDeviceState;
  v35 = NewDeviceGroupsState;
  v34 = UserBufferLength;
  v33 = PreviousUserState;
  v32 = DeviceBufferLength;
  v31 = PreviousDeviceState;
  v30 = DeviceGroupsBufferLength;
  v29[4] = PreviousDeviceGroups;
  v29[3] = UserReturnLength;
  v29[2] = DeviceReturnLength;
  v29[1] = DeviceGroupsReturnBufferLength;
  v40 = a2;
  v39 = a3;
  v38 = a4;
  if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
    || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v20 + 4); i != v20 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v29);
      }
    }
    if ( v23 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v42 = ZwAdjustTokenClaimsAndDeviceGroups(
          a1,
          a2,
          a3,
          a4,
          NewUserState,
          NewDeviceState,
          NewDeviceGroupsState,
          UserBufferLength,
          PreviousUserState,
          DeviceBufferLength,
          PreviousDeviceState,
          DeviceGroupsBufferLength,
          PreviousDeviceGroups,
          UserReturnLength,
          DeviceReturnLength,
          DeviceGroupsReturnBufferLength);
  if ( v20 )
  {
    if ( !VfDifRunningWithoutReboot && (v25 = 0, (VfOptionFlags & 0x800) == 0)
      || (v25 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v26 = (_QWORD **)(v20 + 3);
      for ( j = *v26; j != v26; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v29);
        }
      }
      if ( v25 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v42;
}
