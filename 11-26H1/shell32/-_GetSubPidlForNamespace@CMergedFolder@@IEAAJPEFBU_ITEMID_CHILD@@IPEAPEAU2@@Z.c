/*
 * XREFs of ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18005F150
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidlForNamespace(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        int a3,
        LPITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  unsigned int i; // esi
  int v9; // edi
  struct WRAPPED_IDLIST *v11; // [rsp+50h] [rbp+8h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp+20h] BYREF

  v11 = this;
  *a4 = 0LL;
  v7 = -2147024809;
  for ( i = 0; ; ++i )
  {
    pidl = 0LL;
    v11 = 0LL;
    if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a2, i, &v11) < 0 )
      break;
    v9 = *(_DWORD *)a2[2].mkid.abID < 4u ? *(_DWORD *)v11 : *((unsigned __int16 *)v11 + 1);
    if ( (int)SHILCloneFirst((struct WRAPPED_IDLIST *)((char *)v11 + 4), (struct _ITEMID_CHILD **)&pidl) < 0 )
      break;
    if ( v9 == a3 )
    {
      v7 = 0;
      *a4 = pidl;
      return v7;
    }
    ILFree(pidl);
  }
  return v7;
}
