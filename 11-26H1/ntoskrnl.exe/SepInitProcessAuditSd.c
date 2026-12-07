/*
 * XREFs of SepInitProcessAuditSd
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlAddAuditAccessAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     SepAuditFailed
 */

void SepInitProcessAuditSd()
{
  ACL *v0; // rbx
  int v1; // ebp
  ACL *Pool2; // rax
  ACL *v3; // rdi
  NTSTATUS Acl; // eax
  ACL *v5; // rsi
  ULONG v6; // edx
  void *v7; // r9
  int v8; // ebp
  ACL *v9; // rax
  ACL *v10; // rsi
  BOOLEAN v11; // [rsp+20h] [rbp-48h]
  BOOLEAN v12; // [rsp+28h] [rbp-40h]

  if ( SepProcessAuditSd )
  {
    ExFreePoolWithTag(SepProcessAuditSd, 0);
    SepProcessAuditSd = 0LL;
  }
  if ( SepProcessAccessesToAudit )
  {
    v0 = 0LL;
    v1 = 4 * *((unsigned __int8 *)SeWorldSid + 1);
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v1 + 64), 'dSeS');
    v3 = Pool2;
    if ( Pool2 )
    {
      v5 = Pool2 + 5;
      Acl = RtlCreateAcl(Pool2 + 5, v1 + 24, 2u);
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAuditAccessAce(v5, v6, SepProcessAccessesToAudit, v7, v11, v12);
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlCreateSecurityDescriptor(v3, 1u);
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlSetSaclSecurityDescriptor(v3, 1u, v5, 0);
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      SepProcessAuditSd = v3;
      v8 = 4
         * (*((unsigned __int8 *)SeLocalSystemSid + 1)
          + *((unsigned __int8 *)SeLocalServiceSid + 1)
          + *((unsigned __int8 *)SeNetworkServiceSid + 1)
          + *((unsigned __int8 *)SeIUserSid + 1));
      v9 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v8 + 112), 'dSeS');
      v0 = v9;
      if ( v9 )
      {
        v10 = v9 + 5;
        Acl = RtlCreateAcl(v9 + 5, v8 + 72, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v10, 2u, 1u, SeLocalSystemSid);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(v10, 2u, 1u, SeLocalServiceSid);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAce(v10, 2u, 1u, SeNetworkServiceSid);
              if ( Acl >= 0 )
              {
                Acl = RtlAddAccessAllowedAce(v10, 2u, 1u, SeIUserSid);
                if ( Acl >= 0 )
                {
                  Acl = RtlCreateSecurityDescriptor(v0, 1u);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetDaclSecurityDescriptor(v0, 1u, v10, 0);
                    if ( Acl >= 0 )
                    {
                      SepImportantProcessSd = (__int64)v0;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_6;
      }
    }
    Acl = STATUS_INSUFFICIENT_RESOURCES;
LABEL_6:
    SepAuditFailed(Acl);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
      SepProcessAuditSd = 0LL;
    }
    if ( v0 )
    {
      ExFreePoolWithTag(v0, 0);
      SepImportantProcessSd = 0LL;
    }
  }
}
