/*
 * XREFs of RtlTimeToTimeFields
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTimeToTimeFieldsNoLeapSeconds
 */

void RtlTimeToTimeFields(PLARGE_INTEGER Time, PTIME_FIELDS TimeFields)
{
  _LEAP_SECOND_DATA *LeapSecondData; // rdx
  unsigned int Count; // r10d
  int v5; // r11d
  __int64 QuadPart; // rax
  unsigned int v7; // r14d
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r10
  __int64 v13; // rdx
  signed __int64 v14; // rcx
  signed __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  unsigned int v17; // ecx
  unsigned int v18; // edi
  unsigned int v19; // r10d
  unsigned int v20; // ebx
  unsigned int v21; // r11d
  unsigned int v22; // r13d
  unsigned int v23; // r11d
  int v24; // edi
  unsigned __int8 *v25; // r10
  __int16 v26; // ax
  __int16 v27; // bp
  __int16 v28; // di
  unsigned int v29; // r11d
  __int16 v30; // r13
  unsigned int v31; // esi
  __int16 v32; // r12
  __int16 v33; // r11
  __int16 v34; // cx
  __int64 v35; // rdi
  __int64 v36; // rbx
  signed __int32 v37[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+60h] [rbp+18h]

  LeapSecondData = NtCurrentPeb()->LeapSecondData;
  if ( LeapSecondData && LeapSecondData->Enabled )
  {
    Count = LeapSecondData->Count;
    _InterlockedOr(v37, 0);
    v5 = 0;
    QuadPart = Time->QuadPart;
    v7 = NtCurrentPeb()->LeapSecondFlags & 1;
    v8 = v7;
    if ( Count )
    {
      v35 = 0LL;
      do
      {
        v36 = LeapSecondData->Data[v35].QuadPart;
        if ( v36 < 0 )
        {
          if ( QuadPart < (v36 & 0x7FFFFFFFFFFFFFFFLL) )
          {
            break;
          }
          --v5;
        }
        else if ( QuadPart >= v36 + 20000000 )
        {
          ++v5;
        }
        else if ( QuadPart < v36 + 10000000 )
        {
          if ( QuadPart < v36 )
          {
            break;
          }
          v8 |= 4u;
        }
        else
        {
          v8 |= 2u;
        }
        v35 = (unsigned int)(v35 + 1);
        LOBYTE(v7) = v8;
      }
      while ( (unsigned int)v35 < Count );
    }
    v9 = 10000000LL * v5;
    v10 = QuadPart - v9;
    v11 = v9 - QuadPart;
    v12 = 10000000 - v10;
    if ( (v7 & 2) == 0 )
    {
      v12 = v11;
    }
    v13 = v10 - 10000000;
    if ( (v7 & 2) == 0 )
    {
      v13 = v10;
    }
    if ( v13 < 0 )
    {
      v14 = -(__int64)(v12 / 0x2710);
    }
    else
    {
      v14 = v13 / 0x2710uLL;
    }
    v15 = -v14;
    if ( v14 > 0 )
    {
      v15 = v14;
    }
    v16 = (unsigned __int64)(((unsigned __int64)v15 * (unsigned __int128)0xC6D750EBFA67B90EuLL) >> 64) >> 26;
    if ( v14 < 0 )
    {
      v16 = -(__int64)v16;
    }
    v17 = v14 - 86400000 * v16;
    v38 = ((int)v16 + 1) % 7u;
    v18 = (100 * ((unsigned int)v16 % 0x23AB1) + 75) / 0x37BB49;
    v19 = (unsigned int)v16 % 0x23AB1 - 36524 * v18;
    v20 = (100 * (v19 % 0x5B5) + 75) / 0x8EAD;
    v21 = 4 * (v19 / 0x5B5 + 25 * (v18 + 4 * ((unsigned int)v16 / 0x23AB1)));
    v22 = v20 + v21;
    v23 = v20 + (v21 | 1);
    v24 = v22 / 0x64 + v16 + -365 * v22 - v22 / 0x190 - (v22 >> 2);
    if ( v23 != 400 * (v23 / 0x190) && (v23 == 100 * (v23 / 0x64) || (v23 & 3) != 0) )
    {
      v25 = &NormalYearDayToMonth[v24];
      v26 = NormalYearDaysPrecedingMonth[*v25];
    }
    else
    {
      v25 = &LeapYearDayToMonth[v24];
      v26 = LeapYearDaysPrecedingMonth[*v25];
    }
    v27 = *v25 + 1;
    v28 = v24 - v26 + 1;
    v29 = v17 / 0x3E8 / 0x3C;
    v30 = v22 + 1601;
    v31 = v29 / 0x3C;
    v32 = v29 % 0x3C;
    v33 = v17 / 0x3E8 % 0x3C;
    v34 = v17 % 0x3E8;
    if ( (v8 & 1) != 0 )
    {
      if ( (v7 & 2) != 0 )
      {
        ++v33;
      }
    }
    else
    {
      if ( (v7 & 4) != 0 )
      {
        v34 /= 2;
      }
      if ( (v7 & 2) != 0 )
      {
        v34 = v34 / 2 + 500;
      }
    }
    TimeFields->Year = v30;
    TimeFields->Month = v27;
    TimeFields->Day = v28;
    TimeFields->Hour = v31;
    TimeFields->Minute = v32;
    TimeFields->Weekday = v38;
    TimeFields->Second = v33;
    TimeFields->Milliseconds = v34;
  }
  else
  {
    RtlpTimeToTimeFieldsNoLeapSeconds((__int64 *)Time, TimeFields);
  }
}
