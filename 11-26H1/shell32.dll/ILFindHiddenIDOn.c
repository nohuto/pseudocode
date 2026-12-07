/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 * Callers:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 *     ILExpungeRemovedHiddenIDs
 *     ILRemoveHiddenID
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

const struct _HIDDENITEMID *__fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1, int a2)
{
  const struct _HIDDENITEMID *HiddenID; // r8
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  unsigned __int16 *v5; // r10
  unsigned __int64 v6; // rdx
  const struct _HIDDENITEMID *v7; // r9
  unsigned __int16 *v8; // rcx

  HiddenID = 0LL;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v6 = (unsigned __int64)v5 + *v5;
      if ( HiddenID )
      {
        while ( *((_DWORD *)HiddenID + 1) != a2 )
        {
          v7 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 <= v6 )
          {
            v8 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            if ( v8 == (unsigned __int16 *)v6 )
            {
              return 0LL;
            }
            if ( (unsigned __int64)v8 <= v6 )
            {
              if ( (unsigned __int64)(v8 + 4) > v6
                || HIWORD(*((_DWORD *)v8 + 1)) != 0xBEEF
                || (unsigned __int64)v8 + *v8 > v6
                || v8 < (unsigned __int16 *)HiddenID + 4 )
              {
                return 0LL;
              }
              v7 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            }
          }
          HiddenID = v7;
          if ( !v7 )
          {
            return HiddenID;
          }
        }
      }
    }
  }
  return HiddenID;
}
