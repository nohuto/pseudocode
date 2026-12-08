/*
 * XREFs of CmpCheckKeySecurityDescriptorAccess
 * Callers:
 *     CmpCheckKcbStackAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckSecurityCellAccess
 * Callees:
 *     __security_check_cookie
 *     CmpSetAccessStateForBackupRestore
 *     memset_0
 *     PsGetCurrentThreadProcess
 *     SeAccessCheck
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 */

__int64 __fastcall CmpCheckKeySecurityDescriptorAccess(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        char a2,
        ACCESS_MASK a3,
        char a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  _DWORD *v9; // rbx
  _KPROCESS *CurrentThreadProcess; // rax
  signed int v11; // ebx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS AccessStatus[3]; // [rsp+54h] [rbp-ACh] BYREF
  struct _ACCESS_STATE v15; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_ENTRIES v16[2]; // [rsp+100h] [rbp+0h] BYREF

  GrantedAccess = 0;
  AccessStatus[0] = 0;
  memset_0(&v15, 0, sizeof(v15));
  memset_0(v16, 0, 0xE0uLL);
  CurrentThread = KeGetCurrentThread();
  v9 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  v11 = SeCreateAccessStateEx((__int64)CurrentThread, (__int64)CurrentThreadProcess, &v15, v16, a3, v9);
  if ( v11 >= 0 )
  {
    if ( a4 )
    {
      v11 = CmpSetAccessStateForBackupRestore(&v15, a2, (__int64)SecurityDescriptor, 0);
      if ( v11 < 0 )
      {
LABEL_6:
        SeDeleteAccessState((__int64)&v15);
        return (unsigned int)v11;
      }
      if ( !v15.RemainingDesiredAccess )
      {
        v11 = 0;
        goto LABEL_6;
      }
      GrantedAccess = v15.PreviouslyGrantedAccess;
    }
    else
    {
      GrantedAccess = 0;
    }
    v11 = SeAccessCheck(
            SecurityDescriptor,
            &v15.SubjectSecurityContext,
            0,
            a3,
            0,
            0LL,
            (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
            a2,
            &GrantedAccess,
            AccessStatus) == 0
        ? 0xC0000022
        : 0;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
