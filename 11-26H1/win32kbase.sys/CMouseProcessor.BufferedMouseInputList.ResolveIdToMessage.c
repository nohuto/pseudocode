/*
 * XREFs of ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?DequeueUserModeInput@Mouse@InputTraceLogging@@SAX_KPEBVCInputDest@@@Z
 *     ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CMouseProcessor::MouseInputMessage *__fastcall CMouseProcessor::BufferedMouseInputList::ResolveIdToMessage(
        CMouseProcessor::BufferedMouseInputList *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  char *v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8

  if ( !IsInputThread((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8559);
  }
  v5 = (_QWORD *)((char *)this + 8);
  v6 = (char *)*((_QWORD *)this + 1);
  if ( v6 == (char *)this + 8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8563);
    return 0LL;
  }
  else
  {
    if ( *((_QWORD **)v6 + 1) != v5 || (v8 = *(_QWORD *)v6, *(char **)(*(_QWORD *)v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = v8;
    *(_QWORD *)(v8 + 8) = v5;
    if ( *((_QWORD *)v6 + 2) != a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8588);
      if ( v6 )
      {
        CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(v6, v9, v10);
      }
      CMouseProcessor::BufferedMouseInputList::DropAllMouseInput(this);
      v6 = 0LL;
    }
    InputTraceLogging::Mouse::DequeueUserModeInput(
      a2,
      (const struct CInputDest *)((unsigned __int64)(v6 + 24) & -(__int64)(v6 != 0LL)));
    return (struct CMouseProcessor::MouseInputMessage *)v6;
  }
}
