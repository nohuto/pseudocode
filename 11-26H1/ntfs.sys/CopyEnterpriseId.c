/*
 * XREFs of CopyEnterpriseId
 * Callers:
 *     CopyEnterpriseIds
 *     SrpCreateEnterpriseId
 * Callees:
 *     memset
 */

__int64 __fastcall CopyEnterpriseId(PUNICODE_STRING DestinationString, void *a2, PCUNICODE_STRING SourceString)
{
  unsigned int v5; // edi

  v5 = (unsigned __int16)(SourceString->Length + 2);
  memset(a2, 0, (unsigned __int16)(SourceString->Length + 2));
  DestinationString->MaximumLength = v5;
  DestinationString->Length = 0;
  DestinationString->Buffer = (PWCH)a2;
  RtlCopyUnicodeString(DestinationString, SourceString);
  return v5;
}
