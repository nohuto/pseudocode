/*
 * XREFs of CopyEnterpriseId @ 0x1400E075C
 * Callers:
 *     GetEnterpriseContext @ 0x1400DFF80 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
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
