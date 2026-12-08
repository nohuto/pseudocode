/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     __security_check_cookie
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const ITEMIDLIST *a2)
{
  int v3; // ebx
  HDSA hdsa[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)hdsa = 0LL;
  v3 = CPinList::Load(hdsa, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
  {
    v3 = CPinList::FindPidlOrAppID(hdsa, a2, 0, 0LL) == 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)&hdsa[1]);
  if ( hdsa[0] )
  {
    DSA_DestroyCallback(hdsa[0], (PFNDAENUMCALLBACK)PINENTRY::DestroyCallback, 0LL);
  }
  return (unsigned int)v3;
}
