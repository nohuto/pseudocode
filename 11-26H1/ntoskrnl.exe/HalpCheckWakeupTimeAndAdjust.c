/*
 * XREFs of HalpCheckWakeupTimeAndAdjust
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpAcpiPmRegisterWrite
 *     HalpSetWakeAlarm
 *     HalQueryRealTimeClock
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 */

char HalpCheckWakeupTimeAndAdjust()
{
  unsigned int v0; // eax
  __int64 v1; // rcx
  __int128 v3; // [rsp+30h] [rbp-10h] BYREF
  __int16 v4; // [rsp+50h] [rbp+10h] BYREF
  __int64 v5; // [rsp+58h] [rbp+18h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0;
  v6 = 0LL;
  v0 = (unsigned int)HalpPlatformFlags >> 2;
  v3 = 0LL;
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    if ( HIBYTE(HalpWakeupState) )
    {
      LOBYTE(v0) = HalQueryRealTimeClock(&v3);
      if ( (_BYTE)v0 )
      {
        RtlpTimeFieldsToTime((__int16 *)&v3, &v5);
        RtlpTimeFieldsToTime((__int16 *)&xmmword_140F89442, (__int64 *)&v6);
        LOBYTE(v0) = v5;
        if ( v6 <= v5 + 300000000 )
        {
          v5 += 300000000LL;
          RtlpTimeToTimeFields(&v5, (PTIME_FIELDS)&v3);
          xmmword_140F89442 = v3;
          HalpSetWakeAlarm(v1, (unsigned __int8 *)&v3);
          LOBYTE(v0) = 0;
          v4 = 1024;
          if ( PmRegisters[0] )
          {
            LOBYTE(v0) = HalpAcpiPmRegisterWrite(0, 0, (__int64)&v4, 2u, 0LL);
          }
          if ( byte_140F89110 )
          {
            LOBYTE(v0) = HalpAcpiPmRegisterWrite(3, 0, (__int64)&v4, 2u, 0LL);
          }
        }
      }
    }
  }
  return v0;
}
