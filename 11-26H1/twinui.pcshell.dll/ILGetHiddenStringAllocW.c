/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z
 * Callers:
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@_NPEAH@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@PEAPEAG@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEFBU_ITEMIDLIST@@PEAW4TaskbarPinningSource@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     memcpy_0
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, int a2, void **a3)
{
  int v4; // ebx
  const struct _ITEMIDLIST *v5; // rax
  const void *v6; // rsi
  SIZE_T v7; // rbp
  void *v8; // rcx

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn(a1, a2);
  if ( v5 )
  {
    if ( *(_WORD *)v5[2].mkid.abID == 2 )
    {
      v6 = (char *)&v5[3].mkid.cb + 1;
      v7 = 2 * ualstrlenW((__int64)&v5[3].mkid.cb + 1) + 2;
      v4 = CTCoAllocPolicy::Alloc(v8, 1, v7, a3);
      if ( v4 >= 0 )
      {
        memcpy_0(*a3, v6, v7);
      }
    }
  }
  return v4 >= 0;
}
