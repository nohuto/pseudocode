/*
 * XREFs of DifZwCreateTokenWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateToken
 */

__int64 __fastcall DifZwCreateTokenWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        OBJECT_ATTRIBUTES *a3,
        TOKEN_TYPE a4,
        struct _LUID *AuthenticationId,
        LARGE_INTEGER *ExpirationTime,
        _TOKEN_USER *User,
        struct _TOKEN_GROUPS *Groups,
        struct _TOKEN_PRIVILEGES *Privileges,
        _TOKEN_OWNER *Owner,
        _TOKEN_PRIMARY_GROUP *PrimaryGroup,
        _TOKEN_DEFAULT_DACL *DefaultDacl,
        struct _TOKEN_SOURCE *Source)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v17; // rsi
  int v18; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v20; // r14
  __int128 *i; // rbx
  BOOLEAN v22; // di
  _QWORD **v23; // rsi
  _QWORD *j; // rbx
  _QWORD v26[10]; // [rsp+70h] [rbp-81h] BYREF
  TOKEN_TYPE v27; // [rsp+C0h] [rbp-31h]
  OBJECT_ATTRIBUTES *v28; // [rsp+C8h] [rbp-29h]
  ACCESS_MASK v29; // [rsp+D0h] [rbp-21h]
  HANDLE *v30; // [rsp+D8h] [rbp-19h]
  unsigned int Token; // [rsp+E0h] [rbp-11h]
  void *retaddr; // [rsp+138h] [rbp+47h]

  memset_0(v26, 0, 0x78uLL);
  APIThunkContextById = DifGetAPIThunkContextById(895);
  v17 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v18 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v18 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v18 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v26[0] = ReturnAddressForWrappers;
LABEL_7:
  v30 = a1;
  v26[9] = AuthenticationId;
  v26[8] = ExpirationTime;
  v26[7] = User;
  v26[6] = Groups;
  v26[5] = Privileges;
  v26[4] = Owner;
  v26[3] = PrimaryGroup;
  v26[2] = DefaultDacl;
  v26[1] = Source;
  v29 = a2;
  v28 = a3;
  v27 = a4;
  if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
    || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v17 + 4); i != v17 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v26);
      }
    }
    if ( v20 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  Token = ZwCreateToken(
            a1,
            a2,
            a3,
            a4,
            AuthenticationId,
            ExpirationTime,
            User,
            Groups,
            Privileges,
            Owner,
            PrimaryGroup,
            DefaultDacl,
            Source);
  if ( v17 )
  {
    if ( !VfDifRunningWithoutReboot && (v22 = 0, (VfOptionFlags & 0x800) == 0)
      || (v22 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v23 = (_QWORD **)(v17 + 3);
      for ( j = *v23; j != v23; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v26);
        }
      }
      if ( v22 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return Token;
}
