/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1804B50CC
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804B5400 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1804B527C (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
 */

CSoftLandingQueryEntry **__fastcall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry>(CSoftLandingQueryEntry **a1)
{
  CSoftLandingQueryEntry *v2; // rax
  CSoftLandingQueryEntry *Entry; // rbp

  *a1 = 0LL;
  v2 = (CSoftLandingQueryEntry *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    Entry = CSoftLandingQueryEntry::CSoftLandingQueryEntry(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Entry;
  }
  return a1;
}
