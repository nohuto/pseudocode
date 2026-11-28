/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x180401AA8
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18019E230 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18019E3AC (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180401380 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CTasksFolder::_GetTaskAppName(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  unsigned __int16 *v5; // rax
  HRESULT AppPidl; // ebx
  __int64 v7; // rdx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  if ( (-(__int64)(v5 != 0LL) & (unsigned __int64)(v5 + 7)) != 0 )
  {
    pidl = 0LL;
    v7 = (__int64)(v5 + 15);
    if ( !v5 )
      v7 = 16LL;
    AppPidl = CTasksFolder::_GetAppPidl(this, (const struct _GUID *)v7, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( AppPidl >= 0 )
    {
      AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0, v10, 0x104u);
      ILFree(pidl);
      if ( AppPidl >= 0 )
        return (unsigned int)InitVariantFromString(v10, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppPidl;
}
