/*
 * XREFs of rimFreePointerRawDataListWorker
 * Callers:
 *     RIMFreeAllHoldingFrames
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 *     rimReclaimHoldingFrame
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall rimFreePointerRawDataListWorker(_QWORD *Buffer)
{
  _QWORD *v1; // rbx
  PVOID v2; // rdi

  if ( Buffer )
  {
    v1 = Buffer;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)v1[2];
      if ( !*((_QWORD *)v2 + 1) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 442);
      }
      GreDeleteFastMutex(*((char **)v2 + 1));
      GreDeleteFastMutex((char *)v2);
    }
    while ( v1 );
  }
}
