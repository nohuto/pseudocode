/*
 * XREFs of ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CTouchProcessor::IsFrameReferenced(PERESOURCE *this, int a2)
{
  unsigned int v4; // ebx
  _QWORD *result; // rax

  v4 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8152);
  }
  result = CTouchProcessor::FindAndReferenceFrameById((__int64)this, a2, 4);
  if ( result )
  {
    LOBYTE(v4) = (unsigned int)CTouchProcessor::UnreferenceFrameInt(this, (__int64)result) != 0;
    return (_QWORD *)v4;
  }
  return result;
}
