/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AD00
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016E110 (-BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039C38C (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IBindCtx *v7; // r8
  struct _GUID *v8; // r9
  const ITEMIDLIST *v9; // r10
  struct CCDBurnFolder *v10; // r11
  __int64 v11; // rax
  int Instance; // ebp
  __int64 v13; // rax
  CMergedFolder *v14; // rcx
  void **SecuritySet; // [rsp+20h] [rbp-48h]
  BOOL v18[2]; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !(unsigned int)ILIsChild(a2) )
  {
    SecuritySet = a5;
    v14 = v10;
    return (unsigned int)CMergedFolder::BindToObject(v14, v9, v7, v8, SecuritySet);
  }
  v11 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v11 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v11 )
  {
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    SecuritySet = a5;
    v14 = v10;
    if ( !v13 )
      return (unsigned int)CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
                             v10,
                             a3,
                             (const struct _ITEMID_CHILD *)v9,
                             v8,
                             a5);
    return (unsigned int)CMergedFolder::BindToObject(v14, v9, v7, v8, SecuritySet);
  }
  Instance = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
               v10,
               a3,
               (const struct _ITEMID_CHILD *)v9,
               &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
               (void **)v18);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const struct _GUID *, void **))(**(_QWORD **)v18 + 24LL))(
                 *(_QWORD *)v18,
                 0LL,
                 0LL,
                 a4,
                 a5);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
  }
  return (unsigned int)Instance;
}
