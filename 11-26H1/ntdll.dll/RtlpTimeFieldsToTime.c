/*
 * XREFs of RtlpTimeFieldsToTime
 * Callers:
 *     RtlCutoverTimeToSystemTime
 *     RtlTimeFieldsToTime
 * Callees:
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 */

char __fastcall RtlpTimeFieldsToTime(__int16 *a1, __int64 *a2, __int64 *a3)
{
  _LEAP_SECOND_DATA *LeapSecondData; // r10
  unsigned int Count; // esi
  unsigned int v7; // r8d
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // rdi
  int v12; // ebp
  __int16 *v13; // r14
  int v14; // r8d
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ebx
  int v18; // r13d
  unsigned int v19; // r11d
  __int64 v21; // rax
  __int64 i; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rdi
  int v29; // r13d
  __int16 *v30; // r14
  int v31; // r9d
  int v32; // edx
  __int16 v33; // di
  __int64 v35; // rdx
  __int64 QuadPart; // rbx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  signed __int32 v41[8]; // [rsp+0h] [rbp-68h] BYREF
  __int16 v42; // [rsp+20h] [rbp-48h]
  int v43; // [rsp+24h] [rbp-44h]
  __int64 v44; // [rsp+28h] [rbp-40h]
  unsigned __int64 v45; // [rsp+30h] [rbp-38h]
  __int16 v46; // [rsp+88h] [rbp+20h]
  __int16 v47; // [rsp+88h] [rbp+20h]

  LeapSecondData = NtCurrentPeb()->LeapSecondData;
  if ( !LeapSecondData || !LeapSecondData->Enabled )
  {
    return RtlpTimeFieldsToTimeNoLeapSeconds(a1, a2);
  }
  Count = LeapSecondData->Count;
  _InterlockedOr(v41, 0);
  v7 = NtCurrentPeb()->LeapSecondFlags & 1;
  if ( a3 )
  {
    v44 = *a3;
  }
  else
  {
    v44 = 0LL;
  }
  v8 = a1[1];
  if ( v7 )
  {
    if ( a1[5] == 60 )
    {
      v43 = 59;
      v7 |= 2u;
    }
    else
    {
      LOWORD(v43) = a1[5];
    }
    if ( v8 >= 1 )
    {
      v26 = a1[2];
      if ( v26 >= 1 )
      {
        v27 = *a1;
        if ( v27 - 1601 <= 0x722A )
        {
          v28 = (unsigned int)(v8 - 1);
          if ( (unsigned int)v28 <= 0xB )
          {
            v29 = v26 - 1;
            v30 = LeapYearDaysPrecedingMonth;
            if ( v27 != 400 * (v27 / 0x190) && (v27 == 100 * (v27 / 0x64) || (v27 & 3) != 0) )
            {
              v31 = NormalYearDaysPrecedingMonth[v8];
              v45 = 2 * v28;
              v32 = NormalYearDaysPrecedingMonth[v28];
            }
            else
            {
              v31 = LeapYearDaysPrecedingMonth[v8];
              v45 = 2LL * (unsigned int)v28;
              v32 = LeapYearDaysPrecedingMonth[v45 / 2];
            }
            if ( (__int16)v29 < v31 - v32 )
            {
              v47 = a1[3];
              if ( (unsigned __int16)v47 <= 0x17u )
              {
                v42 = a1[4];
                if ( (unsigned __int16)v42 <= 0x3Bu )
                {
                  v33 = v43;
                  if ( (unsigned __int16)v43 <= 0x3Bu )
                  {
                    LOWORD(v43) = a1[6];
                    if ( (unsigned __int16)v43 <= 0x3E7u )
                    {
                      if ( v27 - 1600 != 400 * ((v27 - 1600) / 0x190)
                        && (v27 - 1600 == 100 * ((v27 - 1600) / 0x64) || (v27 & 3) != 0) )
                      {
                        v30 = NormalYearDaysPrecedingMonth;
                      }
                      v21 = 10000
                          * ((unsigned int)(1000 * (v33 + 60 * (v42 + 60 * v47)) + (__int16)v43)
                           + 86400000LL
                           * (int)(v29
                                 + 365 * v27
                                 + (v27 - 1601) / 0x190
                                 - ((4 * ((v27 - 1601) / 0x190)) & 0x7FFFFFF)
                                 + ((v27 - 1601) >> 2)
                                 - 584365
                                 + v30[v45 / 2]));
                      v35 = 0LL;
                      while ( (unsigned int)v35 < Count )
                      {
                        QuadPart = LeapSecondData->Data[v35].QuadPart;
                        if ( QuadPart < 0 )
                        {
                          v39 = (QuadPart & 0x7FFFFFFFFFFFFFFFLL) - v44;
                          if ( v21 < v39 + 10000000 )
                          {
                            if ( v21 >= v39 )
                            {
                              return 0;
                            }
                            break;
                          }
                          v38 = -10000000LL;
                        }
                        else
                        {
                          v37 = QuadPart - v44;
                          if ( v21 < v37 + 10000000 )
                          {
                            if ( v21 >= v37 )
                            {
                              v7 |= 4u;
                            }
                            break;
                          }
                          v38 = 10000000LL;
                        }
                        v35 = (unsigned int)(v35 + 1);
                        v21 += v38;
                      }
                      if ( (v7 & 2) == 0 )
                      {
                        goto LABEL_27;
                      }
                      if ( v7 >= 4 )
                      {
                        v21 += 10000000LL;
                        goto LABEL_27;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return 0;
  }
  if ( v8 < 1 )
  {
    return 0;
  }
  v9 = a1[2];
  if ( v9 < 1 )
  {
    return 0;
  }
  v10 = *a1;
  if ( (unsigned __int16)(*a1 - 1601) > 0x722Au )
  {
    return 0;
  }
  v11 = (unsigned int)(v8 - 1);
  if ( (unsigned int)v11 > 0xB )
  {
    return 0;
  }
  v12 = v9 - 1;
  v13 = LeapYearDaysPrecedingMonth;
  if ( v10 != 400 * (v10 / 0x190) && (v10 == 100 * (v10 / 0x64) || (v10 & 3) != 0) )
  {
    v14 = NormalYearDaysPrecedingMonth[v8];
    v15 = v11;
    v16 = NormalYearDaysPrecedingMonth[v15];
  }
  else
  {
    v14 = LeapYearDaysPrecedingMonth[v8];
    v15 = v11;
    v16 = LeapYearDaysPrecedingMonth[v15];
  }
  if ( (__int16)v12 >= v14 - v16 )
  {
    return 0;
  }
  v17 = a1[3];
  if ( (unsigned __int16)v17 > 0x17u )
  {
    return 0;
  }
  v18 = a1[4];
  if ( (unsigned __int16)v18 > 0x3Bu )
  {
    return 0;
  }
  v46 = a1[5];
  if ( (unsigned __int16)v46 > 0x3Bu )
  {
    return 0;
  }
  LOWORD(v43) = a1[6];
  if ( (unsigned __int16)v43 > 0x3E7u )
  {
    return 0;
  }
  v19 = v10 - 1600;
  if ( v19 != 400 * (v19 / 0x190) && (v19 == 100 * (v19 / 0x64) || (v10 & 3) != 0) )
  {
    v13 = NormalYearDaysPrecedingMonth;
  }
  v21 = 10000
      * ((unsigned int)(1000 * (v46 + 60 * (v18 + 60 * v17)) + (__int16)v43)
       + 86400000LL
       * (int)(v12 + 365 * v10 + (v10 - 1601) / 0x190 - (v10 - 1601) / 0x64 + ((v10 - 1601) >> 2) - 584365 + v13[v15]));
  for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
  {
    v24 = LeapSecondData->Data[i].QuadPart;
    if ( v24 >= 0 )
    {
      v40 = v24 - v44;
      if ( v21 < v40 + 10000000 )
      {
        if ( v21 < v40 )
        {
          break;
        }
        v21 = 2 * v21 - v40;
      }
      else
      {
        v21 += 10000000LL;
      }
    }
    else
    {
      v25 = (v24 & 0x7FFFFFFFFFFFFFFFLL) - v44;
      if ( v21 < v25 + 10000000 )
      {
        if ( v21 < v25 )
        {
          break;
        }
        return 0;
      }
      v21 -= 10000000LL;
    }
  }
LABEL_27:
  *a2 = v21;
  return 1;
}
