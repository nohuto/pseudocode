/*
 * XREFs of ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::_IsFolder(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  const struct _ITEMID_CHILD *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)this;
  v5 = a2;
  v3 = 1;
  v6 = 541065216;
  if ( (*(int (__fastcall **)(CMergedFolder *, __int64, const struct _ITEMID_CHILD **, int *))(v2 + 72))(
         this,
         1LL,
         &v5,
         &v6) < 0
    || (v6 & 0x20400000) != 0x20000000 )
  {
    return 0;
  }
  return v3;
}
