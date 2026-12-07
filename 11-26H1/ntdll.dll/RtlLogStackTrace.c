/*
 * XREFs of RtlLogStackTrace
 * Callers:
 *     <none>
 * Callees:
 *     RtlStdLogStackTrace
 */

__int64 __fastcall RtlLogStackTrace(int a1)
{
  if ( RtlpStackTraceDatabase )
  {
    return RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, a1);
  }
  else
  {
    return 0LL;
  }
}
