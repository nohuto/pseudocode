/*
 * XREFs of MmProbeAndLockPagesPrivate
 * Callers:
 *     sub_140A25494
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     MiProbeAndLockPages
 *     RtlRaiseStatus
 */

__int64 __fastcall MmProbeAndLockPagesPrivate(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0LL;
  v2[0] = 7LL;
  result = MiProbeAndLockPages((struct _MDL *)a1, v2);
  if ( (int)result < 0 )
  {
    RtlRaiseStatus(result);
  }
  return result;
}
