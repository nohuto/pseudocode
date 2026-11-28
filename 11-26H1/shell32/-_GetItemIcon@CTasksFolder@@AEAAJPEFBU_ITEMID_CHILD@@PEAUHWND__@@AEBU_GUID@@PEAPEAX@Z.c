/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18040174C
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804005C0 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804005E0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18019E3AC (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180401380 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040163C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned __int16 *v8; // rax
  const struct _ITEMID_CHILD *v9; // r11
  __int64 v10; // rcx
  int AppletIDListFromTaskIDList; // ebx
  LPCITEMIDLIST *p_ID; // r9
  __int64 v13; // rdx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST ID; // [rsp+48h] [rbp-40h] BYREF

  v8 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  if ( (-(__int64)(v8 != 0LL) & (unsigned __int64)(v8 + 7)) == 0 )
    return (unsigned int)-2147024809;
  pidl = 0LL;
  v10 = (__int64)v8 + 47;
  if ( !v8 )
    v10 = 33LL;
  if ( *(_BYTE *)v10 )
  {
    AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                   (CTasksFolder *)v10,
                                   v9,
                                   (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      ID = ILFindLastID(pidl);
      p_ID = (LPCITEMIDLIST *)&ID;
LABEL_7:
      AppletIDListFromTaskIDList = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
                                     *((_QWORD *)this + 12),
                                     a3,
                                     1LL,
                                     p_ID,
                                     a4,
                                     0LL,
                                     a5);
      ILFree((LPITEMIDLIST)pidl);
    }
  }
  else
  {
    v13 = (__int64)(v8 + 15);
    if ( !v8 )
      v13 = 16LL;
    AppletIDListFromTaskIDList = CTasksFolder::_GetAppPidl(
                                   this,
                                   (const struct _GUID *)v13,
                                   (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      p_ID = &pidl;
      goto LABEL_7;
    }
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
