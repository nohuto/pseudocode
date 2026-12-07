/*
 * XREFs of ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 * Callers:
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?ReReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CTouchProcessor::FindAndReferenceFrameById(__int64 a1, int a2, int a3)
{
  PERESOURCE *v3; // rdi
  _QWORD **v7; // rbx
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v3 = (PERESOURCE *)(a1 + 32);
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8130);
  }
  v7 = (_QWORD **)(a1 + 48);
  if ( !tagDomLock::IsLockedShared(v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8071);
  }
  for ( i = *v7; ; i = (_QWORD *)*i )
  {
    if ( i == v7 )
    {
      return 0LL;
    }
    result = i - 1;
    if ( *((_DWORD *)i + 8) == a2 )
    {
      break;
    }
  }
  if ( *((_DWORD *)result + 56) != a3 || i == (_QWORD *)8 )
  {
    return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)result + 11);
  return result;
}
