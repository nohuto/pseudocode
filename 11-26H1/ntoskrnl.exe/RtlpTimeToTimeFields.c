/*
 * XREFs of RtlpTimeToTimeFields
 * Callers:
 *     GetBootSystemTime
 *     HalEfiSetTime
 *     HalpCheckWakeupTimeAndAdjust
 *     HalpQueryVirtualRtc
 *     HalpSetVirtualRtc
 *     HalQueryRealTimeClock
 *     Phase1InitializationDiscard
 *     RtlTimeToTimeFields
 *     WheapGetTimestamp
 * Callees:
 *     RtlpTimeToTimeFieldsNoLeapSeconds
 */

__int64 __fastcall RtlpTimeToTimeFields(__int64 *a1, PTIME_FIELDS a2)
{
  _QWORD *v2; // r8
  unsigned int v4; // edx
  __int64 v5; // rax
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // r11
  char i; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  signed __int64 v15; // rcx
  signed __int64 v16; // rdx
  unsigned __int64 v17; // rbp
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  unsigned int v21; // r11d
  unsigned int v22; // r10d
  unsigned int v23; // r13d
  unsigned int v24; // r10d
  __int64 v25; // rdi
  __int64 *v26; // rbp
  __int16 v27; // ax
  __int16 v28; // bp
  __int16 v29; // bx
  unsigned int v30; // r11d
  __int16 v31; // r13
  unsigned int v32; // edi
  __int16 v33; // r10
  __int16 v34; // cx
  __int64 result; // rax
  __int64 v36; // rbx
  signed __int32 v37[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+60h] [rbp+18h]

  v2 = ExLeapSecondData;
  if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
  {
    return RtlpTimeToTimeFieldsNoLeapSeconds(a1, a2);
  }
  v4 = *((_DWORD *)ExLeapSecondData + 1);
  _InterlockedOr(v37, 0);
  v5 = *a1;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  for ( i = 0; (unsigned int)v8 < v4; i = v6 )
  {
    v36 = v2[v8 + 1];
    if ( v36 < 0 )
    {
      if ( v5 < (v36 & 0x7FFFFFFFFFFFFFFFLL) )
      {
        break;
      }
      --v7;
    }
    else if ( v5 < v36 + 20000000 )
    {
      if ( v5 < v36 + 10000000 )
      {
        if ( v5 < v36 )
        {
          break;
        }
        v6 |= 4u;
      }
      else
      {
        v6 |= 2u;
      }
    }
    else
    {
      ++v7;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  v10 = 10000000LL * v7;
  v11 = v5 - v10;
  if ( (i & 2) != 0 )
  {
    v13 = v11 - 10000000;
    v12 = 10000000 - v11;
  }
  else
  {
    v12 = v10 - v5;
    v13 = v11;
  }
  v14 = v13;
  if ( v13 < 0 )
  {
    v14 = v12;
  }
  v15 = v14 / 0x2710;
  if ( v13 < 0 )
  {
    v15 = -v15;
  }
  v16 = -v15;
  if ( v15 > 0 )
  {
    v16 = v15;
  }
  v17 = (unsigned __int64)(((unsigned __int64)v16 * (unsigned __int128)0xC6D750EBFA67B90EuLL) >> 64) >> 26;
  if ( v15 < 0 )
  {
    v17 = -(__int64)v17;
  }
  v18 = v15 - 86400000 * v17;
  v38 = ((int)v17 + 1) % 7u;
  v19 = (100 * ((unsigned int)v17 % 0x23AB1) + 75) / 0x37BB49;
  v20 = (unsigned int)v17 % 0x23AB1 - 36524 * v19;
  v21 = (100 * (v20 % 0x5B5) + 75) / 0x8EAD;
  v22 = 4 * (v20 / 0x5B5 + 25 * (v19 + 4 * ((unsigned int)v17 / 0x23AB1)));
  v23 = v21 + v22;
  v24 = v21 + (v22 | 1);
  v25 = v23 / 0x64 + (_DWORD)v17 + -365 * v23 - v23 / 0x190 - (v23 >> 2);
  if ( v24 != 400 * (v24 / 0x190) && (v24 == 100 * (v24 / 0x64) || (v24 & 3) != 0) )
  {
    v26 = NormalYearDayToMonth;
    v27 = NormalYearDaysPrecedingMonth[*((unsigned __int8 *)NormalYearDayToMonth + v25)];
  }
  else
  {
    v26 = LeapYearDayToMonth;
    v27 = LeapYearDaysPrecedingMonth[*((unsigned __int8 *)LeapYearDayToMonth + v25)];
  }
  v28 = *((unsigned __int8 *)v26 + v25) + 1;
  v29 = v25 - v27 + 1;
  v30 = v18 / 0x3E8;
  v31 = v23 + 1601;
  v32 = v18 / 0x3E8 / 0x3C / 0x3C;
  v33 = v18 / 0x3E8 % 0x3C;
  v34 = v18 % 0x3E8;
  if ( (v6 & 1) != 0 )
  {
    if ( (i & 2) != 0 )
    {
      ++v33;
    }
  }
  else
  {
    if ( (i & 4) != 0 )
    {
      v34 /= 2;
    }
    if ( (i & 2) != 0 )
    {
      v34 = v34 / 2 + 500;
    }
  }
  result = v38;
  a2->Year = v31;
  a2->Month = v28;
  a2->Day = v29;
  a2->Hour = v32;
  a2->Minute = v30 / 0x3C % 0x3C;
  a2->Weekday = v38;
  a2->Second = v33;
  a2->Milliseconds = v34;
  return result;
}
