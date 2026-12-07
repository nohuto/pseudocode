/*
 * XREFs of ?ShouldDeliverWheelEventToInputDest@CMouseProcessor@@AEBA_NAEBVCWheelEvent@1@AEBVCInputDest@@@Z
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::ShouldDeliverWheelEventToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2,
        const struct CInputDest *a3)
{
  char v3; // bl
  struct tagTHREADINFO *ThreadInfo; // rax
  CInputDest *v8; // rcx
  struct tagTHREADINFO *v9; // rax

  v3 = 0;
  if ( !*(_DWORD *)a3 )
  {
    return 0;
  }
  if ( *((_DWORD *)a2 + 6) == 2 || (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20768) + 8LL) & 2) != 0 )
  {
    return 1;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 8) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5669);
  }
  if ( CInputDest::IsCompositionInput(a3) )
  {
    return 1;
  }
  ThreadInfo = CInputDest::GetThreadInfo(a3);
  if ( !ThreadInfo || (*(_BYTE *)(*((_QWORD *)ThreadInfo + 57) + 808LL) & 0x30) != 0 )
  {
    v9 = CInputDest::GetThreadInfo(v8);
    if ( !v9 || !(unsigned int)IsShellProcess(*((_QWORD *)v9 + 57)) )
    {
      return 1;
    }
  }
  return v3;
}
