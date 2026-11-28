/*
 * XREFs of GetSidLengthRequired @ 0x180066A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSidLengthRequired(UCHAR nSubAuthorityCount)
{
  return RtlLengthRequiredSid(nSubAuthorityCount);
}
