/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x180016068
 * Callers:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180012FE0 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180015C68 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180015F60 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAsciiCharW(__int16 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (a1 & 0xFF80) == 0 )
    return a1 != 0;
  return result;
}
