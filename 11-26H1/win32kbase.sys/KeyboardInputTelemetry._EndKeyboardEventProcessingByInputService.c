/*
 * XREFs of ?_EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXPEAUtagQMSG@@_N@Z
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     ?_UpdateTelemetryBuffer@KeyboardInputTelemetry@@AEAAX_NK@Z
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 *     ?LogHanging@KeyboardInputTelemetry@@CAXPEAUtagTHREADINFO@@_K@Z
 */

void __fastcall KeyboardInputTelemetry::_EndKeyboardEventProcessingByInputService(
        KeyboardInputTelemetry *this,
        struct tagQMSG *a2,
        char a3)
{
  unsigned __int8 v3; // di
  unsigned int ThreadId; // eax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int KeyboardInputLatency; // eax
  __int64 v10; // r9

  v3 = 0;
  if ( a3 )
  {
    KeyboardInputTelemetry::LogHanging(*((struct tagTHREADINFO **)a2 + 13), *((_QWORD *)a2 + 19));
  }
  else
  {
    ThreadId = (unsigned int)PsGetThreadId(**((PETHREAD **)a2 + 13));
    v7 = *((_QWORD *)a2 + 20);
    if ( v7 && *((_DWORD *)this + 47) == ThreadId )
    {
      v8 = *((_DWORD *)a2 + 6);
      if ( v8 == 257 || v8 == 261 )
      {
        v3 = 1;
      }
      KeyboardInputLatency = KeyboardInputTelemetry::GetKeyboardInputLatency(v7);
      KeyboardInputTelemetry::_UpdateTelemetryBuffer(this, v3, KeyboardInputLatency, v10);
    }
  }
}
