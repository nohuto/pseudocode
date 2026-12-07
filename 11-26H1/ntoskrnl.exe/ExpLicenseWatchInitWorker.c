/*
 * XREFs of ExpLicenseWatchInitWorker
 * Callers:
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlQueryVsmConnection
 */

__int64 ExpLicenseWatchInitWorker()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  int v2; // ecx
  bool v3; // r10
  unsigned __int64 v4; // r9
  __int64 result; // rax
  unsigned __int8 v6; // r8

  _mm_lfence();
  v0 = KiProcessorBlock[0];
  v1 = *(_QWORD *)(KiProcessorBlock[0] + 120);
  *(_QWORD *)(KiProcessorBlock[0] + 120) = 0LL;
  *(_QWORD *)(v0 + 112) = 0LL;
  v3 = HvlQueryVsmConnection(0LL) == 0;
  v4 = __rdtsc() >> 3;
  result = (unsigned int)(1374389535 * v4);
  v6 = v2 + 1;
  if ( (unsigned int)v4 % 0x64 <= 3 )
  {
    v6 = v3 && InitSafeBootMode != v2;
  }
  if ( !(v6 | (SharedUserData.KdDebuggerEnabled >> 1)) )
  {
    result = guard_dispatch_icall_no_overrides(v1);
    if ( (_DWORD)result != 1 )
    {
      KeBugCheckEx(0x9Au, 0x42424242uLL, 0xC000026AuLL, 0LL, 0LL);
    }
  }
  return result;
}
