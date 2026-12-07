/*
 * XREFs of HalpQueryPostSleepStats
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpQueryPostSleepStats(_DWORD *a1)
{
  LARGE_INTEGER v2; // r8
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  v2 = PerformanceFrequency;
  *a1 = (unsigned __int64)(1000 * (qword_140F892A8 + qword_140F892D0 - qword_140F892B0 - HalpHiberResumePerf))
      / PerformanceFrequency.QuadPart;
  a1[1] = (unsigned __int64)(1000 * (qword_140F892E0 + qword_140F892F8 - qword_140F892E8 - qword_140F892D8))
        / v2.QuadPart;
  a1[2] = (unsigned __int64)(1000 * qword_140F892B8) / v2.QuadPart;
  a1[3] = (unsigned __int64)(1000 * qword_140F892C0) / v2.QuadPart;
  a1[4] = (unsigned __int64)(1000 * qword_140F892C8) / v2.QuadPart;
  a1[5] = (unsigned __int64)(1000 * qword_140F892F0) / v2.QuadPart;
  return 0LL;
}
