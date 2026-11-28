/*
 * XREFs of NtfsInitializeNtfsMcb @ 0x1C001CF7C
 * Callers:
 *     NtfsMoveMcb @ 0x1C0039D38 (NtfsMoveMcb.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall NtfsInitializeNtfsMcb(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 result; // rax

  memset(a3, 0, 0x60uLL);
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 8) = a4;
  *(_QWORD *)(a1 + 24) = a3;
  result = ExInitializeAutoExpandPushLock(a1 + 32);
  *a3 = 0LL;
  a3[1] = -1LL;
  return result;
}
