/*
 * XREFs of SeCreateClientSecurityFromSubjectContext
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlSidDominatesForTrust
 *     SepCreateClientSecurityEx
 */

NTSTATUS __stdcall SeCreateClientSecurityFromSubjectContext(
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        PSECURITY_QUALITY_OF_SERVICE ClientSecurityQos,
        BOOLEAN ServerIsRemote,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  _DWORD *ClientToken; // rbx
  unsigned __int8 *SourceSid; // rbp
  char v6; // r14
  int v11; // r10d
  NTSTATUS ClientSecurity; // edi
  unsigned __int8 *v14; // rcx
  BOOLEAN DominatesTrust; // [rsp+90h] [rbp+8h] BYREF

  ClientToken = SubjectContext->ClientToken;
  SourceSid = 0LL;
  v6 = 0;
  DominatesTrust = 0;
  if ( !ClientToken )
  {
    ClientToken = SubjectContext->PrimaryToken;
  }
  ObfReferenceObjectWithTag(ClientToken, 'cCeS');
  if ( SubjectContext->ClientToken )
  {
    RtlSidDominatesForTrust(
      *((PSID *)SubjectContext->PrimaryToken + 138),
      *((PSID *)SubjectContext->ClientToken + 138),
      &DominatesTrust);
    if ( !DominatesTrust )
    {
      SourceSid = v14;
      v6 = 1;
    }
  }
  else
  {
    v11 = 1;
  }
  ClientSecurity = SepCreateClientSecurityEx(
                     ClientToken,
                     (__int64)ClientSecurityQos,
                     ServerIsRemote,
                     v11,
                     0,
                     SubjectContext->ImpersonationLevel,
                     0,
                     0LL,
                     v6,
                     SourceSid,
                     (__int64)ClientContext);
  if ( ClientSecurity < 0 || !ClientSecurityQos->ContextTrackingMode )
  {
    ObfDereferenceObjectWithTag(ClientToken, 'cCeS');
  }
  return ClientSecurity;
}
