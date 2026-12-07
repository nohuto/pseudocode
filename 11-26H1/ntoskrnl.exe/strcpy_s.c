/*
 * XREFs of strcpy_s
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertNtDeviceToBootEnvironment
 *     CmpAddProcessorConfigurationEntry
 *     ExpSystemErrorHandler2
 *     HdlspGetLine
 *     HdlspSetBlueScreenInformation
 *     PspCreateSecureSystemProcess
 *     PspInitPhase0
 *     RtlIncrementCorrelationVector
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl strcpy_s(char *a1, rsize_t SizeInBytes, const char *Src)
{
  char *v3; // r9
  errno_t v4; // ebx
  char v5; // al

  v3 = a1;
  if ( a1 && SizeInBytes )
  {
    if ( Src )
    {
      while ( 1 )
      {
        v5 = *Src;
        *a1 = *Src;
        if ( !v5 )
        {
          return 0;
        }
        ++a1;
        ++Src;
        if ( !--SizeInBytes )
        {
          v4 = 34;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v4 = 22;
LABEL_8:
      *v3 = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
