/*
 * XREFs of ExpPrmWaitForForZeroActiveCount
 * Callers:
 *     ExpPrmNotifyInterfaceChange
 *     ExpPrmTargetDeviceChangeCallback
 * Callees:
 *     KeDelayExecutionThread
 */

__int64 ExpPrmWaitForForZeroActiveCount()
{
  __int64 result; // rax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10000LL;
  while ( 1 )
  {
    result = (unsigned int)dword_140EFF6A4;
    if ( !dword_140EFF6A4 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return result;
}
