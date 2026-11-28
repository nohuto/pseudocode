/*
 * XREFs of ILGetHiddenStringAllocW @ 0x1801320C0
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F77B0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180131E80 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x180461464 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     sub_180463C2C @ 0x180463C2C (sub_180463C2C.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, __int64 a2, void **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  const void *v6; // rsi
  size_t v7; // rbp
  void *v8; // rcx

  v4 = 1;
  v5 = ILFindHiddenIDOn(a1, -1091633123, 1);
  if ( v5
    && *(_WORD *)(v5 + 8) == 2
    && (v6 = (const void *)(v5 + 10), v7 = 2 * ualstrlenW(v5 + 10) + 2, (int)CTCoAllocPolicy::Alloc(v8, 1, v7, a3) >= 0) )
  {
    memcpy_0(*a3, v6, v7);
  }
  else
  {
    return 0;
  }
  return v4;
}
