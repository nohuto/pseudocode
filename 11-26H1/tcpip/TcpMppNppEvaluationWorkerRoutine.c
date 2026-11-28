/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x140168840
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1401686CC (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x140169350 (WPP_SF_DDDDDD.c)
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v0,
      v1,
      (unsigned int)dword_140235AA8,
      dword_140235AAC,
      dword_140235AA4,
      dword_140235A9C,
      dword_140235A98,
      dword_140235A94);
  }
  return (unsigned int)_InterlockedExchange(&dword_140235AB0, 0);
}
