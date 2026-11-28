/*
 * XREFs of ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z @ 0x18045AE40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM(void *p, void *pData)
{
  ILFree(*(LPITEMIDLIST *)p);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 1);
  return 1LL;
}
