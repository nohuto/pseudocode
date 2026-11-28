/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C01A29F0
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C0070530;
  *(_OWORD *)(a5 + 60) = xmmword_1C0070540;
  *(_OWORD *)(a5 + 76) = xmmword_1C0070550;
  *(_OWORD *)(a5 + 92) = xmmword_1C0070560;
  *(_OWORD *)(a5 + 108) = xmmword_1C0070570;
  *(_OWORD *)(a5 + 124) = xmmword_1C0070580;
  *(_QWORD *)(a5 + 140) = qword_1C0070590;
  result = (unsigned int)dword_1C0070598;
  *(_DWORD *)(a5 + 148) = dword_1C0070598;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
