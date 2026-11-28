/*
 * XREFs of ?GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180303100
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::GetFolderTargetInfo(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  unsigned int v4; // r9d
  int v5; // ebx

  memset_0(a2, 0, sizeof(struct _PERSIST_FOLDER_TARGET_INFO));
  if ( *((_DWORD *)this + 26) )
    v5 = SHILClone(this[12], (struct _ITEMIDLIST_RELATIVE **)a2);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    a2->csidl = -1;
    a2->dwAttributes = 16;
    CNetFolder::_GetProvider((CNetFolder *)(this - 7), 0LL, a2->szNetworkProvider, v4);
  }
  return (unsigned int)v5;
}
