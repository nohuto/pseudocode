/*
 * XREFs of SeAccessCheckFromState
 * Callers:
 *     CmpCheckAdminAccess
 *     EtwpAccessCheckFromState
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SeAccessCheckWithHint
 *     SepTokenFromAccessInformation
 */

BOOLEAN __stdcall SeAccessCheckFromState(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PTOKEN_ACCESS_INFORMATION PrimaryTokenInformation,
        PTOKEN_ACCESS_INFORMATION ClientTokenInformation,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  _DWORD *v14; // rax
  __int64 v15; // rcx
  _DWORD *v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  _DWORD *v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  _DWORD v21[49]; // [rsp+90h] [rbp-70h] BYREF
  char v22; // [rsp+154h] [rbp+54h] BYREF
  _DWORD v23[372]; // [rsp+660h] [rbp+560h] BYREF

  memset_0(v23, 0, 0x5C8uLL);
  memset_0(v21, 0, 0x5C8uLL);
  SepTokenFromAccessInformation(PrimaryTokenInformation, v23);
  if ( ClientTokenInformation )
  {
    SepTokenFromAccessInformation(ClientTokenInformation, v21);
    v14 = v21;
    v15 = (__int64)&v22;
  }
  else
  {
    v14 = 0LL;
    v15 = 196LL;
  }
  v17 = 0LL;
  v19 = v23;
  v18 = 0LL;
  v20 = 0LL;
  if ( v14 )
  {
    v17 = v14;
    LODWORD(v18) = *(_DWORD *)v15;
  }
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           (__int64)&v17,
           1,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
