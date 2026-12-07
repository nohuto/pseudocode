/*
 * XREFs of SepFinalizeTokenAcls
 * Callers:
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtFilterToken
 *     PsImpersonateClient
 *     SeFilterToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateAppContainerToken
 *     SepCreateClientSecurityEx
 *     SepCreateTokenEx
 *     SeSubProcessToken
 * Callees:
 *     SepAppendAceToTokenObjectAcl
 *     SepSetProcessTrustLabelAceForToken
 */

NTSTATUS __fastcall SepFinalizeTokenAcls(_QWORD *a1)
{
  NTSTATUS result; // eax

  result = SepAppendAceToTokenObjectAcl((__int64)a1, 8, SeAliasAdminsSid);
  if ( result >= 0 )
  {
    return SepSetProcessTrustLabelAceForToken(a1);
  }
  return result;
}
