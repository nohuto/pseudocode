/*
 * XREFs of SepReferenceLogonSession
 * Callers:
 *     NtQueryInformationToken
 *     SepCreateTokenEx
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 * Callees:
 *     PsGetCurrentServerSilo
 *     SepReferenceLogonSessionSilo
 */

__int64 __fastcall SepReferenceLogonSession(_DWORD *a1, __int64 *a2)
{
  PESILO CurrentServerSilo; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  return SepReferenceLogonSessionSilo(a1, (__int64)CurrentServerSilo, a2);
}
