/*
 * XREFs of HalEfiSetTime
 * Callers:
 *     HalSetRealTimeClock
 * Callees:
 *     __security_check_cookie
 *     HalpCallEfiGetTime
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeToTimeFields
 */

__int64 __fastcall HalEfiSetTime(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  KPCR *Pcr; // rdx
  __int64 v8; // r8
  TIME_FIELDS v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+38h] [rbp-18h] BYREF

  v11 = 0LL;
  v9 = 0LL;
  if ( !HalEfiRuntimeServicesTable || !*HalEfiRuntimeServicesTable || !HalEfiRuntimeServicesTable[1] )
  {
    return 3221225474LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
  HalpEfiStartRuntimeCode(1u);
  v3 = HalpCallEfiGetTime((__int64)&v11);
  _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFFE);
  HalpEfiDecrementEfiCall(&HalpEfiTimeCalls, v4, v3);
  result = HalpConvertEfiToNtStatus(v5);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int64)(SWORD6(v11) + 1440LL) > 0xB40 )
    {
      if ( ExpRealTimeIsUniversal )
      {
        WORD6(v11) = 0;
        BYTE14(v11) = 0;
        v10 = *a1;
      }
      else
      {
        WORD6(v11) = *(_QWORD *)&SharedUserData.TimeZoneBias.LowPart / 0x23C34600uLL;
        v10 = *a1 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
        if ( SharedUserData.TimeZoneId )
        {
          if ( SharedUserData.TimeZoneId == 1 )
          {
            BYTE14(v11) = 1;
          }
          else if ( SharedUserData.TimeZoneId == 2 )
          {
            BYTE14(v11) = 3;
          }
        }
        else
        {
          BYTE14(v11) = 0;
        }
      }
    }
    else
    {
      v10 = *a1 - 600000000LL * SWORD6(v11);
    }
    RtlpTimeToTimeFields(&v10, &v9);
    LOWORD(v11) = v9.Year;
    BYTE2(v11) = v9.Month;
    BYTE3(v11) = v9.Day;
    BYTE4(v11) = v9.Hour;
    BYTE5(v11) = v9.Minute;
    BYTE6(v11) = v9.Second;
    DWORD2(v11) = 1000000 * v9.Milliseconds;
    HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
    HalpEfiIncrementEfiCall(&HalpEfiTimeWrites);
    HalpEfiStartRuntimeCode(2u);
    v6 = ((__int64 (__fastcall *)(__int128 *))HalEfiRuntimeServicesTable[1])(&v11);
    Pcr = KeGetPcr();
    _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFFFD);
    HalpEfiDecrementEfiCall(&HalpEfiTimeWrites, Pcr, v6);
    HalpEfiDecrementEfiCall(&HalpEfiTimeCalls);
    return HalpConvertEfiToNtStatus(v8);
  }
  return result;
}
