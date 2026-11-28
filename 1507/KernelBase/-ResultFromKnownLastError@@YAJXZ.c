/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180008758
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003F3C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x180031CD8 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
