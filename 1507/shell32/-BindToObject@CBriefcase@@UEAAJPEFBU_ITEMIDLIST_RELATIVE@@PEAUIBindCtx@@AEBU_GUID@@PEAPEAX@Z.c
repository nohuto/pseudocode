/*
 * XREFs of ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8120
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA11C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBriefcase::BindToObject(
        CBriefcase *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **SecuritySet)
{
  struct IBindCtx *v7; // r8
  IID *v8; // r9
  CFSFolder *v9; // r10
  const struct _ITEMIDLIST_RELATIVE *v10; // r11
  HRESULT v11; // esi
  HRESULT v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-58h] BYREF
  void *ppv; // [rsp+38h] [rbp-50h] BYREF

  *SecuritySet = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( v13 )
    {
      v14 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
      if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
        v14 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
      if ( v14 )
        return (unsigned int)CFSFolder::BindToObject(v9, v10, v7, v8, SecuritySet);
      else
        return (unsigned int)CBriefcasePropertyStoreFactory::s_CreateInstance(
                               (CFSFolder *)((char *)v9 - 48),
                               a3,
                               v10,
                               v8,
                               SecuritySet);
    }
    else
    {
      v11 = CBriefcasePropertyStoreFactory::s_CreateInstance(
              (CFSFolder *)((char *)v9 - 48),
              a3,
              v10,
              &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
              &ppv);
      if ( v11 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a4,
                SecuritySet);
        goto LABEL_9;
      }
    }
  }
  else
  {
    v11 = SHBindToFolderIDListParent(
            (IShellFolder *)((unsigned __int64)v9 & -(__int64)(v9 != (CFSFolder *)48)),
            (LPCITEMIDLIST)v10,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &ppv,
            &ppidlLast);
    if ( v11 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
              ppv,
              ppidlLast,
              a3,
              a4,
              SecuritySet);
LABEL_9:
      v11 = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v11;
}
