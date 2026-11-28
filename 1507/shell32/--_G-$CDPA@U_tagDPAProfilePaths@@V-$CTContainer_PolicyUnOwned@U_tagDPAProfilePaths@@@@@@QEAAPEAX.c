/*
 * XREFs of ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x1802347B0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

HDPA *__fastcall CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(
        HDPA *lpMem)
{
  if ( *lpMem && !IsProcessShutdownInProgress() && *lpMem )
  {
    g_pfn_DPA_DestroyCallback(*lpMem, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *lpMem = 0LL;
    DPA_Destroy(0LL);
    *lpMem = 0LL;
  }
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
