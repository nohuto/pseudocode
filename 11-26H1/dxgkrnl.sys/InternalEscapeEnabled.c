/*
 * XREFs of ?InternalEscapeEnabled@@YAEXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     DxgkpIsDrtEnabled
 */

char __fastcall InternalEscapeEnabled(__int64 a1, __int64 a2)
{
  char result; // al

  if ( g_OSTestSigningEnabled )
  {
    return 1;
  }
  result = DxgkpIsDrtEnabled(a1, a2);
  if ( result )
  {
    return 1;
  }
  return result;
}
