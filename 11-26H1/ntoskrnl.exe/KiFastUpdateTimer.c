/*
 * XREFs of KiFastUpdateTimer
 * Callers:
 *     KiCancelTimer
 * Callees:
 *     <none>
 */

int __fastcall KiFastUpdateTimer(volatile signed __int32 *a1, char a2, unsigned __int8 a3)
{
  int v3; // r9d
  int result; // eax

  v3 = a3 << 24;
  result = v3 | 0x80;
  if ( a2 )
  {
    v3 = (a3 << 24) | 0x80;
  }
  _InterlockedAnd(a1, ~v3);
  return result;
}
