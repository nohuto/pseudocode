/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x180015EA4
 * Callers:
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180004C9C (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180012FE0 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180015C68 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180015F60 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180050434 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x18009AF44 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_180106AF0[a1 - 32]) != 0;
}
