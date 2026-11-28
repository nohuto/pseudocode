/*
 * XREFs of FsLibInitializeGenericTableAvl @ 0x140030648
 * Callers:
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInitializeGenericTableAvl(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  *a1 = a1;
  return result;
}
