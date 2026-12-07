/*
 * XREFs of SepDeReferenceLogonSessionDirect
 * Callers:
 *     NtQueryInformationToken
 *     SeGetLinkedToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 *     SepSetServerSiloToken
 *     SepStopReferencingLogonSession
 *     SepTokenDeleteMethod
 *     SeSetSessionIdTokenWithLinked
 *     SeShutdownServerSilo
 * Callees:
 *     SepDeReferenceLogonSession
 */

void __fastcall SepDeReferenceLogonSessionDirect(_QWORD *a1)
{
  signed __int64 v1; // rax
  signed __int64 v2; // rtt
  _EJOB *v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  _m_prefetchw(a1 + 4);
  v1 = a1[4];
  while ( v1 - 1 > 0 )
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 4, v1 - 1, v1);
    if ( v2 == v1 )
    {
      return;
    }
  }
  if ( v1 != 1 )
  {
    __fastfail(0xEu);
  }
  v3 = (_EJOB *)a1[24];
  v4 = a1[1];
  SepDeReferenceLogonSession(&v4, v3);
}
