/*
 * XREFs of GetCutOverTime @ 0x1800534EC
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x180052BE0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180052D30 (TzSpecificLocalTimeToSystemTime.c)
 *     AddTimeZoneRules @ 0x1800BEF04 (AddTimeZoneRules.c)
 * Callees:
 *     FindTimeZoneCache @ 0x180010448 (FindTimeZoneCache.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     StoreTimeZoneCache @ 0x180053694 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall GetCutOverTime(
        PTIME_FIELDS CutoverTimeFields,
        PTIME_FIELDS a2,
        PLARGE_INTEGER CurrentTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER SystemTimea)
{
  _TIME_FIELDS v9; // xmm1
  _TIME_FIELDS TimeFields; // [rsp+20h] [rbp-1F8h] BYREF
  _TIME_FIELDS v12; // [rsp+30h] [rbp-1E8h]
  _TIME_FIELDS v13; // [rsp+40h] [rbp-1D8h]
  LONGLONG QuadPart; // [rsp+50h] [rbp-1C8h]
  LONGLONG v15; // [rsp+58h] [rbp-1C0h]

  RtlTimeToTimeFields(CurrentTime, &TimeFields);
  v9 = *a2;
  v12 = *CutoverTimeFields;
  v13 = v9;
  if ( (unsigned int)FindTimeZoneCache(1, &TimeFields) )
  {
    SystemTime->QuadPart = QuadPart;
    SystemTimea->QuadPart = v15;
    return 1LL;
  }
  if ( RtlCutoverTimeToSystemTime(CutoverTimeFields, SystemTime, CurrentTime, 1u)
    && RtlCutoverTimeToSystemTime(a2, SystemTimea, CurrentTime, 1u) )
  {
    QuadPart = SystemTime->QuadPart;
    v15 = SystemTimea->QuadPart;
    StoreTimeZoneCache(1LL, &TimeFields);
    return 1LL;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
