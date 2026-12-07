/*
 * XREFs of NtfsValidateCorruptLogChecksum
 * Callers:
 *     NtfsStartCorruptLog
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit
 */

bool __fastcall NtfsValidateCorruptLogChecksum(UCHAR *a1)
{
  __int64 v2; // rcx
  int v3; // edx
  int v4; // r9d

  v2 = *((unsigned int *)a1 + 2);
  v3 = *((_DWORD *)a1 + 3);
  if ( v3 )
  {
    v4 = 4;
    if ( v3 != 2 )
    {
      v4 = 0;
    }
  }
  else
  {
    v4 = 0;
  }
  return NtfsValidateCorruptLogChecksumSplit(&a1[v2], *((_DWORD *)a1 + 1) - v2, (_DWORD *)a1 + 4, v4, v3);
}
