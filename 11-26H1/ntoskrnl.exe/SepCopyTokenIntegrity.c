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

_DWORD *__fastcall SepCopyTokenIntegrity(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  _DWORD *result; // rax

  v2 = *(_DWORD *)(a1 + 208);
  if ( v2 == -1 || (result = (_DWORD *)(16LL * v2 + *(_QWORD *)(a1 + 152))) == 0LL )
  {
    result = SeUntrustedMandatorySid;
    *(_QWORD *)a2 = SeUntrustedMandatorySid;
    *(_DWORD *)(a2 + 8) = 96;
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)result;
    *(_DWORD *)(a2 + 8) = result[2];
  }
  return result;
}
