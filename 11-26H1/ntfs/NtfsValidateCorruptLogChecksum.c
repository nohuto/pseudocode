/*
 * XREFs of NtfsValidateCorruptLogChecksum @ 0x140244894
 * Callers:
 *     NtfsStartCorruptLog @ 0x140243A40 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1402448E0 (NtfsValidateCorruptLogChecksumSplit.c)
 */

__int64 __fastcall NtfsValidateCorruptLogChecksum(UCHAR *a1)
{
  return NtfsValidateCorruptLogChecksumSplit(
           &a1[*((unsigned int *)a1 + 2)],
           *((_DWORD *)a1 + 1) - *((_DWORD *)a1 + 2),
           *((_DWORD *)a1 + 3));
}
