/*
 * XREFs of IpmiLibpGetTimeout
 * Callers:
 *     IpmiLibpKcsRequestAndReceive
 *     IpmiLibpKcsSpinRegister
 * Callees:
 *     KeQueryPerformanceCounter
 */

LONGLONG __fastcall IpmiLibpGetTimeout(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
  return v3.QuadPart + PerformanceFrequency.QuadPart / 1000000 * a2;
}
