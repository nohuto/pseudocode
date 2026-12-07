/*
 * XREFs of AdtpDbInitializePrivilegeObject
 * Callers:
 *     AdtpInitializeAuditingCommon
 * Callees:
 *     RtlInitUnicodeString
 */

__int64 AdtpDbInitializePrivilegeObject()
{
  unsigned int v0; // edi
  __int64 v1; // rsi
  const WCHAR *v2; // rdx
  UNICODE_STRING *v3; // rbx

  v0 = 0;
  AdtpWellKnownPrivilegeMaxLen = 0;
  v1 = 0LL;
  do
  {
    v2 = off_14000FEF0[v1];
    v3 = (UNICODE_STRING *)((char *)&AdtpKnownPrivilege + 24 * v1);
    qword_140EF4F10[3 * v1] = (int)(v0 + 2);
    RtlInitUnicodeString(v3, v2);
    if ( (unsigned __int16)AdtpWellKnownPrivilegeMaxLen < v3->Length )
    {
      AdtpWellKnownPrivilegeMaxLen = v3->Length;
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x23 );
  return 0LL;
}
