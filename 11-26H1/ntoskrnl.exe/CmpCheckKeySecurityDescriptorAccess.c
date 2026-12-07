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
  signed int AccessState; // ebx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS AccessStatus[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h]
  ACCESS_MASK v17; // [rsp+74h] [rbp-8Ch]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_ENTRIES v19[2]; // [rsp+100h] [rbp+0h] BYREF

  GrantedAccess = 0;
  AccessStatus[0] = 0;
  memset_0(v15, 0, 0xA0uLL);
  memset_0(v19, 0, 0xE0uLL);
  CurrentThread = KeGetCurrentThread();
  v9 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  AccessState = SeCreateAccessStateEx((__int64)CurrentThread, (__int64)CurrentThreadProcess, v15, v19, a3, v9);
  if ( AccessState >= 0 )
  {
    if ( a4 )
    {
      AccessState = CmpSetAccessStateForBackupRestore(v15, a2, (__int64)SecurityDescriptor, 0);
      if ( AccessState < 0 )
      {
LABEL_6:
        SeDeleteAccessState((__int64)v15);
        return (unsigned int)AccessState;
      }
      if ( !v16 )
      {
        AccessState = 0;
        goto LABEL_6;
      }
      GrantedAccess = v17;
    }
    else
    {
      GrantedAccess = 0;
    }
    AccessState = SeAccessCheck(
                    SecurityDescriptor,
                    &SubjectSecurityContext,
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
  return (unsigned int)AccessState;
}
