/*
 * XREFs of ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180453D40
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800FDA24 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1801843FC (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CanUseViewItemCollection(
        const ITEMIDLIST *a1,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  BOOL v4; // ebx
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  v6 = 0LL;
  if ( (int)SHBindToHandlerByIDList(a1, a2, a3, a4, &v6) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
      v4 = _(&TOPVIEWID_ByFolder, &v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
