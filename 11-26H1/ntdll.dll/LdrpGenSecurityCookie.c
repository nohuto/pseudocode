/*
 * XREFs of LdrpGenSecurityCookie
 * Callers:
 *     LdrInitSecurityCookie
 * Callees:
 *     NtQueryPerformanceCounter
 */

unsigned __int64 __fastcall LdrpGenSecurityCookie(__int64 a1)
{
  int UniqueProcess; // r15d
  int UniqueThread; // r14d
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
  return a1 ^ PerformanceCounter.QuadPart ^ UniqueProcess ^ UniqueThread ^ (unsigned int)((SharedUserData.TickCountQuad
                                                                                         * SharedUserData.TickCountMultiplier) >> 24) ^ (int)SharedUserData.SystemTime.LowPart ^ (unsigned __int64)SharedUserData.SystemTime.High1Time ^ (((unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) ^ ((unsigned __int64)PerformanceCounter.LowPart << 8)) << 24);
}
