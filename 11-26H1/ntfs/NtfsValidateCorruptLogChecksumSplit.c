/*
 * XREFs of NtfsValidateCorruptLogChecksumSplit @ 0x1402448E0
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1400C7D00 (NtfsCorruptLogReadRecord.c)
 *     NtfsValidateCorruptLogChecksum @ 0x140244894 (NtfsValidateCorruptLogChecksum.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogChecksumSplit(PUCHAR Buffer, ULONG Length, _DWORD *a3, int a4, int a5)
{
  if ( !a5 )
    return a4 == 0;
  if ( a5 != 2 || a4 != 4 )
    return 0;
  return RtlComputeCrc32(0, Buffer, Length) == *a3;
}
