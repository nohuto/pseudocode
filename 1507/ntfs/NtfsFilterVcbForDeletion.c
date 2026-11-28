/*
 * XREFs of NtfsFilterVcbForDeletion @ 0x1C012E6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsFilterVcbForDeletion(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  char result; // al

  v2 = a2[1];
  result = 1;
  if ( (v2 & 1) != 0 || a2[61] || a2[66] || (v2 & 0x40000800) != 0x800 )
  {
    a2[1] = v2 & 0xBFFFFFFF;
    return 0;
  }
  return result;
}
