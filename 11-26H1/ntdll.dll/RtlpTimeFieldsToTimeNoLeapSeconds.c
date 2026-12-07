/*
 * XREFs of RtlpTimeFieldsToTimeNoLeapSeconds
 * Callers:
 *     RtlpTimeFieldsToTime
 * Callees:
 *     <none>
 */

char __fastcall RtlpTimeFieldsToTimeNoLeapSeconds(__int16 *a1, _QWORD *a2)
{
  int v2; // r8d
  int v3; // r9d
  unsigned int v4; // r11d
  __int64 v5; // rdi
  __int16 *v6; // r14
  __int64 v7; // r13
  int v8; // r8d
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  int v12; // ebp
  unsigned int v13; // r10d

  v2 = a1[1];
  if ( v2 < 1 )
  {
    return 0;
  }
  v3 = a1[2];
  if ( v3 < 1 )
  {
    return 0;
  }
  v4 = *a1;
  if ( (unsigned __int16)(*a1 - 1601) > 0x722Au )
  {
    return 0;
  }
  v5 = (unsigned int)(v2 - 1);
  if ( (unsigned int)v5 > 0xB )
  {
    return 0;
  }
  v6 = LeapYearDaysPrecedingMonth;
  if ( v4 != 400 * (v4 / 0x190) && (v4 == 100 * (v4 / 0x64) || (v4 & 3) != 0) )
  {
    v7 = v5;
    v8 = NormalYearDaysPrecedingMonth[v2] - NormalYearDaysPrecedingMonth[v5];
  }
  else
  {
    v7 = v5;
    v8 = LeapYearDaysPrecedingMonth[v2] - LeapYearDaysPrecedingMonth[v5];
  }
  if ( (__int16)(v3 - 1) >= v8 )
  {
    return 0;
  }
  v9 = a1[3];
  if ( (unsigned __int16)v9 > 0x17u )
  {
    return 0;
  }
  v10 = a1[4];
  if ( (unsigned __int16)v10 > 0x3Bu )
  {
    return 0;
  }
  v11 = a1[5];
  if ( (unsigned __int16)v11 > 0x3Bu )
  {
    return 0;
  }
  v12 = a1[6];
  if ( (unsigned __int16)v12 > 0x3E7u )
  {
    return 0;
  }
  v13 = v4 - 1600;
  if ( v13 != 400 * (v13 / 0x190) && (v13 == 100 * (v13 / 0x64) || (v4 & 3) != 0) )
  {
    v6 = NormalYearDaysPrecedingMonth;
  }
  *a2 = 10000
      * ((unsigned int)(v12 + 1000 * (v11 + 60 * (v10 + 60 * v9)))
       + 86400000LL
       * (int)(365 * v4 + (v4 - 1601) / 0x190 - (v4 - 1601) / 0x64 + ((v4 - 1601) >> 2) - 584365 + v3 - 1 + v6[v7]));
  return 1;
}
