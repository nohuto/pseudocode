/*
 * XREFs of _wcslwr_s @ 0x180106F6C
 * Callers:
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1803A78B0 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcslwr_s(wchar_t *String, size_t SizeInWords)
{
  return _wcslwr_s(String, SizeInWords);
}
