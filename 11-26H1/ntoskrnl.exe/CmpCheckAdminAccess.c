/*
 * XREFs of CmpCheckAdminAccess
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     CmpBuildAdminInformation
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     SeAccessCheckFromState
 */

__int64 __fastcall CmpCheckAdminAccess(
        ACCESS_MASK DesiredAccess,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        __int64 a3,
        BOOLEAN *a4)
{
  int v7; // edi
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-48h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-44h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+58h] [rbp-40h] BYREF
  PPRIVILEGE_SET v12; // [rsp+60h] [rbp-38h] BYREF

  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges = 0LL;
  v12 = 0LL;
  v7 = CmpBuildAdminInformation(&Privileges, a3);
  if ( v7 >= 0 )
  {
    *a4 = SeAccessCheckFromState(
            SecurityDescriptor,
            (PTOKEN_ACCESS_INFORMATION)Privileges,
            0LL,
            DesiredAccess,
            0,
            &v12,
            (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
            1,
            &GrantedAccess,
            &AccessStatus);
    v7 = 0;
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)v7;
}
