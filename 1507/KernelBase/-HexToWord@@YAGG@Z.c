/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x180050C38
 * Callers:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180050434 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToWord(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)a1 - 48;
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)a1 - 55;
  if ( (unsigned __int16)(a1 - 97) > 5u )
    return 0xFFFFLL;
  return (unsigned int)a1 - 87;
}
