/*
 * XREFs of CmpSetAccessStateForBackupRestore
 * Callers:
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckKeySecurityDescriptorAccess
 * Callees:
 *     SepAdjustAccessStateForConstraints
 *     SeSinglePrivilegeCheckEx
 */

__int64 __fastcall CmpSetAccessStateForBackupRestore(struct _ACCESS_STATE *a1, char a2, __int64 a3, char a4)
{
  a1->PreviouslyGrantedAccess = 0;
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeBackupPrivilege, &a1->SubjectSecurityContext, a2) )
  {
    a1->Flags |= 2u;
    a1->PreviouslyGrantedAccess |= 0x1020019u;
  }
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, &a1->SubjectSecurityContext, a2) )
  {
    a1->Flags |= 4u;
    a1->PreviouslyGrantedAccess |= 0x10F0006u;
  }
  if ( a4 )
  {
    a1->OriginalDesiredAccess = a1->PreviouslyGrantedAccess;
  }
  if ( !a1->PreviouslyGrantedAccess )
  {
    return 3221225506LL;
  }
  SepAdjustAccessStateForConstraints((__int64)CmKeyObjectType, a3, 1, a1);
  a1->RemainingDesiredAccess = a1->OriginalDesiredAccess & ~a1->PreviouslyGrantedAccess;
  return 0LL;
}
