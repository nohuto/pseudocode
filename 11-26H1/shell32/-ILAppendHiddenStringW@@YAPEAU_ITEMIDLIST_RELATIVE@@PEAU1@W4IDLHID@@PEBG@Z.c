/*
 * XREFs of ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801EDD64
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B3C0 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801F3600 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CacheAppIDInIDList @ 0x1804C7BFC (_CacheAppIDInIDList.c)
 *     _CacheAppOrderInIDList @ 0x1804C7CF4 (_CacheAppOrderInIDList.c)
 * Callees:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180081504 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ITEMIDLIST *__fastcall ILAppendHiddenStringW(struct _ITEMIDLIST_RELATIVE *a1, int a2, WCHAR *a3)
{
  ITEMIDLIST *v6; // rdi
  int v7; // r13d
  unsigned int v8; // eax
  HLOCAL v9; // rax
  const struct _HIDDENITEMID *v10; // rbx
  char v11; // bp

  v6 = 0LL;
  v7 = lstrlenW(a3);
  v8 = 2 * v7 + 12;
  if ( v8 > 0xFFFF )
    goto LABEL_6;
  v9 = LocalAlloc(0x40u, (unsigned __int16)v8);
  v10 = (const struct _HIDDENITEMID *)v9;
  if ( !v9 )
    goto LABEL_6;
  *(_WORD *)v9 = 2 * v7 + 12;
  *((_DWORD *)v9 + 1) = a2;
  *((_WORD *)v9 + 4) = 2;
  v11 = 0;
  if ( (int)StringCchCopyW((unsigned __int16 *)v9 + 5, v7 + 1, a3) >= 0 )
  {
    v11 = 1;
    v6 = ILAppendHiddenID(a1, v10);
  }
  LocalFree(v10);
  if ( !v11 )
LABEL_6:
    ILFree((LPITEMIDLIST)a1);
  return v6;
}
