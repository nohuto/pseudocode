/*
 * XREFs of ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x18005EF38
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18005EDD8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_New(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        struct CMergedFolder **a3)
{
  __int64 result; // rax
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rbx
  LPITEMIDLIST v9; // rax

  *a3 = 0LL;
  if ( !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, a2) )
    return 2147500034LL;
  result = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct CMergedFolder **))((char *)&(*this)[61].mkid.cb + 1))(
             this,
             a3);
  if ( (int)result >= 0 )
  {
    v7 = this[11];
    if ( v7 )
    {
      v8 = (__int64)*a3;
      v9 = ILCombine(v7, (LPCITEMIDLIST)a2);
      *(_QWORD *)(v8 + 88) = v9;
      if ( v9 )
      {
        return 0LL;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
        result = 2147942414LL;
        *a3 = 0LL;
      }
    }
  }
  return result;
}
