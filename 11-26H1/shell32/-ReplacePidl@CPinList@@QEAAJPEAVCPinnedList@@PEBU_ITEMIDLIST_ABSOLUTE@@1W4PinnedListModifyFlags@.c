/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005A430 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x18005B15C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180081504 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801341D0 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x18017849C (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18019546C (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801F3600 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180269F4C (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18026A154 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804C7B54 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804C7BFC (_CacheAppIDInIDList.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1804C83A0 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  int v10; // edi
  const ITEMIDLIST **PidlOrAppID; // rax
  CPinList *v12; // rcx
  const ITEMIDLIST **v13; // rbx
  CPinList *v14; // rcx
  int Tombstone; // eax
  __int128 v16; // xmm0
  int v17; // r14d
  int v18; // edi
  __int128 v19; // xmm1
  int v20; // ebx
  struct _DSA *v21; // rcx
  int v22; // eax
  const ITEMIDLIST **ItemPtr; // rax
  int TimestampFromPidl; // eax
  int v25; // ecx
  struct _DSA *v26; // rcx
  int v27; // eax
  int v28; // r14d
  int v29; // eax
  PVOID v30; // rbx
  PVOID v31; // rax
  __int64 v32; // r8
  int v33; // eax
  CPinList *v34; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rdi
  unsigned __int16 *v37; // r10
  const struct _ITEMIDLIST_RELATIVE *v38; // r15
  ITEMIDLIST *v39; // r14
  int v40; // edx
  ITEMIDLIST *v41; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( a6 )
    *a6 = 0LL;
  i[0] = 0;
  v10 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  v13 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !a6 || (v10 = SHILClone(*PidlOrAppID, a6), v10 >= 0) )
    {
      pszPath[0] = 0;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v12, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*v13, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v14, a2, pszPath, (struct PINENTRY *)v13);
          if ( Tombstone >= 0 )
          {
LABEL_42:
            v10 = CPinList::Save((CPinList *)a1, a2);
LABEL_59:
            if ( pszPath[0] )
            {
              SHRemoveLocalizedName(pszPath);
              DeleteFileW(pszPath);
            }
            return (unsigned int)v10;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8F0,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)v13);
        DSA_DeleteItem(*a1, i[0]);
        goto LABEL_42;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual(*v13, a4) )
          CPinList::_GetBackupShortcutToDelete(v34, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*v13, pszPath);
        *(_QWORD *)i = 0LL;
        v10 = SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v10 >= 0 )
        {
          v10 = CacheAppIDInIDList(*(_QWORD *)i, i);
          if ( v10 < 0 )
          {
            v41 = *(ITEMIDLIST **)i;
          }
          else
          {
            if ( ILFindHiddenIDOn(*v13, -1091633108)
              && (ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*v13),
                  HiddenID = ILFindFirstHiddenID(ID),
                  v38 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + *v37),
                  HiddenID) )
            {
              v39 = *(ITEMIDLIST **)i;
              do
              {
                v40 = *((_DWORD *)HiddenID + 1);
                if ( v40 != -1091633108 && !ILFindHiddenIDOn(v39, v40) )
                  v39 = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)v39, HiddenID);
                HiddenID = ILNextHidden(HiddenID, v38);
              }
              while ( HiddenID );
            }
            else
            {
              v39 = *(ITEMIDLIST **)i;
            }
            ILFree((LPITEMIDLIST)*v13);
            *v13 = v39;
            v41 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)v13);
            v10 = CPinList::Save((CPinList *)a1, a2);
          }
          ILFree(v41);
        }
        goto LABEL_59;
      }
      v16 = *(_OWORD *)v13;
      v17 = (_DWORD)a4 - 1;
      v18 = 0;
      v19 = *((_OWORD *)v13 + 1);
      v20 = 0;
      pitem[0] = v16;
      pitem[1] = v19;
      if ( v17 > 0 )
      {
        do
        {
          v21 = *a1;
          if ( *a1 )
            v22 = *(_DWORD *)v21;
          else
            v22 = 0;
          if ( v18 >= v22 )
            break;
          ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v21, v18);
          TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, -1091633108, &v45);
          v25 = v20 + 1;
          if ( TimestampFromPidl >= 0 )
            v25 = v20;
          ++v18;
          v20 = v25;
        }
        while ( v25 < v17 );
      }
      v26 = *a1;
      if ( *a1 )
        v27 = *(_DWORD *)v26;
      else
        v27 = 0;
      if ( v18 > v27 )
      {
        v10 = -2147483637;
        goto LABEL_59;
      }
      v28 = i[0];
      if ( i[0] >= v18 )
      {
        if ( i[0] <= v18 )
          goto LABEL_37;
        v30 = DSA_GetItemPtr(v26, v18);
        v31 = DSA_GetItemPtr(*a1, v18 + 1);
        v32 = v28 - v18;
      }
      else
      {
        if ( v26 )
          v29 = *(_DWORD *)v26;
        else
          v29 = 0;
        if ( v18 >= v29 )
        {
          if ( v26 )
            v18 = *(_DWORD *)v26;
          else
            v18 = 0;
        }
        --v18;
        v30 = DSA_GetItemPtr(v26, i[0] + 1);
        v31 = DSA_GetItemPtr(*a1, v28);
        v32 = v18 - v28;
      }
      memmove_0(v31, v30, 32 * v32);
LABEL_37:
      i[0] = 0;
      if ( (int)GetPinSourceForPinnedItem(a3, (enum TaskbarPinningSource *)i) >= 0 && i[0] != -1 )
      {
        v33 = SetPinSourceForPinnedItem(*(ITEMIDLIST **)&pitem[0], (ITEMIDLIST **)pitem, i[0]);
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x927,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v33);
      }
      DSA_SetItem(*a1, v18, pitem);
      goto LABEL_42;
    }
  }
  return (unsigned int)v10;
}
