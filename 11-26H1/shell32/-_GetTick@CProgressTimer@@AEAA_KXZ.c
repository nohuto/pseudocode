/*
 * XREFs of ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC
 * Callers:
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145100 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145180 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801451F0 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x1803C3A90 (-PauseTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?ResumeTimer@CProgressTimer@@UEAAJXZ @ 0x1803C3E00 (-ResumeTimer@CProgressTimer@@UEAAJXZ.c)
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x1803C5E74 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LARGE_INTEGER __fastcall CProgressTimer::_GetTick(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}
