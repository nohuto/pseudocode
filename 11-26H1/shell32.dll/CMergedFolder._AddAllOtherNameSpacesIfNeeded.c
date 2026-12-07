/*
 * XREFs of ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMergedFolder::_AddAllOtherNameSpacesIfNeeded(struct _DPA **this, struct _ITEMID_CHILD **a2)
{
  struct _DPA *v2; // rax
  struct _ITEMID_CHILD *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v5 = *a2;
  v2 = *this;
  v6 = 541065216;
  if ( (*((int (__fastcall **)(struct _DPA **, __int64, struct _ITEMID_CHILD **, int *))v2 + 9))(this, 1LL, &v5, &v6) >= 0
    && (v6 & 0x20400000) == 0x20000000 )
  {
    CMergedFolder::_AddAllOtherNamespaces(this, a2);
  }
}
