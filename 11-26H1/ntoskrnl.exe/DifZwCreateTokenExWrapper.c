/*
 * XREFs of DifZwCreateTokenExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateTokenEx
 */

__int64 __fastcall DifZwCreateTokenExWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        OBJECT_ATTRIBUTES *a3,
        TOKEN_TYPE a4,
        struct _LUID *AuthenticationId,
        LARGE_INTEGER *ExpirationTime,
        _TOKEN_USER *User,
        struct _TOKEN_GROUPS *Groups,
        struct _TOKEN_PRIVILEGES *Privileges,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *UserAttributes,
        _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *DeviceAttributes,
        struct _TOKEN_GROUPS *DeviceGroups,
        _TOKEN_MANDATORY_POLICY *MandatoryPolicy,
        _TOKEN_OWNER *Owner,
        _TOKEN_PRIMARY_GROUP *PrimaryGroup,
        _TOKEN_DEFAULT_DACL *DefaultDacl,
        struct _TOKEN_SOURCE *Source)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v21; // rsi
  int v22; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v24; // r14
  __int128 *i; // rbx
  BOOLEAN v26; // di
  _QWORD **v27; // rsi
  _QWORD *j; // rbx
  _QWORD v30[14]; // [rsp+90h] [rbp-80h] BYREF
  TOKEN_TYPE v31; // [rsp+100h] [rbp-10h]
  OBJECT_ATTRIBUTES *v32; // [rsp+108h] [rbp-8h]
  ACCESS_MASK v33; // [rsp+110h] [rbp+0h]
  HANDLE *v34; // [rsp+118h] [rbp+8h]
  unsigned int Token; // [rsp+120h] [rbp+10h]
  void *retaddr; // [rsp+178h] [rbp+68h]

  memset_0(v30, 0, 0x98uLL);
  APIThunkContextById = DifGetAPIThunkContextById(899);
  v21 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v22 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v22 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v22 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v30[0] = ReturnAddressForWrappers;
LABEL_7:
  v34 = a1;
  v30[13] = AuthenticationId;
  v30[12] = ExpirationTime;
  v30[11] = User;
  v30[10] = Groups;
  v30[9] = Privileges;
  v30[8] = UserAttributes;
  v30[7] = DeviceAttributes;
  v30[6] = DeviceGroups;
  v30[5] = MandatoryPolicy;
  v30[4] = Owner;
  v30[3] = PrimaryGroup;
  v30[2] = DefaultDacl;
  v30[1] = Source;
  v33 = a2;
  v32 = a3;
  v31 = a4;
  if ( !VfDifRunningWithoutReboot && (v24 = 0, (VfOptionFlags & 0x800) == 0)
    || (v24 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v21 + 4); i != v21 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v30);
      }
    }
    if ( v24 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  Token = ZwCreateTokenEx(
            a1,
            a2,
            a3,
            a4,
            AuthenticationId,
            ExpirationTime,
            User,
            Groups,
            Privileges,
            UserAttributes,
            DeviceAttributes,
            DeviceGroups,
            MandatoryPolicy,
            Owner,
            PrimaryGroup,
            DefaultDacl,
            Source);
  if ( v21 )
  {
    if ( !VfDifRunningWithoutReboot && (v26 = 0, (VfOptionFlags & 0x800) == 0)
      || (v26 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v27 = (_QWORD **)(v21 + 3);
      for ( j = *v27; j != v27; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v30);
        }
      }
      if ( v26 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return Token;
}
