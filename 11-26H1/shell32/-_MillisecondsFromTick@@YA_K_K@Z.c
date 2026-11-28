/*
 * XREFs of ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378
 * Callers:
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145100 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145180 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801451F0 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803C3440 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803C5498 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall _MillisecondsFromTick(__int64 a1)
{
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  return ((Frequency.QuadPart + 999) / 1000 + a1 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
}
