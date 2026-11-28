/*
 * XREFs of ?Destruct@PINENTRY@@QEAAXXZ @ 0x18012AA7C
 * Callers:
 *     ?DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z @ 0x18012AA60 (-DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180462A50 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PINENTRY::Destruct(PINENTRY *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
