/*
 * XREFs of KeIsTraceCallbackAllowed
 * Callers:
 *     EtwpInvokeEventCallback
 *     KiTrackSystemCallEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeIsTraceCallbackAllowed(char a1)
{
  _KPROCESS_SECURE_STATE v1; // rax

  if ( (KiDynamicTraceEnabled & 2) != 0 )
  {
    return 1LL;
  }
  if ( (KiDynamicTraceEnabled & 1) != 0 )
  {
    if ( a1 )
    {
      v1.EntireField = (unsigned __int64)KeGetCurrentThread()->Process->SecureState;
      if ( (v1.EntireField & 1) == 0 )
      {
        return (v1.EntireField & 0xFFFFFFFFFFFFFFFCuLL) == 0;
      }
    }
  }
  return 0LL;
}
