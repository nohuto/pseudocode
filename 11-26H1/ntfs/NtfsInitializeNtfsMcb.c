/*
 * XREFs of NtfsInitializeNtfsMcb @ 0x140020D40
 * Callers:
 *     NtfsMoveMcb @ 0x14004AB24 (NtfsMoveMcb.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeNtfsMcb(__int64 a1, __int64 a2, _QWORD *a3, __int16 a4, __int16 a5)
{
  __int64 result; // rax

  memset(a3, 0, 0x60uLL);
  *(_WORD *)(a1 + 10) = a5;
  *(_QWORD *)a1 = a2;
  *(_WORD *)(a1 + 8) = a4;
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  result = ExInitializeAutoExpandPushLock(a1 + 32, 1LL);
  *a3 = 0LL;
  a3[1] = -1LL;
  return result;
}
