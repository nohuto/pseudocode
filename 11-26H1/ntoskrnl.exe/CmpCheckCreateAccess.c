/*
 * XREFs of CmpCheckCreateAccess
 * Callers:
 *     CmpCheckCreateAccessOnKcbStack
 * Callees:
 *     RtlIsSandboxedToken
 *     SeAccessCheck
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall CmpCheckCreateAccess(
        __int64 a1,
        void *a2,
        struct _ACCESS_STATE *a3,
        KPROCESSOR_MODE a4,
        int a5,
        GUID *TransactionId,
        PVOID Object,
        int a8,
        PNTSTATUS AccessStatus)
{
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // r14
  PNTSTATUS v13; // rbx
  BOOLEAN v14; // di
  _WORD *v15; // rbx
  GUID *v16; // rdx
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+94h] [rbp+Ch]

  v19 = HIDWORD(a1);
  p_SubjectSecurityContext = &a3->SubjectSecurityContext;
  GrantedAccess = 0;
  SeLockSubjectContext(&a3->SubjectSecurityContext);
  v13 = AccessStatus;
  v14 = SeAccessCheck(
          a2,
          p_SubjectSecurityContext,
          1u,
          a5 | 4,
          0,
          0LL,
          (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
          a4,
          &GrantedAccess,
          AccessStatus);
  if ( v14 && (a5 & 0x20) != 0 && RtlIsSandboxedToken(p_SubjectSecurityContext, a4) )
  {
    v14 = 0;
    *v13 = STATUS_ACCESS_DENIED;
  }
  if ( a8 != 1 || !v14 )
  {
    v15 = Object;
    v16 = TransactionId;
    *((_WORD *)Object + 24) |= 2u;
    if ( v16 )
    {
      SeOpenObjectAuditAlarmWithTransaction(
        (PUNICODE_STRING)CmKeyObjectType + 1,
        v15,
        0LL,
        a2,
        a3,
        0,
        v14,
        a4,
        (GUID *)((char *)v16 + 88),
        &a3->GenerateOnClose);
    }
    else if ( a4 )
    {
      SeOpenObjectAuditAlarmWithTransaction(
        (PUNICODE_STRING)CmKeyObjectType + 1,
        v15,
        0LL,
        a2,
        a3,
        0,
        v14,
        a4,
        0LL,
        &a3->GenerateOnClose);
    }
    v15[24] &= ~2u;
  }
  SeUnlockSubjectContext(p_SubjectSecurityContext);
  return v14;
}
