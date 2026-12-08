/*
 * XREFs of SepCopyTokenIntegrity
 * Callers:
 *     AuthzBasepQueryTokenAttributeAndValues
 *     NtQueryInformationToken
 *     RtlpSetSecurityObject
 *     SeIsTokenAssignableToProcess
 *     SepAdjustPrivileges
 *     SepCopyTokenLoggingInformation
 *     SeQueryInformationToken
 *     SeQueryTokenIntegrity
 *     SeTokenCanImpersonate
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SepCopyTokenIntegrity(__int64 a1, _SID_AND_ATTRIBUTES *a2)
{
  unsigned int v2; // eax
  _DWORD *result; // rax

  v2 = *(_DWORD *)(a1 + 208);
  if ( v2 == -1 || (result = (_DWORD *)(16LL * v2 + *(_QWORD *)(a1 + 152))) == 0LL )
  {
    result = SeUntrustedMandatorySid;
    a2->Sid = SeUntrustedMandatorySid;
    a2->Attributes = 96;
  }
  else
  {
    *a2 = *(_SID_AND_ATTRIBUTES *)result;
  }
  return result;
}
