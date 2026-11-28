/*
 * XREFs of NtfsInitializeVcbPlaceholder @ 0x140248F7C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsInitializeVcbPlaceholder(_QWORD *a1)
{
  _QWORD *result; // rax

  result = a1 + 1;
  *a1 = 1574688LL;
  a1[2] = a1 + 1;
  a1[1] = a1 + 1;
  return result;
}
