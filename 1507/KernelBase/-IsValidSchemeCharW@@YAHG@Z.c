/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x180012FE0
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800128A8 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180016068 (-IsAsciiCharW@@YAHG@Z.c)
 */

__int64 __fastcall IsValidSchemeCharW(unsigned __int16 a1)
{
  char v1; // cl

  if ( (unsigned int)IsAsciiCharW(a1) )
    return IsSafe(v1, 5u);
  else
    return 0LL;
}
