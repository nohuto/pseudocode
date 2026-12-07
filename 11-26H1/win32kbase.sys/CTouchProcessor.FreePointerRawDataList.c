/*
 * XREFs of ?FreePointerRawDataList@CTouchProcessor@@AEAAXPEAUCPointerRawData@@@Z
 * Callers:
 *     ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreePointerRawDataList(PERESOURCE *this, struct CPointerRawData *a2)
{
  struct CPointerRawData *v3; // rdi

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7921);
  }
  while ( a2 )
  {
    v3 = a2;
    a2 = (struct CPointerRawData *)*((_QWORD *)a2 + 3);
    if ( !*((_QWORD *)v3 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7928);
    }
    GreDeleteFastMutex(*((char **)v3 + 2));
    GreDeleteFastMutex((char *)v3);
  }
}
