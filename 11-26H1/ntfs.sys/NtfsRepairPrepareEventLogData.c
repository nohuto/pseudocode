/*
 * XREFs of NtfsRepairPrepareEventLogData
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     NtfsRepairLogExpandMsgs
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(
        __int64 a1,
        unsigned int a2,
        wchar_t *a3,
        unsigned __int16 *a4,
        __int64 a5)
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
  {
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  }
  *(_DWORD *)a4 = 0;
  return result;
}
