/*
 * XREFs of EtwpGetMaxLogger
 * Callers:
 *     EtwGetTraceEnableFlags
 *     EtwGetTraceEnableLevel
 *     EtwGetTraceLoggerHandle
 * Callees:
 *     NtTraceControl
 */

__int64 EtwpGetMaxLogger()
{
  __int64 result; // rax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)EtwpMaxLoggers;
  ReturnLength = 0;
  if ( !EtwpMaxLoggers )
  {
    if ( NtTraceControl(EtwMaxLoggers, 0LL, 0, &EtwpMaxLoggers, 4u, &ReturnLength) || ReturnLength != 4 )
    {
      result = 128LL;
      EtwpMaxLoggers = 128;
    }
    else
    {
      return (unsigned int)EtwpMaxLoggers;
    }
  }
  return result;
}
