/*
 * XREFs of AdtpInitializeAuditingCommon
 * Callers:
 *     SepAdtInitializeAuditingOptions
 * Callees:
 *     AdtpDbInitializePrivilegeObject
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 */

int __fastcall AdtpInitializeAuditingCommon(__int64 a1, size_t a2, size_t *a3, const wchar_t *a4)
{
  int result; // eax
  int v5; // ebx

  AdtpNullSid = 257;
  AdtpRegisteredWithEtw = 1;
  result = AdtpInitializeDriveLetters(a1, a2, a3, a4);
  if ( result >= 0 )
  {
    result = AdtpObjsInitialize();
    v5 = result;
    if ( result >= 0 )
    {
      AdtpDbInitializePrivilegeObject();
      return v5;
    }
  }
  return result;
}
