/*
 * XREFs of ?IsKeyboardDevice@@YAHGG@Z
 * Callers:
 *     _GetRegisteredRawInputDevices
 * Callees:
 *     <none>
 */

__int64 __fastcall IsKeyboardDevice(__int16 a1, __int16 a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 != 6 || a1 != 1 )
  {
    return 0LL;
  }
  return result;
}
