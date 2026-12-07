/*
 * XREFs of ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 * Callers:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?IsFull@CMouseQueue@CMouseProcessor@@AEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_WORD *__fastcall CMouseProcessor::CMouseQueue::GetItemForWrite(CMouseProcessor::CMouseQueue *a1, int a2)
{
  __int16 v3; // ax

  if ( a2 == 1 )
  {
    if ( CMouseProcessor::CMouseQueue::IsFull(a1) )
    {
      return 0LL;
    }
    v3 = ((unsigned __int8)*((_WORD *)a1 + 1728) + 1) & 0xF;
    ++*((_WORD *)a1 + 1729);
    *((_WORD *)a1 + 1728) = v3;
  }
  if ( *((_WORD *)a1 + 1729) > 0x10u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7994);
  }
  return (_WORD *)((char *)a1 + 216 * *((unsigned __int16 *)a1 + 1728));
}
