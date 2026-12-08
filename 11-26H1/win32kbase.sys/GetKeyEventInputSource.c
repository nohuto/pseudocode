/*
 * XREFs of GetKeyEventInputSource
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall GetKeyEventInputSource(int a1, __int16 a2, __int64 a3, struct tagINPUT_MESSAGE_SOURCE *a4)
{
  char result; // al
  INPUT_MESSAGE_ORIGIN_ID v5; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdi

  result = 0;
  v5 = IMO_HARDWARE;
  a4->deviceType = IMDT_KEYBOARD;
  if ( a2 != -3 )
  {
    if ( a3 )
    {
      result = *(_DWORD *)(a3 + 12) != 0;
    }
    else
    {
      v10 = *((_QWORD *)PtiCurrent() + 57);
      result = *(int *)(v10 + 12) < 0 || *(_QWORD *)v10 == *(_QWORD *)(W32GetUserGdiSessionState(v9) + 40);
    }
  }
  if ( a1 )
  {
    if ( !result )
    {
      v5 = IMO_SYSTEM;
      result = 2;
      if ( a2 != -3 )
      {
        v5 = IMO_INJECTED;
      }
    }
  }
  a4->originId = v5;
  return result;
}
