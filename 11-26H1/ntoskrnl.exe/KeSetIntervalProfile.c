/*
 * XREFs of KeSetIntervalProfile
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpTimeProfileStart
 *     NtSetIntervalProfile
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeGenericProcessorCallback
 *     KeQueryIntervalProfile
 */

__int64 __fastcall KeSetIntervalProfile(int a1, int a2)
{
  __int64 result; // rax
  int v3; // edi
  unsigned __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-20h]
  _QWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  v7 = 0LL;
  v8 = 0;
  v6 = 0LL;
  if ( (WORD2(PerfGlobalGroupMask) & 0x402) != 0 )
  {
    result = KeQueryIntervalProfile(a2);
    v3 = result;
  }
  if ( a2 == 1 )
  {
    KiProfileAlignmentFixupInterval = a1;
  }
  else
  {
    v6 = __PAIR64__(a1, a2);
    result = KeGenericProcessorCallback((__int64 *)&KeActiveProcessors, (__int64)KiSetIntervalWorker, (__int64)&v6, 1);
  }
  if ( (WORD2(PerfGlobalGroupMask) & 0x402) != 0 )
  {
    result = KeQueryIntervalProfile(a2);
    if ( (_DWORD)result != v3 )
    {
      v7 = __PAIR64__(result, a2);
      v9[0] = &v7;
      v8 = v3;
      v9[1] = 12LL;
      return EtwTraceKernelEvent((unsigned int)v9, 1, 536871938, 3912, 5249282);
    }
  }
  return result;
}
