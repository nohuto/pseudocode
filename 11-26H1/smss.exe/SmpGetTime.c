/*
 * XREFs of SmpGetTime
 * Callers:
 *     SmpFinishPFROLogging
 *     SmpLogPFROError
 * Callees:
 *     <none>
 */

void __fastcall SmpGetTime(PTIME_FIELDS TimeFields, __int64 a2, __int64 a3, LARGE_INTEGER *a4)
{
  KSYSTEM_TIME *SystemTimeAndBias; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v7.QuadPart = 0LL;
  SystemTimeAndBias = RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v6, 0LL, 0LL, a4);
  v7.QuadPart = (LONGLONG)SystemTimeAndBias - v6;
  RtlTimeToTimeFields(&v7, TimeFields);
}
