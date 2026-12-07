/*
 * XREFs of EtwpCoverageSamplerQueryStatusInformation
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 * Callees:
 *     RtlWriteUCharToUser
 */

__int64 __fastcall EtwpCoverageSamplerQueryStatusInformation(_BYTE *a1)
{
  RtlWriteUCharToUser(a1, qword_140F03D18 != 0);
  return 0LL;
}
