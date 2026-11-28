/*
 * XREFs of ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x1803A9614
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1803BD450 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall StartList::IsColorFiltering(StartList *this, const wchar_t **a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 )
    return wcscmp_0(*a2, L"colorfiltering") == 0;
  return v2;
}
