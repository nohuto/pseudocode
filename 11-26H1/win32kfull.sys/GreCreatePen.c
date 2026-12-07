/*
 * XREFs of GreCreatePen
 * Callers:
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 * Callees:
 *     GreExtCreatePen
 */

__int64 __fastcall GreCreatePen(Gre::Base *a1, int a2, unsigned int a3, __int64 a4)
{
  if ( (unsigned int)a1 <= 4 || (unsigned int)((_DWORD)a1 - 5) <= 1 )
  {
    return GreExtCreatePen(a1, a2, 0, a3, 0LL, 0LL, 0, 0LL, 0, 1, a4);
  }
  EngSetLastError(0x57u);
  return 0LL;
}
