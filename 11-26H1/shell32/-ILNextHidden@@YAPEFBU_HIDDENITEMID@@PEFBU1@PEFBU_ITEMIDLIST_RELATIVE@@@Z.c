/*
 * XREFs of ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801341D0
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802508B8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__fastcall ILNextHidden(
        const struct _HIDDENITEMID *a1,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  __int64 v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = (unsigned __int16 *)((char *)a1 + 8);
  if ( (const struct _HIDDENITEMID *)((char *)a1 + 8) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *(unsigned __int16 *)a1);
    if ( v4 == (unsigned __int16 *)a2 )
      return 0LL;
    if ( v4 <= (unsigned __int16 *)a2 )
    {
      if ( v4 + 4 <= (unsigned __int16 *)a2
        && HIWORD(*((_DWORD *)v4 + 1)) == 0xBEEF
        && (char *)v4 + *v4 <= (char *)a2
        && v4 >= v3 )
      {
        return (const struct _HIDDENITEMID *)v4;
      }
      return 0LL;
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
