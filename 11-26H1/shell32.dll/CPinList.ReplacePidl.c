/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destruct@PINENTRY@@QEAAXXZ
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_SetItem
 *     memmove_0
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
  struct _ITEMIDLIST_RELATIVE *v39; // r14
  int v40; // edx
  struct _ITEMIDLIST_RELATIVE *v41; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( a6 )
  {
    *a6 = 0LL;
  }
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
        CPinList::_GetBackupShortcutToDelete(v12, a2, *v13, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v14, a2, pszPath, v13);
          if ( Tombstone >= 0 )
          {
LABEL_42:
            v10 = CPinList::Save(a1, (ITEMIDLIST *)a2);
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
            2288LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)v13);
        DSA_DeleteItem(*a1, i[0]);
        goto LABEL_42;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual(*v13, a4) )
        {
          CPinList::_GetBackupShortcutToDelete(v34, a2, *v13, pszPath);
        }
        *(_QWORD *)i = 0LL;
        v10 = SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v10 >= 0 )
        {
          v10 = CacheAppIDInIDList(*(struct _ITEMIDLIST_RELATIVE **)i, i);
          if ( v10 < 0 )
          {
            v41 = *(struct _ITEMIDLIST_RELATIVE **)i;
          }
          else
          {
            if ( ILFindHiddenIDOn(*v13, -1091633108)
              && (ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*v13),
                  HiddenID = ILFindFirstHiddenID(ID),
                  v38 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + *v37),
                  HiddenID) )
            {
              v39 = *(struct _ITEMIDLIST_RELATIVE **)i;
              do
              {
                v40 = *((_DWORD *)HiddenID + 1);
                if ( v40 != -1091633108 && !ILFindHiddenIDOn((const ITEMIDLIST *)v39, v40) )
                {
                  v39 = (struct _ITEMIDLIST_RELATIVE *)ILAppendHiddenID(v39, HiddenID);
                }
                HiddenID = ILNextHidden(HiddenID, v38);
              }
              while ( HiddenID );
            }
            else
            {
              v39 = *(struct _ITEMIDLIST_RELATIVE **)i;
            }
            ILFree((LPITEMIDLIST)*v13);
            *v13 = (const ITEMIDLIST *)v39;
            v41 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)v13);
            v10 = CPinList::Save(a1, (ITEMIDLIST *)a2);
          }
          ILFree((LPITEMIDLIST)v41);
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
          {
            v22 = *(_DWORD *)v21;
          }
          else
          {
            v22 = 0;
          }
          if ( v18 >= v22 )
          {
            break;
          }
          ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v21, v18);
          TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, -1091633108, &v45);
          v25 = v20 + 1;
          if ( TimestampFromPidl >= 0 )
          {
            v25 = v20;
          }
          ++v18;
          v20 = v25;
        }
        while ( v25 < v17 );
      }
      v26 = *a1;
      if ( *a1 )
      {
        v27 = *(_DWORD *)v26;
      }
      else
      {
        v27 = 0;
      }
      if ( v18 > v27 )
      {
        v10 = -2147483637;
        goto LABEL_59;
      }
      v28 = i[0];
      if ( i[0] >= v18 )
      {
        if ( i[0] <= v18 )
        {
          goto LABEL_37;
        }
        v30 = DSA_GetItemPtr(v26, v18);
        v31 = DSA_GetItemPtr(*a1, v18 + 1);
        v32 = v28 - v18;
      }
      else
      {
        if ( v26 )
        {
          v29 = *(_DWORD *)v26;
        }
        else
        {
          v29 = 0;
        }
        if ( v18 >= v29 )
        {
          if ( v26 )
          {
            v18 = *(_DWORD *)v26;
          }
          else
          {
            v18 = 0;
          }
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
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2343LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v33);
        }
      }
      DSA_SetItem(*a1, v18, pitem);
      goto LABEL_42;
    }
  }
  return (unsigned int)v10;
}
