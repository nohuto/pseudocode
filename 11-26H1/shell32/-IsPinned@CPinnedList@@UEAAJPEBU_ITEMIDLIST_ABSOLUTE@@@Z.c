/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801446A0
 * Callers:
 *     ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E100 (-IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v3; // ebx
  HDSA hdsa[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)hdsa = 0LL;
  v3 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
    v3 = CPinList::FindPidlOrAppID((CPinList *)hdsa, a2, 0, 0LL) == 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)&hdsa[1]);
  if ( hdsa[0] )
    DSA_DestroyCallback(hdsa[0], PINENTRY::DestroyCallback, 0LL);
  return (unsigned int)v3;
}
