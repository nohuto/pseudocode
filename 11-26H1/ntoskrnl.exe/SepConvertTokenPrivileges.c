/*
 * XREFs of SepConvertTokenPrivileges
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 */

__int64 __fastcall SepConvertTokenPrivileges(_QWORD *a1, _SID_AND_ATTRIBUTES *a2)
{
  __int64 result; // rax

  result = SepConvertTokenPrivilegesToLuidAndAttributes(a1, (__int64)&a2->Sid + 4);
  LODWORD(a2->Sid) = result;
  return result;
}
