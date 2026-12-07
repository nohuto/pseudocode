/*
 * XREFs of ?_EndKeyboardEventSequence@KeyboardInputTelemetry@@AEAAXXZ
 * Callers:
 *     ?EndKeyboardEventSequence@KeyboardInputTelemetry@@SAXXZ
 * Callees:
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 */

void __fastcall KeyboardInputTelemetry::_EndKeyboardEventSequence(KeyboardInputTelemetry *this)
{
  int KeyboardInputLatency; // eax
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  unsigned int v5; // ecx
  unsigned int v6; // eax

  if ( *((_DWORD *)this + 2) )
  {
    KeyboardInputLatency = KeyboardInputTelemetry::GetKeyboardInputLatency(*(_QWORD *)this);
    v3 = *((_DWORD *)this + 3);
    v4 = v3 + *((_DWORD *)this + 2);
    if ( v4 >= v3 )
    {
      v5 = *((_DWORD *)this + 5);
      v6 = v5 + KeyboardInputLatency;
      if ( v6 >= v5 )
      {
        ++*((_DWORD *)this + 4);
        *((_DWORD *)this + 5) = v6;
        *((_DWORD *)this + 3) = v4;
      }
    }
    *((_DWORD *)this + 2) = 0;
  }
}
