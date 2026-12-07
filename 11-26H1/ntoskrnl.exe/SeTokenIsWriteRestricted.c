/*
 * XREFs of SeTokenIsWriteRestricted
 * Callers:
 *     NtImpersonateAnonymousToken
 *     SeCompareTokens
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SeTokenCanImpersonate
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeTokenIsWriteRestricted(PACCESS_TOKEN Token)
{
  return (*((_DWORD *)Token + 50) & 8) != 0;
}
