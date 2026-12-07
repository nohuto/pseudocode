/*
 * XREFs of RtlCutoverTimeToSystemTime
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 */

BOOLEAN RtlCutoverTimeToSystemTime(
        PTIME_FIELDS CutoverTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER CurrentSystemTime,
        BOOLEAN ThisYear)
{
  PTIME_FIELDS v6; // r14
  __int16 Day; // r13
  __int16 Weekday; // r15
  bool v10; // r12
  __int16 Month; // ax
  __int16 v12; // si
  __int16 v13; // di
  __int16 Milliseconds; // ax
  __int16 v15; // r15
  __int16 i; // r14
  __int16 v18; // [rsp+20h] [rbp-40h]
  __int16 v19; // [rsp+22h] [rbp-3Eh]
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  __int16 v21[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v22; // [rsp+34h] [rbp-2Ch]
  __int16 Hour; // [rsp+36h] [rbp-2Ah]
  __int16 Minute; // [rsp+38h] [rbp-28h]
  __int16 Second; // [rsp+3Ah] [rbp-26h]
  __int16 v26; // [rsp+3Ch] [rbp-24h]
  __int16 v27; // [rsp+3Eh] [rbp-22h]
  __int128 v28; // [rsp+40h] [rbp-20h] BYREF
  __int128 v29; // [rsp+50h] [rbp-10h] BYREF

  v6 = CutoverTime;
  v28 = 0LL;
  RtlpTimeToTimeFields((__int64 *)CurrentSystemTime, &v28, 0LL);
  if ( !v6->Year )
  {
    Day = v6->Day;
    v22 = 0;
    v20 = 0LL;
    v29 = 0LL;
    if ( Day <= 5 && Day )
    {
      Weekday = v6->Weekday;
      v10 = 0;
      Month = v6->Month;
      v12 = v28;
      v18 = Weekday;
      v19 = Month;
      if ( !ThisYear )
      {
        if ( Month >= SWORD1(v28) )
        {
          v10 = Month <= SWORD1(v28);
        }
        else
        {
          v12 = v28 + 1;
        }
      }
      while ( 1 )
      {
        v21[1] = Month;
        Hour = v6->Hour;
        v13 = 1;
        Minute = v6->Minute;
        Second = v6->Second;
        Milliseconds = v6->Milliseconds;
        v27 = 0;
        v26 = Milliseconds;
        v21[0] = v12;
        v22 = 1;
        if ( !RtlpTimeFieldsToTime(v21, &v20, 0LL) )
        {
          break;
        }
        RtlpTimeToTimeFields(&v20, &v29, 0LL);
        if ( SHIWORD(v29) <= Weekday )
        {
          if ( SHIWORD(v29) < Weekday )
          {
            v13 = Weekday - HIWORD(v29) + 1;
          }
        }
        else
        {
          v13 = Weekday - HIWORD(v29) + 8;
        }
        v15 = v13;
        if ( Day > 1 )
        {
          for ( i = 1; i < Day; ++i )
          {
            v13 += 7;
            v22 = v13;
            if ( !RtlpTimeFieldsToTime(v21, &v20, 0LL) )
            {
              break;
            }
            RtlpTimeToTimeFields(&v20, &v29, 0LL);
            v15 = WORD2(v29);
          }
          v6 = CutoverTime;
        }
        v22 = v15;
        if ( !RtlpTimeFieldsToTime(v21, &v20, 0LL) )
        {
          break;
        }
        if ( !v10 || v15 >= SWORD2(v28) && (v15 != WORD2(v28) || v20 >= CurrentSystemTime->QuadPart) )
        {
          SystemTime->QuadPart = v20;
          return 1;
        }
        Weekday = v18;
        v10 = 0;
        Month = v19;
        ++v12;
      }
    }
    return 0;
  }
  return RtlpTimeFieldsToTime(&v6->Year, (__int64 *)SystemTime, 0LL)
      && (ThisYear || SystemTime->QuadPart >= CurrentSystemTime->QuadPart);
}
