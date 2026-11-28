/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1400F1038
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x14028FC7C (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_140098E70;
  *(_OWORD *)(a5 + 60) = xmmword_140098E80;
  *(_OWORD *)(a5 + 76) = xmmword_140098E90;
  *(_OWORD *)(a5 + 92) = xmmword_140098EA0;
  *(_OWORD *)(a5 + 108) = xmmword_140098EB0;
  *(_OWORD *)(a5 + 124) = xmmword_140098EC0;
  *(_QWORD *)(a5 + 140) = qword_140098ED0;
  result = (unsigned int)dword_140098ED8;
  *(_DWORD *)(a5 + 148) = dword_140098ED8;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1);
  *a4 = 0;
  return result;
}
