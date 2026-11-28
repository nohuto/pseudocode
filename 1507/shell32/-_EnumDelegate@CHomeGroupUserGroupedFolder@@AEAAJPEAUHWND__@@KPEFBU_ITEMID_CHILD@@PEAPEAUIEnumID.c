/*
 * XREFs of ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x1804398EC
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x180436580 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804398B8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 *     ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x180439E6C (-s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderEnumMode @ 0x180515DB0 (IUnknown_GetFolderEnumMode.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_EnumDelegate(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct IEnumIDList **a5)
{
  int Instance; // esi
  const struct _GUID *v8; // r9
  struct IShellFolder *v12; // [rsp+40h] [rbp-31h] BYREF
  struct IEnumIDList *v13; // [rsp+48h] [rbp-29h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h] BYREF
  BOOL v16[2]; // [rsp+60h] [rbp-11h] BYREF
  int v17; // [rsp+68h] [rbp-9h] BYREF

  *a5 = 0LL;
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder(this, a2);
  if ( Instance >= 0 )
  {
    Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
                 *((_QWORD *)this + 17),
                 &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
                 &v15);
    if ( Instance >= 0 )
    {
      Instance = SHCreateItemWithParent(
                   *((LPCITEMIDLIST *)this + 15),
                   (IShellFolder *)this + 3,
                   a4,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, BOOL *))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     *(_QWORD *)SecuritySet,
                     &GUID_NULL,
                     0LL,
                     v16);
        if ( Instance >= 0 )
        {
          if ( (int)GetParentAndChildIDListFromItem(
                      *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16,
                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                      &v12,
                      0LL) >= 0 )
          {
            if ( (int)IUnknown_GetFolderEnumMode(v12, &v17) >= 0 && v17 == 1 )
            {
              Instance = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _GUID *, _QWORD, struct IEnumIDList **))v12->lpVtbl->EnumObjects)(
                           v12,
                           a2,
                           a3,
                           &v13);
              if ( !Instance )
              {
                Instance = CDelegateEnum::s_CreateInstance(v12, v13, (struct IShellFolder *)this + 3, v8, (void **)a5);
                ((void (__fastcall *)(struct IEnumIDList *))v13->lpVtbl->Release)(v13);
              }
            }
            ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->Release)(v12);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)Instance;
}
