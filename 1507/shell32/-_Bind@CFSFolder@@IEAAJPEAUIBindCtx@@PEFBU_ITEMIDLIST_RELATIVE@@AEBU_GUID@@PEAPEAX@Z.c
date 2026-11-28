/*
 * XREFs of ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F41E0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803F4E20 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     FailForceReturn @ 0x18014F6F0 (FailForceReturn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsPropertyIID@@YAHAEBU_GUID@@@Z @ 0x180207D1C (-IsPropertyIID@@YAHAEBU_GUID@@@Z.c)
 *     SHCreateRelatedItemFromIDList @ 0x180272660 (SHCreateRelatedItemFromIDList.c)
 *     SHQueryShellFolderValue @ 0x18029C520 (SHQueryShellFolderValue.c)
 *     ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x1803F7E78 (-NeverProvidedByJunction@@YAHAEBU_GUID@@@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x1803FE614 (-_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NeverHasHandler@@YA_NAEBU_GUID@@@Z @ 0x1804052D8 (-_NeverHasHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x18040542C (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     CFSFolder_CreateFolder @ 0x180407B9C (CFSFolder_CreateFolder.c)
 */

__int64 __fastcall CFSFolder::_Bind(
        CFSFolder *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3,
        struct _GUID *a4,
        void **SecuritySet)
{
  IBindCtx *v8; // rdi
  int Folder; // esi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v11; // rcx
  const struct IDFOLDER *v12; // rbx
  __int64 v13; // rax
  int inited; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  const ITEMIDLIST *v17; // rcx
  __int64 v18; // rcx
  char v19; // cl
  const struct _GUID *v20; // rcx
  __int64 v21; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[528]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a2;
  Folder = -2147467259;
  *SecuritySet = 0LL;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a3);
  ppv = CFSFolder::_IsValidID(v11, ID);
  v12 = (const struct IDFOLDER *)ppv;
  if ( !ppv )
    return (unsigned int)Folder;
  v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ICachedPrivateProfile.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ICachedPrivateProfile.Data1 )
    v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ICachedPrivateProfile.Data4;
  if ( !v13 )
  {
    if ( (((*((_BYTE *)ppv + 2) & 0x37) - 49) & 0xFB) != 0 )
      goto LABEL_38;
    Folder = (*(__int64 (__fastcall **)(char *, const ITEMIDLIST *, _BYTE *, __int64))(*((_QWORD *)this + 39) + 72LL))(
               (char *)this + 312,
               a3,
               v28,
               260LL);
    if ( Folder < 0 )
      goto LABEL_37;
    inited = SHGetCachedPrivateProfile((__int64)v28, 0x100000u, SecuritySet);
    goto LABEL_35;
  }
  v15 = *(_QWORD *)&IID_IDelegateItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IDelegateItem.Data1 == *(_QWORD *)&a4->Data1 )
    v15 = *(_QWORD *)IID_IDelegateItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v15 )
    goto LABEL_54;
  v16 = *(_QWORD *)&IID_IIdentityName.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IIdentityName.Data1 == *(_QWORD *)&a4->Data1 )
    v16 = *(_QWORD *)IID_IIdentityName.Data4 - *(_QWORD *)a4->Data4;
  if ( !v16 )
  {
LABEL_54:
    v17 = (const ITEMIDLIST *)*((_QWORD *)this + 55);
    if ( v17 )
    {
      if ( *((_BYTE *)this + 540) )
      {
        pv = 0LL;
        Folder = SHILCombine(v17, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( Folder >= 0 )
          Folder = SHCreateRelatedItemFromIDList((__int64)pv, a4, SecuritySet);
        CoTaskMemFree(pv);
LABEL_36:
        if ( Folder >= 0 )
          return (unsigned int)Folder;
LABEL_37:
        v12 = (const struct IDFOLDER *)ppv;
LABEL_38:
        if ( !(unsigned int)FailForceReturn(Folder) && !_NeverHasHandler(a4) )
        {
          if ( (((*((_BYTE *)v12 + 2) & 0x37) - 49) & 0xFB) != 0 )
            goto LABEL_55;
          if ( !_NeverProvided(v20) )
          {
            v21 = *(_QWORD *)&IID_ILocationDescription.Data1 - *(_QWORD *)&a4->Data1;
            if ( *(_QWORD *)&IID_ILocationDescription.Data1 == *(_QWORD *)&a4->Data1 )
              v21 = *(_QWORD *)IID_ILocationDescription.Data4 - *(_QWORD *)a4->Data4;
            if ( v21 )
            {
LABEL_55:
              if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a3) )
              {
                return (unsigned int)CFSFolder::_BindToChild(
                                       this,
                                       a2,
                                       (const struct _ITEMID_CHILD *)a3,
                                       v12,
                                       a4,
                                       SecuritySet);
              }
              else
              {
                Folder = (**(__int64 (__fastcall ***)(CFSFolder *, GUID *, LPVOID *))this)(
                           this,
                           &GUID_000214e6_0000_0000_c000_000000000046,
                           &pv);
                if ( Folder >= 0 )
                {
                  Folder = SHBindToFolderIDListParent(
                             (IShellFolder *)pv,
                             a3,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             &ppv,
                             &ppidlLast);
                  if ( Folder >= 0 )
                  {
                    Folder = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
                               ppv,
                               ppidlLast,
                               a2,
                               a4,
                               SecuritySet);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                }
              }
            }
          }
        }
        return (unsigned int)Folder;
      }
    }
  }
  if ( (unsigned int)NeverProvidedByJunction(a4)
    || !(unsigned int)CFSFolder::_GetBindCLSID(this, v8, a3, (const struct IDFOLDER *)ppv, &pclsid) )
  {
    v19 = *((_BYTE *)ppv + 2) & 0x37;
    if ( ((v19 - 48) & 0xFA) != 0 || v19 == 52 || (unsigned int)IsPropertyIID(a4) )
      goto LABEL_38;
    goto LABEL_33;
  }
  Folder = SHExtCoCreateInstance(&pclsid, 0LL, 0x401u, 0, &GUID_000214e6_0000_0000_c000_000000000046, &pv);
  if ( Folder < 0 )
  {
LABEL_26:
    if ( Folder == -2147467262
      || (((*((_BYTE *)v12 + 2) & 0x37) - 49) & 0xFB) != 0
      || SHQueryShellFolderValue(&pclsid, 0x10000) )
    {
      goto LABEL_36;
    }
LABEL_33:
    Folder = CFSFolder_CreateFolder(v18, 0LL, &c_idlDesktop, 0LL, a4, SecuritySet);
    if ( Folder < 0 )
      goto LABEL_38;
    inited = CFSFolder::_InitFolder(this, (BOOL)v8, a3, (struct IUnknown **)SecuritySet);
LABEL_35:
    Folder = inited;
    goto LABEL_36;
  }
  Folder = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))pv)(pv, a4, SecuritySet);
  if ( Folder >= 0 )
    Folder = CFSFolder::_InitFolder(this, (BOOL)a2, a3, (struct IUnknown **)SecuritySet);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  if ( Folder < 0 )
  {
    v12 = (const struct IDFOLDER *)ppv;
    LODWORD(v8) = (_DWORD)a2;
    goto LABEL_26;
  }
  return (unsigned int)Folder;
}
