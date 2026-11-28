/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0129490
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C012934C (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C012A29C (WPP_SF_DDDDDD.c)
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v0,
      v1,
      (unsigned int)dword_1C01C5EC8,
      dword_1C01C5ECC,
      dword_1C01C5EC4,
      dword_1C01C5EBC,
      dword_1C01C5EB8,
      dword_1C01C5EB4);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C01C5ED0, 0);
}
