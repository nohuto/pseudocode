/*
 * XREFs of RtlpTimeToTimeFieldsNoLeapSeconds
 * Callers:
 *     RtlpTimeToTimeFields
 *     RtlTimeToTimeFields
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpTimeToTimeFieldsNoLeapSeconds(__int64 *a1, PTIME_FIELDS a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  signed __int64 v5; // rcx
  signed __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // r9d
  unsigned int v11; // r11d
  unsigned int v12; // r10d
  unsigned int v13; // ebx
  unsigned int v14; // r9d
  __int64 v15; // rdi
  unsigned __int8 *v16; // r8
  __int16 v17; // ax
  unsigned int v18; // r9d
  __int64 result; // rax

  v2 = *a1;
  v4 = -*a1;
  if ( v4 < 0 )
  {
    v4 = v2;
  }
  v5 = v4 / 0x2710uLL;
  if ( v2 < 0 )
  {
    v5 = -v5;
  }
  v6 = -v5;
  if ( v5 > 0 )
  {
    v6 = v5;
  }
  v7 = (unsigned __int64)(((unsigned __int64)v6 * (unsigned __int128)0xC6D750EBFA67B90EuLL) >> 64) >> 26;
  if ( v5 < 0 )
  {
    v7 = -(__int64)v7;
  }
  v8 = v5 - 86400000 * v7;
  a2->Weekday = ((int)v7 + 1) % 7u;
  v9 = (100 * ((unsigned int)v7 % 0x23AB1) + 75) / 0x37BB49;
  v10 = (unsigned int)v7 % 0x23AB1 - 36524 * v9;
  v11 = (100 * (v10 % 0x5B5) + 75) / 0x8EAD;
  v12 = 4 * (v10 / 0x5B5 + 25 * (v9 + 4 * ((unsigned int)v7 / 0x23AB1)));
  v13 = v11 + v12;
  v14 = v11 + (v12 | 1);
  v15 = v13 / 0x64 + (_DWORD)v7 + -365 * v13 - v13 / 0x190 - (v13 >> 2);
  if ( v14 != 400 * (v14 / 0x190) && (v14 == 100 * (v14 / 0x64) || (v14 & 3) != 0) )
  {
    v16 = NormalYearDayToMonth;
    v17 = NormalYearDaysPrecedingMonth[NormalYearDayToMonth[v15]];
  }
  else
  {
    v16 = LeapYearDayToMonth;
    v17 = LeapYearDaysPrecedingMonth[LeapYearDayToMonth[v15]];
  }
  a2->Month = v16[v15] + 1;
  a2->Day = v15 - v17 + 1;
  v18 = v8 / 0x3E8 / 0x3C;
  a2->Year = v13 + 1601;
  a2->Hour = v18 / 0x3C;
  a2->Minute = v18 % 0x3C;
  a2->Second = v8 / 0x3E8 % 0x3C;
  result = 1000LL;
  a2->Milliseconds = v8 % 0x3E8;
  return result;
}
