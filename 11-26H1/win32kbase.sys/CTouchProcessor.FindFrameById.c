/*
 * XREFs of ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 * Callers:
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_K@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?IsPointerMsgRedirected@CTouchProcessor@@QEAAH_KPEAH@Z
 *     ?PrepareMakePointerMessage@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_KPEAUtagPOINT@@PEAH22@Z
 *     ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CTouchProcessor::FindFrameById(__int64 a1, int a2, int a3)
{
  _QWORD **v3; // rbx
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v3 = (_QWORD **)(a1 + 48);
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8071);
  }
  for ( i = *v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
    {
      return 0LL;
    }
    result = i - 1;
    if ( *((_DWORD *)i + 8) == a2 )
    {
      break;
    }
  }
  if ( *((_DWORD *)result + 56) != a3 )
  {
    return 0LL;
  }
  return result;
}
