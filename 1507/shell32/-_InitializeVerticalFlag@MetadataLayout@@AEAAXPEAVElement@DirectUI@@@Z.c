/*
 * XREFs of ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180128058
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1801280B0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1801281E0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180128258 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall MetadataLayout::_InitializeVerticalFlag(MetadataLayout *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // rbx

  v2 = 0LL;
  if ( a2 && (unsigned int)IsSubclassOf<CPreviewMetadataInner>(a2) )
    v2 = a2;
  *((_DWORD *)this + 20) = *((_DWORD *)v2 + 90);
  *((_BYTE *)this + 84) = 1;
}
