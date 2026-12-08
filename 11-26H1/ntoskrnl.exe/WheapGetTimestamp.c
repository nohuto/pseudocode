/*
 * XREFs of WheapGetTimestamp
 * Callers:
 *     WheaInitializeRecordHeader
 * Callees:
 *     RtlpTimeToTimeFields
 */

__int64 __fastcall WheapGetTimestamp(_BYTE *a1)
{
  int Year; // ecx
  __int64 result; // rax
  TIME_FIELDS v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  RtlpTimeToTimeFields(&v5, &v4);
  Year = v4.Year;
  *a1 = v4.Second;
  a1[1] = v4.Minute;
  a1[2] = v4.Hour;
  *(_QWORD *)a1 &= ~0x1000000uLL;
  a1[4] = v4.Day;
  a1[5] = v4.Month;
  result = (unsigned int)(100 * (Year / 100));
  a1[7] = Year / 100;
  a1[6] = Year % 100;
  return result;
}
