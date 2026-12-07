/*
 * XREFs of RtlpTimeFieldsToTimeNoLeapSeconds
 * Callers:
 *     RtlParseLeapSecondData
 *     RtlpTimeFieldsToTime
 * Callees:
 *     <none>
 */

char __fastcall RtlpTimeFieldsToTimeNoLeapSeconds(__int16 *a1, _QWORD *a2)
{
  int v3; // ecx
  int v4; // edi
  unsigned int v5; // r10d
  __int64 v6; // rbx
  BOOL v7; // eax
  __int16 *v8; // r11
  int v9; // ecx
  int v10; // eax
  int v11; // esi
  int v12; // r14d
  int v13; // r15d
  int v14; // ebp
  unsigned int v15; // r9d
  char result; // al

  v3 = a1[1];
  if ( (__int16)v3 < 1 )
  {
    return 0;
  }
  v4 = a1[2];
  if ( a1[2] < 1 )
  {
    return 0;
  }
  v5 = *a1;
  if ( (unsigned __int16)(*a1 - 1601) > 0x722Au )
  {
    return 0;
  }
  v6 = (unsigned int)(v3 - 1);
  if ( (unsigned int)v6 > 0xB )
  {
    return 0;
  }
  v7 = v5 == 400 * (v5 / 0x190) || v5 != 100 * (v5 / 0x64) && (v5 & 3) == 0;
  v8 = LeapYearDaysPrecedingMonth;
  if ( v7 )
  {
    v9 = LeapYearDaysPrecedingMonth[v3];
    v10 = LeapYearDaysPrecedingMonth[v6];
  }
  else
  {
    v9 = NormalYearDaysPrecedingMonth[v3];
    v10 = NormalYearDaysPrecedingMonth[v6];
  }
  if ( (__int16)(v4 - 1) >= v9 - v10 )
  {
    return 0;
  }
  v11 = a1[3];
  if ( (unsigned __int16)a1[3] > 0x17u )
  {
    return 0;
  }
  v12 = a1[4];
  if ( (unsigned __int16)a1[4] > 0x3Bu )
  {
    return 0;
  }
  v13 = a1[5];
  if ( (unsigned __int16)a1[5] > 0x3Bu )
  {
    return 0;
  }
  v14 = a1[6];
  if ( (unsigned __int16)a1[6] > 0x3E7u )
  {
    return 0;
  }
  v15 = v5 - 1600;
  if ( v15 != 400 * (v15 / 0x190) && (v15 == 100 * (v15 / 0x64) || (v5 & 3) != 0) )
  {
    v8 = NormalYearDaysPrecedingMonth;
  }
  result = 1;
  *a2 = 10000
      * ((unsigned int)(v14 + 1000 * (v13 + 60 * (v12 + 60 * v11)))
       + 86400000LL
       * (int)(365 * v5 + (v5 - 1601) / 0x190 - (v5 - 1601) / 0x64 + ((v5 - 1601) >> 2) - 584365 + v4 + v8[v6] - 1));
  return result;
}
