/*
 * XREFs of ??1CAppResolverExclusionFilter@@UEAA@XZ @ 0x180078174
 * Callers:
 *     ??_GCAppResolverExclusionFilter@@UEAAPEAXI@Z @ 0x180077EE0 (--_GCAppResolverExclusionFilter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

void __fastcall CAppResolverExclusionFilter::~CAppResolverExclusionFilter(CAppResolverExclusionFilter *this)
{
  *(_QWORD *)this = &CAppResolverExclusionFilter::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  if ( *((_QWORD *)this + 5) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 40);
  if ( *((_QWORD *)this + 4) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 32);
  if ( *((_QWORD *)this + 3) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 24);
  if ( *((_QWORD *)this + 2) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
