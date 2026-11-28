/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180149330
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180149250 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18005C158 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180081238 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180145588 (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180145810 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180149630 (--1-$out_param_t@V-$unique_ptr@V-$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1-UnInitDeletedIte.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040DDDC (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040DE70 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int inited; // ebx
  DWORD pid; // r8d
  void **v10; // rax
  CBitBucket *v11; // rcx
  CBitBucket *v12; // rcx
  CBitBucket *v13; // rcx
  LONGLONG DeletedSize; // rax
  __int64 v15; // rax
  void **v16; // rax
  const unsigned __int16 *FileNameW; // rax
  struct tagDELETEDITEM *v18; // rdi
  void **v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  char v22; // [rsp+40h] [rbp-28h]
  FILETIME pft; // [rsp+48h] [rbp-20h] BYREF
  void *v24; // [rsp+50h] [rbp-18h] BYREF

  v24 = 0LL;
  v20 = &v24;
  v21 = 0LL;
  v22 = 1;
  inited = CBitBucket::ValidateItem(a2, &v21);
  wil::details::out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>::~out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>(&v20);
  if ( inited < 0 )
    goto LABEL_31;
  pid = a3->pid;
  if ( pid == 2 && IsEqualGUID(&a3->fmtid, &PKEY_Recycle_DeletedFrom) )
  {
    pft = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pft);
    inited = CBitBucket::_OriginalDirectory(v11, (const struct _ITEMID_CHILD *)a2, (unsigned __int16 **)v10);
    if ( inited >= 0 )
      inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pft);
    goto LABEL_31;
  }
  if ( pid == 3 && IsEqualGUID(&a3->fmtid, &PKEY_Recycle_DateDeleted) )
  {
    pft = 0LL;
    CBitBucket::_GetDeletedFileTime(v12, (const struct _ITEMIDLIST_RELATIVE *)a2, &pft);
    inited = InitVariantFromFileTime(&pft, a4);
    goto LABEL_31;
  }
  if ( pid == 2 )
  {
    if ( IsEqualGUID(&a3->fmtid, &PKEY_ItemFolderNameDisplay.fmtid) )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->pRecInfo = 0LL;
      inited = -2147467259;
      goto LABEL_31;
    }
    goto LABEL_29;
  }
  if ( pid == 12 )
  {
    if ( IsEqualGUID(&a3->fmtid, &PKEY_Size.fmtid) )
    {
      DeletedSize = CBitBucket::_GetDeletedSize(v13, (const struct _ITEMID_CHILD *)a2);
      a4->vt = 21;
      a4->llVal = DeletedSize;
      inited = 0;
      goto LABEL_31;
    }
    goto LABEL_29;
  }
  if ( pid != 10 )
  {
    if ( pid == 100 && IsEqualGUID(&a3->fmtid, &PKEY_FileName.fmtid) )
    {
      pft = 0LL;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pft);
      inited = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)v16);
      if ( inited >= 0 )
      {
        FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
        inited = InitVariantFromString(FileNameW, a4);
      }
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  v15 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
    v15 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
  if ( v15 )
  {
LABEL_29:
    pft = 0LL;
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               (const struct _ITEMIDLIST_RELATIVE *)a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, const ITEMIDLIST *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
    goto LABEL_31;
  }
  pft = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pft,
    0LL);
  inited = DisplayNameOfAsString(
             (struct IShellFolder *)(this & -(__int64)(this != 8)),
             a2,
             1u,
             (unsigned __int16 **)&pft);
  if ( inited >= 0 )
    inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
  if ( pft )
    CoTaskMemFree(*(LPVOID *)&pft);
LABEL_31:
  v18 = (struct tagDELETEDITEM *)v24;
  v24 = 0LL;
  if ( v18 )
  {
    UnInitDeletedItem(v18);
    operator delete(v18, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)inited;
}
