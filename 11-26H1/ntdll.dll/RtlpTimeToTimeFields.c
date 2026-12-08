/*
 * XREFs of RtlpTimeToTimeFields
 * Callers:
 *     RtlCutoverTimeToSystemTime
 * Callees:
 *     RtlpTimeToTimeFieldsNoLeapSeconds
 */

__int64 __fastcall RtlpTimeToTimeFields(__int64 *a1, _WORD *a2, __int64 *a3)
{
  _LEAP_SECOND_DATA *LeapSecondData; // rdx
  unsigned int Count; // r10d
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // r11d
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // r10
  __int64 v15; // rdx
  signed __int64 v16; // rcx
  signed __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  unsigned int v19; // ecx
  unsigned int v20; // edi
  unsigned int v21; // r10d
  unsigned int v22; // ebx
  unsigned int v23; // r11d
  unsigned int v24; // r13d
  unsigned int v25; // r11d
  int v26; // edi
  unsigned __int8 *v27; // r10
  __int16 v28; // ax
  __int16 v29; // bp
  __int16 v30; // di
  unsigned int v31; // r11d
  __int16 v32; // r13
  unsigned int v33; // esi
  __int16 v34; // r12
  __int16 v35; // r11
  __int16 v36; // cx
  __int64 result; // rax
  __int64 v38; // rsi
  __int64 QuadPart; // rdi
  __int64 v40; // rdi
  signed __int32 v41[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v42; // [rsp+68h] [rbp+20h]

  LeapSecondData = NtCurrentPeb()->LeapSecondData;
  if ( !LeapSecondData || !LeapSecondData->Enabled )
  {
    return RtlpTimeToTimeFieldsNoLeapSeconds(a1, (PTIME_FIELDS)a2);
  }
  Count = LeapSecondData->Count;
  _InterlockedOr(v41, 0);
  v6 = NtCurrentPeb()->LeapSecondFlags & 1;
  if ( a3 )
  {
    v7 = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *a1;
  v9 = 0;
  v10 = v6;
  if ( Count )
  {
    v38 = 0LL;
    do
    {
      QuadPart = LeapSecondData->Data[v38].QuadPart;
      if ( QuadPart < 0 )
      {
        if ( v8 < (QuadPart & 0x7FFFFFFFFFFFFFFFLL) - v7 )
        {
          break;
        }
        --v9;
      }
      else
      {
        v40 = QuadPart - v7;
        if ( v8 >= v40 + 20000000 )
        {
          ++v9;
        }
        else if ( v8 < v40 + 10000000 )
        {
          if ( v8 < v40 )
          {
            break;
          }
          v10 |= 4u;
        }
        else
        {
          v10 |= 2u;
        }
      }
      v38 = (unsigned int)(v38 + 1);
      LOBYTE(v6) = v10;
    }
    while ( (unsigned int)v38 < Count );
  }
  v11 = 10000000LL * v9;
  v12 = v8 - v11;
  v13 = v11 - v8;
  v14 = 10000000 - v12;
  if ( (v6 & 2) == 0 )
  {
    v14 = v13;
  }
  v15 = v12 - 10000000;
  if ( (v6 & 2) == 0 )
  {
    v15 = v12;
  }
  if ( v15 < 0 )
  {
    v16 = -(__int64)(v14 / 0x2710);
  }
  else
  {
    v16 = v15 / 0x2710uLL;
  }
  v17 = -v16;
  if ( v16 > 0 )
  {
    v17 = v16;
  }
  v18 = (unsigned __int64)(((unsigned __int64)v17 * (unsigned __int128)0xC6D750EBFA67B90EuLL) >> 64) >> 26;
  if ( v16 < 0 )
  {
    v18 = -(__int64)v18;
  }
  v19 = v16 - 86400000 * v18;
  v42 = ((int)v18 + 1) % 7u;
  v20 = (100 * ((unsigned int)v18 % 0x23AB1) + 75) / 0x37BB49;
  v21 = (unsigned int)v18 % 0x23AB1 - 36524 * v20;
  v22 = (100 * (v21 % 0x5B5) + 75) / 0x8EAD;
  v23 = 4 * (v21 / 0x5B5 + 25 * (v20 + 4 * ((unsigned int)v18 / 0x23AB1)));
  v24 = v22 + v23;
  v25 = v22 + (v23 | 1);
  v26 = v24 / 0x64 + v18 + -365 * v24 - v24 / 0x190 - (v24 >> 2);
  if ( v25 != 400 * (v25 / 0x190) && (v25 == 100 * (v25 / 0x64) || (v25 & 3) != 0) )
  {
    v27 = &NormalYearDayToMonth[v26];
    v28 = NormalYearDaysPrecedingMonth[*v27];
  }
  else
  {
    v27 = &LeapYearDayToMonth[v26];
    v28 = LeapYearDaysPrecedingMonth[*v27];
  }
  v29 = *v27 + 1;
  v30 = v26 - v28 + 1;
  v31 = v19 / 0x3E8 / 0x3C;
  v32 = v24 + 1601;
  v33 = v31 / 0x3C;
  v34 = v31 % 0x3C;
  v35 = v19 / 0x3E8 % 0x3C;
  v36 = v19 % 0x3E8;
  if ( (v10 & 1) != 0 )
  {
    if ( (v6 & 2) != 0 )
    {
      ++v35;
    }
  }
  else
  {
    if ( (v6 & 4) != 0 )
    {
      v36 /= 2;
    }
    if ( (v6 & 2) != 0 )
    {
      v36 = v36 / 2 + 500;
    }
  }
  result = v42;
  *a2 = v32;
  a2[1] = v29;
  a2[2] = v30;
  a2[3] = v33;
  a2[4] = v34;
  a2[7] = v42;
  a2[5] = v35;
  a2[6] = v36;
  return result;
}
