/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C63F0
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800C6540 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18035CD00 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     SHILCombineParentAndFirst @ 0x1800C37E4 (SHILCombineParentAndFirst.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C49E0 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6308 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  int Instance; // esi
  struct CPCATIDL *v10; // rax
  _WORD *v11; // rbp
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, CControlPanelFolder **); // [rsp+38h] [rbp-60h] BYREF

  Instance = -2147024809;
  *a5 = 0LL;
  v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, a2);
  if ( v10 )
  {
    Instance = CControlPanelFolder_CreateInstance(
                 *((_DWORD *)v10 + 2),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&v15);
    if ( Instance >= 0 )
    {
      v11 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      Instance = SHILCombineParentAndFirst(this[6], a2, (unsigned int)a2 + *(unsigned __int16 *)a2, &pv);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetIDList(v15, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( Instance >= 0 )
        {
          if ( v11 && *v11 )
            v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **), _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*v15)[5])(
                    v15,
                    v11,
                    a3,
                    a4,
                    a5);
          else
            v12 = (**v15)(v15, a4, (CControlPanelFolder **)a5);
          Instance = v12;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **)))(*v15)[2])(v15);
    }
  }
  return (unsigned int)Instance;
}
