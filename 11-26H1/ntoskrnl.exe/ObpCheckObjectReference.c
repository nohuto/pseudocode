/*
 * XREFs of ObpCheckObjectReference
 * Callers:
 *     AlpcpCreateClientPort
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceSecurityDescriptor
 *     ObpGetObjectSecurity
 *     SeAccessCheck
 *     SeExamineGlobalSacl
 *     SeExamineSacl
 *     SeLockSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtObjectReferenceAuditAlarm
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall ObpCheckObjectReference(
        volatile signed __int64 *a1,
        __int64 a2,
        BOOLEAN a3,
        char a4,
        PNTSTATUS AccessStatus)
{
  __int64 v7; // rax
  __int64 v9; // rbx
  NTSTATUS ObjectSecurity; // eax
  void **v11; // r14
  GENERIC_MAPPING *GenericMapping; // rcx
  __int64 v13; // rbx
  BOOLEAN v14; // al
  BOOLEAN v15; // r15
  ACCESS_MASK v16; // ecx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  int v20; // r12d
  int v21; // r13d
  void *v22; // r8
  ACCESS_MASK v23; // r12d
  __int16 v24; // ax
  ACL *v25; // rdx
  ACL *v26; // rcx
  void *v27; // r8
  __int16 v28; // ax
  __int64 v29; // rax
  ACL *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33[4]; // [rsp+50h] [rbp-10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-Ch] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A0h] [rbp+40h] BYREF
  BOOLEAN GenerateAudit; // [rsp+B0h] [rbp+50h] BYREF

  GenerateAudit = a3;
  v35 = (unsigned __int64)(a1 - 6) >> 8;
  v7 = (unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a1 - 24) ^ ((unsigned __int16)((_WORD)a1 - 48) >> 8));
  GrantedAccess = 0;
  v33[0] = 0;
  SecurityDescriptor = 0LL;
  v9 = ObTypeIndexTable[v7];
  ObjectSecurity = ObpGetObjectSecurity((__int64)a1, &SecurityDescriptor, v33, a4);
  if ( ObjectSecurity < 0 )
  {
    *AccessStatus = ObjectSecurity;
    return 0;
  }
  v11 = (void **)(a2 + 32);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(a2 + 32));
  GenericMapping = (GENERIC_MAPPING *)(v9 + 76);
  v13 = (__int64)SecurityDescriptor;
  v14 = SeAccessCheck(
          SecurityDescriptor,
          (PSECURITY_SUBJECT_CONTEXT)(a2 + 32),
          1u,
          *(_DWORD *)(a2 + 16),
          *(_DWORD *)(a2 + 20),
          0LL,
          GenericMapping,
          a4,
          &GrantedAccess,
          AccessStatus);
  v15 = v14;
  if ( v14 )
  {
    v16 = GrantedAccess;
    *(_DWORD *)(a2 + 20) |= GrantedAccess;
    *(_DWORD *)(a2 + 16) &= ~v16;
  }
  if ( v13 )
  {
    GenerateAudit = 0;
    LOBYTE(SecurityDescriptor) = 0;
    if ( a4 )
    {
      v20 = *(_DWORD *)(a2 + 20);
      v21 = *(_DWORD *)(a2 + 16);
      if ( SepAdtAuditThisEventWithContext(0x79u, v14, 0, (struct _SECURITY_SUBJECT_CONTEXT *)(a2 + 32)) )
      {
        v22 = *v11;
        v23 = v21 | v20;
        if ( !*v11 )
        {
          v22 = *(void **)(a2 + 48);
        }
        v24 = *(_WORD *)(v13 + 2);
        if ( (v24 & 0x10) != 0 )
        {
          if ( v24 >= 0 )
          {
            v25 = *(ACL **)(v13 + 24);
          }
          else
          {
            v31 = *(unsigned int *)(v13 + 12);
            if ( (_DWORD)v31 )
            {
              v25 = (ACL *)(v13 + v31);
            }
            else
            {
              v25 = 0LL;
            }
          }
          if ( v24 >= 0 )
          {
            v26 = *(ACL **)(v13 + 24);
            goto LABEL_21;
          }
          v32 = *(unsigned int *)(v13 + 12);
          if ( (_DWORD)v32 )
          {
            v26 = (ACL *)(v13 + v32);
            goto LABEL_21;
          }
        }
        else
        {
          v25 = 0LL;
        }
        v26 = 0LL;
LABEL_21:
        SeExamineSacl(v26, v25, v22, v23, v15, &GenerateAudit, (PBOOLEAN)&SecurityDescriptor);
        v27 = *v11;
        if ( !*v11 )
        {
          v27 = *(void **)(a2 + 48);
        }
        v28 = *(_WORD *)(v13 + 2);
        if ( (v28 & 0x10) == 0 )
        {
          goto LABEL_26;
        }
        if ( v28 >= 0 )
        {
          v30 = *(ACL **)(v13 + 24);
          goto LABEL_27;
        }
        v29 = *(unsigned int *)(v13 + 12);
        if ( (_DWORD)v29 )
        {
          v30 = (ACL *)(v13 + v29);
        }
        else
        {
LABEL_26:
          v30 = 0LL;
        }
LABEL_27:
        SeExamineGlobalSacl(
          (PUNICODE_STRING)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a1 - 24) ^ v35)] + 16),
          v30,
          v27,
          v23,
          v15,
          &GenerateAudit,
          (PBOOLEAN)&SecurityDescriptor);
        if ( GenerateAudit || (_BYTE)SecurityDescriptor )
        {
          SepAdtObjectReferenceAuditAlarm(a1, (__int64 *)(a2 + 32), v23, v15);
        }
      }
    }
  }
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(a2 + 32));
  if ( v13 )
  {
    if ( v33[0] )
    {
      ExFreePoolWithTag((PVOID)v13, 0);
    }
    else
    {
      _m_prefetchw((const void *)(a1 - 1));
      v17 = *((_QWORD *)a1 - 1);
      while ( (v13 ^ (unsigned __int64)v17) < 0xF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64(a1 - 1, v17 + 1, v17);
        if ( v18 == v17 )
        {
          return v15;
        }
      }
      ObDereferenceSecurityDescriptor(v13, 1u);
    }
  }
  return v15;
}
